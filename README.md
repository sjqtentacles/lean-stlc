# lean-stlc

A Lean 4 library for the **Simply Typed Lambda Calculus (STLC)** with
machine-checked **type-soundness proofs** (progress + preservation).

## Design

### Intrinsically Typed Terms

Terms are represented as `Tm Γ T`, a type indexed by:
- `Γ : Ctx` (a `List Ty`) — the typing context (de Bruijn style)
- `T : Ty` — the type of the term

This encoding makes **preservation trivial by construction**: any term `t'`
reachable from `t : Tm Γ T` via `Step` already has type `Tm Γ T` at the
Lean type level. No external preservation proof is needed.

The non-trivial theorem is **progress**: every closed term (`Tm [] T`) is
either a value or can take a step.

### Types

```
Ty ::= bool       -- Booleans
     | nat        -- natural numbers (Peano)
     | Ty ⇒ Ty   -- function type
```

### Terms

```
Tm Γ T :=
  | .var (x : Var Γ T)         -- de Bruijn variable
  | .lam (t : Tm (A :: Γ) B)   -- lambda abstraction (T = A ⇒ B)
  | .app (f : Tm Γ (A⇒B)) (a : Tm Γ A)  -- application
  | .tru | .fls                 -- boolean literals
  | .ite (c : Tm Γ bool) (t e : Tm Γ T) -- conditional
  | .zero                       -- zero
  | .succ (t : Tm Γ nat)        -- successor
  | .pred (t : Tm Γ nat)        -- predecessor
  | .iszero (t : Tm Γ nat)      -- zero test (: Tm Γ bool)
```

## Modules

| Module | Contents |
|--------|----------|
| `Stlc.Defs` | Types, terms, values, substitution, `Step` relation |
| `Stlc.Spec` | Specification predicates (`progressSpec`, `preservationBuiltIn`) |
| `Stlc.Proofs` | Verified theorems (progress, type soundness, examples) |

## Verified Theorems

### `Stlc.Proofs.isNatValOfIsVal`
```
isNatValOfIsVal : (v : Tm [] .nat) → IsVal v → IsNatVal v
```
Every closed natural-number value is a numeric value (either `zero` or
`succ` of a numeric value).

### `Stlc.Proofs.progress`
```
progress : (t : Tm [] T) → IsVal t ∨ ∃ t', t ⟶ t'
```
The central theorem. Every closed, well-typed term is either a value or
can take a reduction step. Proved by structural recursion on `t`.

### `Stlc.Proofs.preservation_builtin`
```
preservation_builtin : (t t' : Tm Γ T) → t ⟶ t' → ∃ _ : Tm Γ T, True
```
Preservation holds by construction: `t'` in any step `t ⟶ t'` already
has the same Lean type `Tm Γ T`.

### `Stlc.Proofs.type_soundness`
```
type_soundness : progressSpec
```
Packages `progress` as the top-level type-soundness statement.

### `Stlc.Proofs.type_soundness_steps`
```
type_soundness_steps : Reds t t'' → ¬Stuck t''
```
Closed, well-typed terms never get stuck even after arbitrarily many steps.

## Reduction Examples

```lean
-- (λ x:Bool. x) true ⟶ true
id_bool_app_tru : .app (.lam (.var .zero)) .tru ⟶ .tru

-- succ (pred (succ zero)) ⟶ succ zero
succ_pred_succ_zero : .succ (.pred (.succ .zero)) ⟶ .succ .zero

-- iszero zero ⟶ true
iszero_zero_tru : .iszero .zero ⟶ .tru

-- if (iszero zero) then true else false ⟶* true
multi_step_iszero : Reds (.ite (.iszero .zero) .tru .fls) .tru
```

## Axiom Cleanliness

```
'Stlc.Proofs.progress' depends on axioms: [propext, Quot.sound]
'Stlc.Proofs.type_soundness' depends on axioms: [propext, Quot.sound]
'Stlc.Proofs.type_soundness_steps' depends on axioms: [propext, Quot.sound]
'Stlc.Proofs.preservation_builtin' does not depend on any axioms
```

- Zero `sorry`
- `native_decide` not used
- Depends only on `[propext, Quot.sound]` (subset of `[propext, Classical.choice, Quot.sound]`)

## Installation

Add to your `lakefile.toml`:

```toml
[[require]]
name = "lean-stlc"
git = "https://github.com/<org>/lean-stlc"
rev = "v0.1.0"
```

## Building

```bash
lake build          # build the library
lake build CheckAxioms  # verify axiom report
lake exe test       # run test suite
lake exe demo       # run demo
```

## Lean toolchain

```
leanprover/lean4:v4.31.0
```
