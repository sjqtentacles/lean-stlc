-- CheckAxioms.lean: Verify that all theorems use only clean axioms.
import Stlc.Proofs
open Stlc Stlc.Proofs Stlc.Spec

#print axioms progress
#print axioms type_soundness
#print axioms type_soundness_steps
#print axioms preservation_builtin
