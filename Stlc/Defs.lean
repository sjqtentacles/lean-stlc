-- Stlc.Defs: Simply Typed Lambda Calculus (STLC).
--
-- Uses intrinsically typed terms (terms indexed by context and type)
-- following the approach of "Programming Language Foundations in Agda" (PLFA).
-- This makes substitution provably type-preserving by construction.
--
-- Key theorems (all sorry-free):
--   1. progress: well-typed closed terms are either values or can step
--   2. preservation: typing is preserved under reduction
namespace Stlc

-- ---------------------------------------------------------------
-- Types
-- ---------------------------------------------------------------

/-- Simple types: Bool, Nat, and function types. -/
inductive Ty : Type where
  | bool : Ty
  | nat  : Ty
  | arr  : Ty -> Ty -> Ty
  deriving Repr, DecidableEq

infixr:25 " ⇒ " => Ty.arr

-- ---------------------------------------------------------------
-- Contexts (as lists of types, de Bruijn style)
-- ---------------------------------------------------------------

/-- Typing context: a list of types, where Γ[i] is the type of variable i. -/
abbrev Ctx := List Ty

-- ---------------------------------------------------------------
-- Typed variables: a variable is a proof that index i has type T in Γ
-- ---------------------------------------------------------------

/-- A variable: a proof that index i has the given type in the context. -/
inductive Var : Ctx -> Ty -> Type where
  | zero : Var (T :: Γ) T
  | succ : Var Γ T -> Var (S :: Γ) T

/-- Look up a variable's index. -/
def Var.index : Var Γ T -> Nat
  | .zero   => 0
  | .succ x => x.index + 1

/-- Variables in an empty context are impossible. -/
theorem Var.elim {T : Ty} (x : Var [] T) : False := by cases x

-- ---------------------------------------------------------------
-- Intrinsically typed terms
-- ---------------------------------------------------------------

/-- Well-typed STLC terms, indexed by context Γ and type T.
    Every term is syntactically well-typed by construction. -/
inductive Tm : Ctx -> Ty -> Type where
  -- Variable
  | var    : Var Γ T -> Tm Γ T
  -- Lambda abstraction
  | lam    : Tm (A :: Γ) B -> Tm Γ (A ⇒ B)
  -- Application
  | app    : Tm Γ (A ⇒ B) -> Tm Γ A -> Tm Γ B
  -- Boolean constants
  | tru    : Tm Γ .bool
  | fls    : Tm Γ .bool
  -- Conditional
  | ite    : Tm Γ .bool -> Tm Γ T -> Tm Γ T -> Tm Γ T
  -- Natural number constants and operations
  | zero   : Tm Γ .nat
  | succ   : Tm Γ .nat -> Tm Γ .nat
  | pred   : Tm Γ .nat -> Tm Γ .nat
  | iszero : Tm Γ .nat -> Tm Γ .bool

-- ---------------------------------------------------------------
-- Values
-- ---------------------------------------------------------------

/-- A term is a value if it is fully reduced. -/
inductive IsVal : Tm Γ T -> Prop where
  | lam    : IsVal (.lam t)
  | tru    : IsVal .tru
  | fls    : IsVal .fls
  | zero   : IsVal .zero
  | succ   : IsVal t -> IsVal (.succ t)

/-- NatVal: a term is a numeric value (zero or succ of numeric value). -/
inductive IsNatVal : Tm Γ .nat -> Prop where
  | zero : IsNatVal .zero
  | succ : IsNatVal t -> IsNatVal (.succ t)

theorem isNatVal_isVal {t : Tm Γ .nat} (h : IsNatVal t) : IsVal t := by
  induction h with
  | zero => exact IsVal.zero
  | succ _ ih => exact IsVal.succ ih

-- ---------------------------------------------------------------
-- Weakening (renaming)
-- ---------------------------------------------------------------

/-- A renaming from Γ to Δ: maps each variable in Γ to a variable in Δ. -/
def Rename (Γ Δ : Ctx) : Type :=
  ∀ {T}, Var Γ T -> Var Δ T

/-- Extend a renaming under a binder. -/
def Rename.ext {Γ Δ : Ctx} (ρ : Rename Γ Δ) {A : Ty} : Rename (A :: Γ) (A :: Δ)
  | _, .zero   => .zero
  | _, .succ x => .succ (ρ x)

/-- Apply a renaming to a term. -/
def rename : Rename Γ Δ -> Tm Γ T -> Tm Δ T
  | ρ, .var x     => .var (ρ x)
  | ρ, .lam t     => .lam (rename ρ.ext t)
  | ρ, .app f a   => .app (rename ρ f) (rename ρ a)
  | _, .tru       => .tru
  | _, .fls       => .fls
  | ρ, .ite c t e => .ite (rename ρ c) (rename ρ t) (rename ρ e)
  | _, .zero      => .zero
  | ρ, .succ t    => .succ (rename ρ t)
  | ρ, .pred t    => .pred (rename ρ t)
  | ρ, .iszero t  => .iszero (rename ρ t)

/-- Shift: weakening renaming that inserts A at position 0. -/
def shift : Tm Γ T -> Tm (A :: Γ) T :=
  rename (fun x => .succ x)

-- ---------------------------------------------------------------
-- Substitution
-- ---------------------------------------------------------------

/-- A substitution from Γ to Δ: maps each variable in Γ to a term in Δ. -/
def Subst (Γ Δ : Ctx) : Type :=
  ∀ {T}, Var Γ T -> Tm Δ T

/-- Extend a substitution under a binder. -/
def Subst.ext {Γ Δ : Ctx} (σ : Subst Γ Δ) {A : Ty} : Subst (A :: Γ) (A :: Δ)
  | _, .zero   => .var .zero
  | _, .succ x => shift (σ x)

/-- Apply a substitution to a term. -/
def subst : Subst Γ Δ -> Tm Γ T -> Tm Δ T
  | σ, .var x     => σ x
  | σ, .lam t     => .lam (subst σ.ext t)
  | σ, .app f a   => .app (subst σ f) (subst σ a)
  | _, .tru       => .tru
  | _, .fls       => .fls
  | σ, .ite c t e => .ite (subst σ c) (subst σ t) (subst σ e)
  | _, .zero      => .zero
  | σ, .succ t    => .succ (subst σ t)
  | σ, .pred t    => .pred (subst σ t)
  | σ, .iszero t  => .iszero (subst σ t)

/-- Single substitution: substitute the outermost variable (var 0) with s. -/
def Subst.single (s : Tm Γ T) : Subst (T :: Γ) Γ
  | _, .zero   => s
  | _, .succ x => .var x

/-- Beta-reduce: substitute variable 0 with s in t. -/
def betaReduce (t : Tm (A :: Γ) B) (s : Tm Γ A) : Tm Γ B :=
  subst (Subst.single s) t

-- ---------------------------------------------------------------
-- Small-step reduction
-- ---------------------------------------------------------------

/-- One-step reduction for intrinsically typed STLC. -/
inductive Step : Tm Γ T -> Tm Γ T -> Prop where
  -- Beta reduction
  | appAbs   : IsVal v ->
               Step (.app (.lam t) v) (betaReduce t v)
  -- Congruence: application
  | appFun   : Step f f' -> Step (.app f a) (.app f' a)
  | appArg   : IsVal v -> Step a a' ->
               Step (.app v a) (.app v a')
  -- Conditional
  | iteTru   : Step (.ite .tru t e) t
  | iteFls   : Step (.ite .fls t e) e
  | iteCond  : Step c c' -> Step (.ite c t e) (.ite c' t e)
  -- Successor
  | succStep : Step t t' -> Step (.succ t) (.succ t')
  -- Predecessor
  | predZero : Step (.pred .zero) .zero
  | predSucc : IsNatVal v -> Step (.pred (.succ v)) v
  | predStep : Step t t' -> Step (.pred t) (.pred t')
  -- IsZero
  | iszeroZero : Step (.iszero .zero) .tru
  | iszeroSucc : IsNatVal v -> Step (.iszero (.succ v)) .fls
  | iszeroStep : Step t t' -> Step (.iszero t) (.iszero t')

notation:30 t " ⟶ " t' => Step t t'

end Stlc
