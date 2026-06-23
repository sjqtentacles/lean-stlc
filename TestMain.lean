-- TestMain.lean: Executable test suite for lean-stlc.
-- All tests are compile-time type checks. If this builds, all tests pass.
import Stlc.Defs
import Stlc.Proofs

open Stlc Stlc.Spec Stlc.Proofs

-- Helper: report test name (runtime logging only)
def report (name : String) : IO Unit := IO.println ("✓ " ++ name)

def main : IO Unit := do
  IO.println "=== lean-stlc tests ==="

  -- Test 1: Values (compile-time type checks)
  report "-- Values"
  let _ : IsVal (.tru : Tm [] .bool) := IsVal.tru
  let _ : IsVal (.fls : Tm [] .bool) := IsVal.fls
  let _ : IsVal (.zero : Tm [] .nat) := IsVal.zero
  let _ : IsVal (.succ .zero : Tm [] .nat) := IsVal.succ IsVal.zero
  let _ : IsVal (.lam (.var .zero) : Tm [] (.bool ⇒ .bool)) := IsVal.lam
  report "IsVal constructors"

  -- Test 2: Numeric values
  report "-- Numeric values"
  let _ : IsNatVal (.zero : Tm [] .nat) := IsNatVal.zero
  let _ : IsNatVal (.succ .zero : Tm [] .nat) := IsNatVal.succ IsNatVal.zero
  let _ : IsNatVal .zero := isNatValOfIsVal .zero IsVal.zero
  let _ : IsNatVal (.succ .zero) := isNatValOfIsVal (.succ .zero) (IsVal.succ IsVal.zero)
  report "IsNatVal constructors and isNatValOfIsVal"

  -- Test 3: Reduction steps
  report "-- Reduction steps"
  let _ : (.ite .tru .tru .fls : Tm [] .bool) ⟶ .tru := Step.iteTru
  let _ : (.ite .fls .tru .fls : Tm [] .bool) ⟶ .fls := Step.iteFls
  let _ : (.pred .zero : Tm [] .nat) ⟶ .zero := Step.predZero
  let _ : (.iszero .zero : Tm [] .bool) ⟶ .tru := Step.iszeroZero
  let _ : (.iszero (.succ .zero) : Tm [] .bool) ⟶ .fls := Step.iszeroSucc IsNatVal.zero
  let _ : (.pred (.succ .zero) : Tm [] .nat) ⟶ .zero := Step.predSucc IsNatVal.zero
  report "Step constructors"

  -- Test 4: Progress theorem (compile-time: confirm the type is inhabited)
  report "-- Progress theorem"
  -- These are compile-time witnesses; they confirm `progress` returns the right type
  let _ : IsVal (.tru : Tm [] .bool) ∨ ∃ t', (.tru : Tm [] .bool) ⟶ t' :=
    progress .tru
  let _ : IsVal (.zero : Tm [] .nat) ∨ ∃ t', (.zero : Tm [] .nat) ⟶ t' :=
    progress .zero
  let _ : IsVal (.lam (.var .zero) : Tm [] (.bool ⇒ .bool)) ∨
      ∃ t', (.lam (.var .zero) : Tm [] (.bool ⇒ .bool)) ⟶ t' :=
    progress (.lam (.var .zero))
  let _ : IsVal (.iszero .zero : Tm [] .bool) ∨
      ∃ t', (.iszero .zero : Tm [] .bool) ⟶ t' :=
    progress (.iszero .zero)
  report "progress typechecks for multiple terms"

  -- Test 5: Concrete example theorems
  report "-- Example theorems"
  let _ : .app (.lam (.var .zero) : Tm [] (.bool ⇒ .bool)) .tru ⟶ .tru :=
    id_bool_app_tru
  report "id_bool_app_tru"
  let _ : @Step [] .nat (.succ (.pred (.succ .zero))) (.succ .zero) :=
    succ_pred_succ_zero
  report "succ_pred_succ_zero"
  let _ : @Step [] .bool (.iszero .zero) .tru := iszero_zero_tru
  report "iszero_zero_tru"
  let _ : @Step [] .bool (.ite (.iszero .zero) .tru .fls) (.ite .tru .tru .fls) :=
    ite_iszero_step
  report "ite_iszero_step"
  let _ : @Step [] .bool (.ite .tru .tru .fls) .tru := ite_tru_tru
  report "ite_tru_tru"

  -- Test 6: Multi-step reduction
  report "-- Multi-step"
  let _ : @Reds [] .bool (.ite (.iszero .zero) .tru .fls) .tru :=
    multi_step_iszero
  report "multi_step_iszero"

  -- Test 7: Type soundness theorems accessible
  report "-- Type soundness theorems"
  let _ : progressSpec := type_soundness
  report "type_soundness"
  let _ := @type_soundness_steps
  report "type_soundness_steps"
  let _ := @preservation_builtin
  report "preservation_builtin"

  IO.println ""
  IO.println "All tests passed."
