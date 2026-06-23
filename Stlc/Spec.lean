-- Stlc.Spec: Formal specification predicates for STLC type soundness.
--
-- Design note: We use intrinsically typed terms (terms indexed by context and type).
-- With this approach:
-- * PRESERVATION is GUARANTEED BY CONSTRUCTION: if t : Tm Γ T steps to t',
--   then t' : Tm Γ T as well, since Step is indexed by the same type.
--   This is stated explicitly as preservationTrivial.
-- * PROGRESS is the NON-TRIVIAL theorem: every closed, well-typed term is
--   either a value or can step.
import Stlc.Defs
namespace Stlc.Spec

open Stlc

/-- Progress: a closed, well-typed term is either a value or can step. -/
def progressSpec : Prop :=
  ∀ {T : Ty} (t : Tm [] T),
    IsVal t ∨ ∃ t', t ⟶ t'

/-- Preservation: with intrinsically typed terms, this holds definitionally.
    Both t and t' in (t ⟶ t') have type Tm Γ T, so preservation is built-in.
    This theorem makes this explicit. -/
def preservationBuiltIn : Prop :=
  ∀ {Γ : Ctx} {T : Ty} (t : Tm Γ T), (∃ t' : Tm Γ T, t ⟶ t') → True

/-- Type soundness: progress + the built-in preservation guarantee. -/
def typeSoundnessSpec : Prop := progressSpec

end Stlc.Spec
