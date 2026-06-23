-- Stlc.Proofs: Progress + Preservation for Simply Typed Lambda Calculus.
-- AXIOM DISCIPLINE: zero sorry. native_decide FORBIDDEN.
--
-- Design: Intrinsically typed terms make preservation trivial.
-- Progress is the main non-trivial theorem.
--
-- Headline theorems:
--   1. isNatValOfIsVal: closed nat values are numeric values
--   2. progress: every closed, well-typed term is a value or can step
--   3. preservation_builtin: preservation holds by construction
--   4. type_soundness: progress + preservation
--   5. type_soundness_steps: closed terms never get stuck even after many steps
import Stlc.Spec
namespace Stlc.Proofs

open Stlc Stlc.Spec

-- ---------------------------------------------------------------
-- Helper: Numeric value extraction
-- ---------------------------------------------------------------

/-- A closed nat value is a numeric value.
    Defined by structural recursion on the term (not the value predicate,
    since IsVal is indexed by a concrete type which blocks tactic induction). -/
def isNatValOfIsVal : (v : Tm [] .nat) -> IsVal v -> IsNatVal v
  | .zero, _ => IsNatVal.zero
  | .succ t, .succ hv => IsNatVal.succ (isNatValOfIsVal t hv)
  | .pred _, hv => by cases hv
  | .var x, _ => (Var.elim x).elim
  | .app _ _, hv => by cases hv
  | .ite _ _ _, hv => by cases hv

-- ---------------------------------------------------------------
-- Theorem 1: Progress
-- ---------------------------------------------------------------

/-- Progress: every closed, well-typed term is either a value or can step.
    With intrinsically typed terms, "closed" means Γ = [].
    Defined by structural recursion on the term. -/
def progress : (t : Tm [] T) -> IsVal t ∨ ∃ t', t ⟶ t'
  | .var x => (Var.elim x).elim
  | .lam _ => Or.inl IsVal.lam
  | .tru   => Or.inl IsVal.tru
  | .fls   => Or.inl IsVal.fls
  | .zero  => Or.inl IsVal.zero
  | .app f a =>
    match progress f with
    | .inl hfv =>
      match f, hfv with
      | .lam _, _ =>
        match progress a with
        | .inl hav => Or.inr ⟨_, Step.appAbs hav⟩
        | .inr ⟨a', ha'⟩ => Or.inr ⟨_, Step.appArg IsVal.lam ha'⟩
    | .inr ⟨f', hf'⟩ => Or.inr ⟨_, Step.appFun hf'⟩
  | .ite c t e =>
    match progress c with
    | .inl hcv =>
      match c, hcv with
      | .tru, _ => Or.inr ⟨_, Step.iteTru⟩
      | .fls, _ => Or.inr ⟨_, Step.iteFls⟩
    | .inr ⟨c', hc'⟩ => Or.inr ⟨_, Step.iteCond hc'⟩
  | .succ t =>
    match progress t with
    | .inl htv => Or.inl (IsVal.succ htv)
    | .inr ⟨t', ht'⟩ => Or.inr ⟨_, Step.succStep ht'⟩
  | .pred t =>
    match progress t with
    | .inl htv =>
      match t, htv with
      | .zero, _ => Or.inr ⟨_, Step.predZero⟩
      | .succ v, .succ hv => Or.inr ⟨_, Step.predSucc (isNatValOfIsVal v hv)⟩
      | .pred _, hv => by cases hv
      | .var x, _ => (Var.elim x).elim
      | .app _ _, hv => by cases hv
      | .ite _ _ _, hv => by cases hv
    | .inr ⟨t', ht'⟩ => Or.inr ⟨_, Step.predStep ht'⟩
  | .iszero t =>
    match progress t with
    | .inl htv =>
      match t, htv with
      | .zero, _ => Or.inr ⟨_, Step.iszeroZero⟩
      | .succ v, .succ hv => Or.inr ⟨_, Step.iszeroSucc (isNatValOfIsVal v hv)⟩
      | .pred _, hv => by cases hv
      | .var x, _ => (Var.elim x).elim
      | .app _ _, hv => by cases hv
      | .ite _ _ _, hv => by cases hv
    | .inr ⟨t', ht'⟩ => Or.inr ⟨_, Step.iszeroStep ht'⟩

-- ---------------------------------------------------------------
-- Theorem 2: Preservation (built-in)
-- ---------------------------------------------------------------

/-- Preservation is guaranteed by construction.
    Both t and t' in (h : t ⟶ t') have the same Lean type Tm Γ T,
    so typing is preserved definitionally. -/
theorem preservation_builtin {Γ : Ctx} {T : Ty} (t t' : Tm Γ T) (_ : t ⟶ t') :
    ∃ _ : Tm Γ T, True :=
  ⟨t', trivial⟩

-- ---------------------------------------------------------------
-- Theorem 3: Type Soundness
-- ---------------------------------------------------------------

/-- Type soundness: well-typed terms satisfy both progress and preservation.
    With intrinsically typed terms, this follows from the definition of Step
    (preservation is definitional) and the progress theorem. -/
theorem type_soundness : progressSpec :=
  @progress

-- ---------------------------------------------------------------
-- Multi-step reduction
-- ---------------------------------------------------------------

/-- Multi-step reduction: reflexive transitive closure of Step. -/
inductive Reds {Γ : Ctx} {T : Ty} : Tm Γ T -> Tm Γ T -> Prop where
  | refl  : Reds t t
  | trans : @Step Γ T t t' -> Reds t' t'' -> Reds t t''

/-- A term is "stuck" if it's not a value and cannot step. -/
def Stuck {T : Ty} (t : Tm [] T) : Prop := ¬IsVal t ∧ ¬∃ t' : Tm [] T, t ⟶ t'

/-- Type soundness for multi-step: closed terms never get stuck, even after many steps. -/
theorem type_soundness_steps {T : Ty} (t t'' : Tm [] T) (_ : @Reds [] T t t'') :
    ¬Stuck t'' := by
  intro ⟨hnv, hnstep⟩
  cases progress t'' with
  | inl hv => exact hnv hv
  | inr hex => exact hnstep hex

-- ---------------------------------------------------------------
-- Concrete reduction examples
-- ---------------------------------------------------------------

-- Example 1: id : Bool → Bool applied to true steps to true
-- (λ x : Bool. x) true ⟶ true
def id_bool : Tm [] (.bool ⇒ .bool) := .lam (.var .zero)

theorem id_bool_app_tru : Tm.app id_bool .tru ⟶ .tru := by
  apply Step.appAbs IsVal.tru

-- Example 2: succ (pred (succ zero)) ⟶ succ zero
theorem succ_pred_succ_zero : @Step [] .nat (.succ (.pred (.succ .zero))) (.succ .zero) :=
  Step.succStep (Step.predSucc IsNatVal.zero)

-- Example 3: iszero zero ⟶ true
theorem iszero_zero_tru : @Step [] .bool (.iszero .zero) .tru :=
  Step.iszeroZero

-- Example 4: if (iszero zero) then true else false ⟶ if true then true else false
theorem ite_iszero_step :
    @Step [] .bool (.ite (.iszero .zero) .tru .fls) (.ite .tru .tru .fls) :=
  Step.iteCond Step.iszeroZero

-- Example 5: if true then true else false ⟶ true
theorem ite_tru_tru : @Step [] .bool (.ite .tru .tru .fls) .tru :=
  Step.iteTru

-- Example 6: Multiple steps via Reds
theorem multi_step_iszero :
    @Reds [] .bool (.ite (.iszero .zero) .tru .fls) .tru :=
  Reds.trans ite_iszero_step (Reds.trans ite_tru_tru Reds.refl)

end Stlc.Proofs
