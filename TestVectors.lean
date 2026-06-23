-- TestVectors.lean: Quick #eval checks for Stlc definitions.
import Stlc.Defs

open Stlc

-- Var examples
#check (Var.zero : Var [.bool] .bool)
#check (Var.succ Var.zero : Var [.nat, .bool] .bool)

-- Tm examples
-- id : Bool -> Bool
#check (.lam (.var .zero) : Tm [] (.bool ⇒ .bool))

-- zero : Nat
#check (.zero : Tm [] .nat)

-- succ zero : Nat
#check (.succ .zero : Tm [] .nat)

-- iszero zero : Bool
#check (.iszero .zero : Tm [] .bool)

-- (λ x : Nat. succ x) zero : Nat
-- = succ zero after beta reduction
#check (.app (.lam (.succ (.var .zero))) .zero : Tm [] .nat)

-- IsVal examples
#check (IsVal.tru : IsVal (.tru : Tm [] .bool))
#check (IsVal.zero : IsVal (.zero : Tm [] .nat))
#check (IsVal.succ IsVal.zero : IsVal (.succ .zero : Tm [] .nat))
#check (IsVal.lam : IsVal (.lam .zero : Tm [] (.nat ⇒ .nat)))

-- Step examples
#check (@Step.iteTru [] .bool .tru .fls : (.ite .tru .tru .fls : Tm [] .bool) ⟶ .tru)
#check (@Step.predZero [] : (.pred .zero : Tm [] .nat) ⟶ .zero)
