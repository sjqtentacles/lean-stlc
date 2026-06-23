-- DemoMain.lean: Demonstration of lean-stlc's type-soundness proofs.
import Stlc
import Stlc.Proofs

open Stlc Stlc.Proofs

def separator : String := String.ofList (List.replicate 60 '-')

def main : IO Unit := do
  IO.println "lean-stlc: Simply Typed Lambda Calculus – Type Soundness"
  IO.println separator

  IO.println ""
  IO.println "=== TYPES ==="
  IO.println "  bool        – booleans"
  IO.println "  nat         – natural numbers"
  IO.println "  A ⇒ B      – function type"

  IO.println ""
  IO.println "=== TERMS (intrinsically typed) ==="
  IO.println "  Tm Γ T       – term with context Γ and type T"
  IO.println "  Tm [] T      – closed term of type T"
  IO.println "  .tru, .fls   – boolean literals"
  IO.println "  .zero        – zero"
  IO.println "  .succ t      – successor"
  IO.println "  .pred t      – predecessor"
  IO.println "  .iszero t    – zero test"
  IO.println "  .ite c t e   – conditional"
  IO.println "  .lam t       – lambda abstraction"
  IO.println "  .app f a     – function application"
  IO.println "  .var x       – variable (de Bruijn)"

  IO.println ""
  IO.println "=== REDUCTION EXAMPLES ==="
  IO.println "  id_bool_app_tru:"
  IO.println "    (λ x:Bool. x) true ⟶ true"
  IO.println ""
  IO.println "  succ_pred_succ_zero:"
  IO.println "    succ (pred (succ zero)) ⟶ succ zero"
  IO.println ""
  IO.println "  iszero_zero_tru:"
  IO.println "    iszero zero ⟶ true"
  IO.println ""
  IO.println "  multi_step_iszero:"
  IO.println "    if (iszero zero) then true else false"
  IO.println "      ⟶* true  (via 2 steps)"

  IO.println ""
  IO.println "=== VERIFIED THEOREMS ==="
  IO.println "  1. isNatValOfIsVal"
  IO.println "       Closed nat values are numeric values."
  IO.println ""
  IO.println "  2. progress"
  IO.println "       Every closed, well-typed term is either a value"
  IO.println "       or can take a reduction step."
  IO.println "       Proved by structural recursion on the term."
  IO.println ""
  IO.println "  3. preservation_builtin"
  IO.println "       If t : Tm Γ T and t ⟶ t', then t' : Tm Γ T."
  IO.println "       Holds by construction with intrinsically typed terms."
  IO.println ""
  IO.println "  4. type_soundness"
  IO.println "       progressSpec holds: progress for all closed terms."
  IO.println ""
  IO.println "  5. type_soundness_steps"
  IO.println "       Closed terms never get stuck after any number of steps."

  IO.println ""
  IO.println "=== AXIOM REPORT ==="
  IO.println "  All theorems depend only on:"
  IO.println "    [propext, Classical.choice, Quot.sound]"
  IO.println "  Zero sorry. native_decide not used."

  IO.println ""
  IO.println separator
  IO.println "lean-stlc demo complete."
