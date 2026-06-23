// Lean compiler output
// Module: DemoMain
// Imports: public import Init public meta import Init public import Stlc public import Stlc.Proofs
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
LEAN_EXPORT lean_object* lp_lean_x2dstlc_separator___closed__0___boxed__const__1;
static lean_once_cell_t lp_lean_x2dstlc_separator___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dstlc_separator___closed__0;
static lean_once_cell_t lp_lean_x2dstlc_separator___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dstlc_separator___closed__1;
LEAN_EXPORT lean_object* lp_lean_x2dstlc_separator;
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dstlc_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 56, .m_data = "lean-stlc: Simply Typed Lambda Calculus – Type Soundness"};
static const lean_object* lp_lean_x2dstlc_main___closed__0 = (const lean_object*)&lp_lean_x2dstlc_main___closed__0_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_lean_x2dstlc_main___closed__1 = (const lean_object*)&lp_lean_x2dstlc_main___closed__1_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "=== TYPES ==="};
static const lean_object* lp_lean_x2dstlc_main___closed__2 = (const lean_object*)&lp_lean_x2dstlc_main___closed__2_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 24, .m_data = "  bool        – booleans"};
static const lean_object* lp_lean_x2dstlc_main___closed__3 = (const lean_object*)&lp_lean_x2dstlc_main___closed__3_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 31, .m_data = "  nat         – natural numbers"};
static const lean_object* lp_lean_x2dstlc_main___closed__4 = (const lean_object*)&lp_lean_x2dstlc_main___closed__4_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 28, .m_data = "  A ⇒ B      – function type"};
static const lean_object* lp_lean_x2dstlc_main___closed__5 = (const lean_object*)&lp_lean_x2dstlc_main___closed__5_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "=== TERMS (intrinsically typed) ==="};
static const lean_object* lp_lean_x2dstlc_main___closed__6 = (const lean_object*)&lp_lean_x2dstlc_main___closed__6_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 47, .m_data = "  Tm Γ T       – term with context Γ and type T"};
static const lean_object* lp_lean_x2dstlc_main___closed__7 = (const lean_object*)&lp_lean_x2dstlc_main___closed__7_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 38, .m_data = "  Tm [] T      – closed term of type T"};
static const lean_object* lp_lean_x2dstlc_main___closed__8 = (const lean_object*)&lp_lean_x2dstlc_main___closed__8_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 33, .m_data = "  .tru, .fls   – boolean literals"};
static const lean_object* lp_lean_x2dstlc_main___closed__9 = (const lean_object*)&lp_lean_x2dstlc_main___closed__9_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 21, .m_data = "  .zero        – zero"};
static const lean_object* lp_lean_x2dstlc_main___closed__10 = (const lean_object*)&lp_lean_x2dstlc_main___closed__10_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 26, .m_data = "  .succ t      – successor"};
static const lean_object* lp_lean_x2dstlc_main___closed__11 = (const lean_object*)&lp_lean_x2dstlc_main___closed__11_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 28, .m_data = "  .pred t      – predecessor"};
static const lean_object* lp_lean_x2dstlc_main___closed__12 = (const lean_object*)&lp_lean_x2dstlc_main___closed__12_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 26, .m_data = "  .iszero t    – zero test"};
static const lean_object* lp_lean_x2dstlc_main___closed__13 = (const lean_object*)&lp_lean_x2dstlc_main___closed__13_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 28, .m_data = "  .ite c t e   – conditional"};
static const lean_object* lp_lean_x2dstlc_main___closed__14 = (const lean_object*)&lp_lean_x2dstlc_main___closed__14_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 35, .m_data = "  .lam t       – lambda abstraction"};
static const lean_object* lp_lean_x2dstlc_main___closed__15 = (const lean_object*)&lp_lean_x2dstlc_main___closed__15_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 37, .m_data = "  .app f a     – function application"};
static const lean_object* lp_lean_x2dstlc_main___closed__16 = (const lean_object*)&lp_lean_x2dstlc_main___closed__16_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 37, .m_data = "  .var x       – variable (de Bruijn)"};
static const lean_object* lp_lean_x2dstlc_main___closed__17 = (const lean_object*)&lp_lean_x2dstlc_main___closed__17_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "=== REDUCTION EXAMPLES ==="};
static const lean_object* lp_lean_x2dstlc_main___closed__18 = (const lean_object*)&lp_lean_x2dstlc_main___closed__18_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "  id_bool_app_tru:"};
static const lean_object* lp_lean_x2dstlc_main___closed__19 = (const lean_object*)&lp_lean_x2dstlc_main___closed__19_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 29, .m_data = "    (λ x:Bool. x) true ⟶ true"};
static const lean_object* lp_lean_x2dstlc_main___closed__20 = (const lean_object*)&lp_lean_x2dstlc_main___closed__20_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "  succ_pred_succ_zero:"};
static const lean_object* lp_lean_x2dstlc_main___closed__21 = (const lean_object*)&lp_lean_x2dstlc_main___closed__21_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 39, .m_data = "    succ (pred (succ zero)) ⟶ succ zero"};
static const lean_object* lp_lean_x2dstlc_main___closed__22 = (const lean_object*)&lp_lean_x2dstlc_main___closed__22_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "  iszero_zero_tru:"};
static const lean_object* lp_lean_x2dstlc_main___closed__23 = (const lean_object*)&lp_lean_x2dstlc_main___closed__23_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 22, .m_data = "    iszero zero ⟶ true"};
static const lean_object* lp_lean_x2dstlc_main___closed__24 = (const lean_object*)&lp_lean_x2dstlc_main___closed__24_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "  multi_step_iszero:"};
static const lean_object* lp_lean_x2dstlc_main___closed__25 = (const lean_object*)&lp_lean_x2dstlc_main___closed__25_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "    if (iszero zero) then true else false"};
static const lean_object* lp_lean_x2dstlc_main___closed__26 = (const lean_object*)&lp_lean_x2dstlc_main___closed__26_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 28, .m_data = "      ⟶* true  (via 2 steps)"};
static const lean_object* lp_lean_x2dstlc_main___closed__27 = (const lean_object*)&lp_lean_x2dstlc_main___closed__27_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "=== VERIFIED THEOREMS ==="};
static const lean_object* lp_lean_x2dstlc_main___closed__28 = (const lean_object*)&lp_lean_x2dstlc_main___closed__28_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "  1. isNatValOfIsVal"};
static const lean_object* lp_lean_x2dstlc_main___closed__29 = (const lean_object*)&lp_lean_x2dstlc_main___closed__29_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "       Closed nat values are numeric values."};
static const lean_object* lp_lean_x2dstlc_main___closed__30 = (const lean_object*)&lp_lean_x2dstlc_main___closed__30_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "  2. progress"};
static const lean_object* lp_lean_x2dstlc_main___closed__31 = (const lean_object*)&lp_lean_x2dstlc_main___closed__31_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "       Every closed, well-typed term is either a value"};
static const lean_object* lp_lean_x2dstlc_main___closed__32 = (const lean_object*)&lp_lean_x2dstlc_main___closed__32_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "       or can take a reduction step."};
static const lean_object* lp_lean_x2dstlc_main___closed__33 = (const lean_object*)&lp_lean_x2dstlc_main___closed__33_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "       Proved by structural recursion on the term."};
static const lean_object* lp_lean_x2dstlc_main___closed__34 = (const lean_object*)&lp_lean_x2dstlc_main___closed__34_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "  3. preservation_builtin"};
static const lean_object* lp_lean_x2dstlc_main___closed__35 = (const lean_object*)&lp_lean_x2dstlc_main___closed__35_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 50, .m_data = "       If t : Tm Γ T and t ⟶ t', then t' : Tm Γ T."};
static const lean_object* lp_lean_x2dstlc_main___closed__36 = (const lean_object*)&lp_lean_x2dstlc_main___closed__36_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "       Holds by construction with intrinsically typed terms."};
static const lean_object* lp_lean_x2dstlc_main___closed__37 = (const lean_object*)&lp_lean_x2dstlc_main___closed__37_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "  4. type_soundness"};
static const lean_object* lp_lean_x2dstlc_main___closed__38 = (const lean_object*)&lp_lean_x2dstlc_main___closed__38_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "       progressSpec holds: progress for all closed terms."};
static const lean_object* lp_lean_x2dstlc_main___closed__39 = (const lean_object*)&lp_lean_x2dstlc_main___closed__39_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "  5. type_soundness_steps"};
static const lean_object* lp_lean_x2dstlc_main___closed__40 = (const lean_object*)&lp_lean_x2dstlc_main___closed__40_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "       Closed terms never get stuck after any number of steps."};
static const lean_object* lp_lean_x2dstlc_main___closed__41 = (const lean_object*)&lp_lean_x2dstlc_main___closed__41_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "=== AXIOM REPORT ==="};
static const lean_object* lp_lean_x2dstlc_main___closed__42 = (const lean_object*)&lp_lean_x2dstlc_main___closed__42_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "  All theorems depend only on:"};
static const lean_object* lp_lean_x2dstlc_main___closed__43 = (const lean_object*)&lp_lean_x2dstlc_main___closed__43_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "    [propext, Classical.choice, Quot.sound]"};
static const lean_object* lp_lean_x2dstlc_main___closed__44 = (const lean_object*)&lp_lean_x2dstlc_main___closed__44_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "  Zero sorry. native_decide not used."};
static const lean_object* lp_lean_x2dstlc_main___closed__45 = (const lean_object*)&lp_lean_x2dstlc_main___closed__45_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "lean-stlc demo complete."};
static const lean_object* lp_lean_x2dstlc_main___closed__46 = (const lean_object*)&lp_lean_x2dstlc_main___closed__46_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dstlc_main___boxed(lean_object*);
static lean_object* _init_lp_lean_x2dstlc_separator___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1_; lean_object* v___x_2_; 
v___x_1_ = 45;
v___x_2_ = lean_box_uint32(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_lp_lean_x2dstlc_separator___closed__0(void){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = lean_unsigned_to_nat(60u);
v___x_4_ = lp_lean_x2dstlc_separator___closed__0___boxed__const__1;
v___x_5_ = l_List_replicateTR___redArg(v___x_3_, v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_lp_lean_x2dstlc_separator___closed__1(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = lean_obj_once(&lp_lean_x2dstlc_separator___closed__0, &lp_lean_x2dstlc_separator___closed__0_once, _init_lp_lean_x2dstlc_separator___closed__0);
v___x_7_ = lean_string_mk(v___x_6_);
return v___x_7_;
}
}
static lean_object* _init_lp_lean_x2dstlc_separator(void){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = lean_obj_once(&lp_lean_x2dstlc_separator___closed__1, &lp_lean_x2dstlc_separator___closed__1_once, _init_lp_lean_x2dstlc_separator___closed__1);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_9_){
_start:
{
lean_object* v___x_11_; lean_object* v_putStr_12_; lean_object* v___x_13_; 
v___x_11_ = lean_get_stdout();
v_putStr_12_ = lean_ctor_get(v___x_11_, 4);
lean_inc_ref(v_putStr_12_);
lean_dec_ref(v___x_11_);
v___x_13_ = lean_apply_2(v_putStr_12_, v_s_9_, lean_box(0));
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_lean_x2dstlc_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00main_spec__0(lean_object* v_s_17_){
_start:
{
uint32_t v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_19_ = 10;
v___x_20_ = lean_string_push(v_s_17_, v___x_19_);
v___x_21_ = lp_lean_x2dstlc_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00main_spec__0___boxed(lean_object* v_s_22_, lean_object* v_a_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v_s_22_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__0));
v___x_74_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_73_);
if (lean_obj_tag(v___x_74_) == 0)
{
lean_object* v___x_75_; lean_object* v___x_76_; 
lean_dec_ref_known(v___x_74_, 1);
v___x_75_ = lp_lean_x2dstlc_separator;
v___x_76_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_75_);
if (lean_obj_tag(v___x_76_) == 0)
{
lean_object* v___x_77_; lean_object* v___x_78_; 
lean_dec_ref_known(v___x_76_, 1);
v___x_77_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__1));
v___x_78_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_78_) == 0)
{
lean_object* v___x_79_; lean_object* v___x_80_; 
lean_dec_ref_known(v___x_78_, 1);
v___x_79_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__2));
v___x_80_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_79_);
if (lean_obj_tag(v___x_80_) == 0)
{
lean_object* v___x_81_; lean_object* v___x_82_; 
lean_dec_ref_known(v___x_80_, 1);
v___x_81_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__3));
v___x_82_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_81_);
if (lean_obj_tag(v___x_82_) == 0)
{
lean_object* v___x_83_; lean_object* v___x_84_; 
lean_dec_ref_known(v___x_82_, 1);
v___x_83_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__4));
v___x_84_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_83_);
if (lean_obj_tag(v___x_84_) == 0)
{
lean_object* v___x_85_; lean_object* v___x_86_; 
lean_dec_ref_known(v___x_84_, 1);
v___x_85_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__5));
v___x_86_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_85_);
if (lean_obj_tag(v___x_86_) == 0)
{
lean_object* v___x_87_; 
lean_dec_ref_known(v___x_86_, 1);
v___x_87_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_87_) == 0)
{
lean_object* v___x_88_; lean_object* v___x_89_; 
lean_dec_ref_known(v___x_87_, 1);
v___x_88_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__6));
v___x_89_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_88_);
if (lean_obj_tag(v___x_89_) == 0)
{
lean_object* v___x_90_; lean_object* v___x_91_; 
lean_dec_ref_known(v___x_89_, 1);
v___x_90_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__7));
v___x_91_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_90_);
if (lean_obj_tag(v___x_91_) == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; 
lean_dec_ref_known(v___x_91_, 1);
v___x_92_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__8));
v___x_93_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_92_);
if (lean_obj_tag(v___x_93_) == 0)
{
lean_object* v___x_94_; lean_object* v___x_95_; 
lean_dec_ref_known(v___x_93_, 1);
v___x_94_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__9));
v___x_95_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_94_);
if (lean_obj_tag(v___x_95_) == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec_ref_known(v___x_95_, 1);
v___x_96_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__10));
v___x_97_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_96_);
if (lean_obj_tag(v___x_97_) == 0)
{
lean_object* v___x_98_; lean_object* v___x_99_; 
lean_dec_ref_known(v___x_97_, 1);
v___x_98_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__11));
v___x_99_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_98_);
if (lean_obj_tag(v___x_99_) == 0)
{
lean_object* v___x_100_; lean_object* v___x_101_; 
lean_dec_ref_known(v___x_99_, 1);
v___x_100_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__12));
v___x_101_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_100_);
if (lean_obj_tag(v___x_101_) == 0)
{
lean_object* v___x_102_; lean_object* v___x_103_; 
lean_dec_ref_known(v___x_101_, 1);
v___x_102_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__13));
v___x_103_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_102_);
if (lean_obj_tag(v___x_103_) == 0)
{
lean_object* v___x_104_; lean_object* v___x_105_; 
lean_dec_ref_known(v___x_103_, 1);
v___x_104_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__14));
v___x_105_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_104_);
if (lean_obj_tag(v___x_105_) == 0)
{
lean_object* v___x_106_; lean_object* v___x_107_; 
lean_dec_ref_known(v___x_105_, 1);
v___x_106_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__15));
v___x_107_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_106_);
if (lean_obj_tag(v___x_107_) == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec_ref_known(v___x_107_, 1);
v___x_108_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__16));
v___x_109_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_108_);
if (lean_obj_tag(v___x_109_) == 0)
{
lean_object* v___x_110_; lean_object* v___x_111_; 
lean_dec_ref_known(v___x_109_, 1);
v___x_110_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__17));
v___x_111_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_110_);
if (lean_obj_tag(v___x_111_) == 0)
{
lean_object* v___x_112_; 
lean_dec_ref_known(v___x_111_, 1);
v___x_112_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_112_) == 0)
{
lean_object* v___x_113_; lean_object* v___x_114_; 
lean_dec_ref_known(v___x_112_, 1);
v___x_113_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__18));
v___x_114_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_113_);
if (lean_obj_tag(v___x_114_) == 0)
{
lean_object* v___x_115_; lean_object* v___x_116_; 
lean_dec_ref_known(v___x_114_, 1);
v___x_115_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__19));
v___x_116_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_115_);
if (lean_obj_tag(v___x_116_) == 0)
{
lean_object* v___x_117_; lean_object* v___x_118_; 
lean_dec_ref_known(v___x_116_, 1);
v___x_117_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__20));
v___x_118_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_117_);
if (lean_obj_tag(v___x_118_) == 0)
{
lean_object* v___x_119_; 
lean_dec_ref_known(v___x_118_, 1);
v___x_119_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_119_) == 0)
{
lean_object* v___x_120_; lean_object* v___x_121_; 
lean_dec_ref_known(v___x_119_, 1);
v___x_120_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__21));
v___x_121_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_120_);
if (lean_obj_tag(v___x_121_) == 0)
{
lean_object* v___x_122_; lean_object* v___x_123_; 
lean_dec_ref_known(v___x_121_, 1);
v___x_122_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__22));
v___x_123_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_122_);
if (lean_obj_tag(v___x_123_) == 0)
{
lean_object* v___x_124_; 
lean_dec_ref_known(v___x_123_, 1);
v___x_124_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_124_) == 0)
{
lean_object* v___x_125_; lean_object* v___x_126_; 
lean_dec_ref_known(v___x_124_, 1);
v___x_125_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__23));
v___x_126_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_125_);
if (lean_obj_tag(v___x_126_) == 0)
{
lean_object* v___x_127_; lean_object* v___x_128_; 
lean_dec_ref_known(v___x_126_, 1);
v___x_127_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__24));
v___x_128_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_127_);
if (lean_obj_tag(v___x_128_) == 0)
{
lean_object* v___x_129_; 
lean_dec_ref_known(v___x_128_, 1);
v___x_129_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_129_) == 0)
{
lean_object* v___x_130_; lean_object* v___x_131_; 
lean_dec_ref_known(v___x_129_, 1);
v___x_130_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__25));
v___x_131_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_130_);
if (lean_obj_tag(v___x_131_) == 0)
{
lean_object* v___x_132_; lean_object* v___x_133_; 
lean_dec_ref_known(v___x_131_, 1);
v___x_132_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__26));
v___x_133_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_132_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v___x_134_; lean_object* v___x_135_; 
lean_dec_ref_known(v___x_133_, 1);
v___x_134_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__27));
v___x_135_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_134_);
if (lean_obj_tag(v___x_135_) == 0)
{
lean_object* v___x_136_; 
lean_dec_ref_known(v___x_135_, 1);
v___x_136_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v___x_137_; lean_object* v___x_138_; 
lean_dec_ref_known(v___x_136_, 1);
v___x_137_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__28));
v___x_138_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_137_);
if (lean_obj_tag(v___x_138_) == 0)
{
lean_object* v___x_139_; lean_object* v___x_140_; 
lean_dec_ref_known(v___x_138_, 1);
v___x_139_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__29));
v___x_140_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_139_);
if (lean_obj_tag(v___x_140_) == 0)
{
lean_object* v___x_141_; lean_object* v___x_142_; 
lean_dec_ref_known(v___x_140_, 1);
v___x_141_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__30));
v___x_142_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_141_);
if (lean_obj_tag(v___x_142_) == 0)
{
lean_object* v___x_143_; 
lean_dec_ref_known(v___x_142_, 1);
v___x_143_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_143_) == 0)
{
lean_object* v___x_144_; lean_object* v___x_145_; 
lean_dec_ref_known(v___x_143_, 1);
v___x_144_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__31));
v___x_145_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_144_);
if (lean_obj_tag(v___x_145_) == 0)
{
lean_object* v___x_146_; lean_object* v___x_147_; 
lean_dec_ref_known(v___x_145_, 1);
v___x_146_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__32));
v___x_147_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_146_);
if (lean_obj_tag(v___x_147_) == 0)
{
lean_object* v___x_148_; lean_object* v___x_149_; 
lean_dec_ref_known(v___x_147_, 1);
v___x_148_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__33));
v___x_149_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_148_);
if (lean_obj_tag(v___x_149_) == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; 
lean_dec_ref_known(v___x_149_, 1);
v___x_150_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__34));
v___x_151_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_150_);
if (lean_obj_tag(v___x_151_) == 0)
{
lean_object* v___x_152_; 
lean_dec_ref_known(v___x_151_, 1);
v___x_152_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_152_) == 0)
{
lean_object* v___x_153_; lean_object* v___x_154_; 
lean_dec_ref_known(v___x_152_, 1);
v___x_153_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__35));
v___x_154_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_153_);
if (lean_obj_tag(v___x_154_) == 0)
{
lean_object* v___x_155_; lean_object* v___x_156_; 
lean_dec_ref_known(v___x_154_, 1);
v___x_155_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__36));
v___x_156_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_155_);
if (lean_obj_tag(v___x_156_) == 0)
{
lean_object* v___x_157_; lean_object* v___x_158_; 
lean_dec_ref_known(v___x_156_, 1);
v___x_157_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__37));
v___x_158_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_157_);
if (lean_obj_tag(v___x_158_) == 0)
{
lean_object* v___x_159_; 
lean_dec_ref_known(v___x_158_, 1);
v___x_159_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_159_) == 0)
{
lean_object* v___x_160_; lean_object* v___x_161_; 
lean_dec_ref_known(v___x_159_, 1);
v___x_160_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__38));
v___x_161_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_160_);
if (lean_obj_tag(v___x_161_) == 0)
{
lean_object* v___x_162_; lean_object* v___x_163_; 
lean_dec_ref_known(v___x_161_, 1);
v___x_162_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__39));
v___x_163_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_162_);
if (lean_obj_tag(v___x_163_) == 0)
{
lean_object* v___x_164_; 
lean_dec_ref_known(v___x_163_, 1);
v___x_164_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_164_) == 0)
{
lean_object* v___x_165_; lean_object* v___x_166_; 
lean_dec_ref_known(v___x_164_, 1);
v___x_165_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__40));
v___x_166_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_165_);
if (lean_obj_tag(v___x_166_) == 0)
{
lean_object* v___x_167_; lean_object* v___x_168_; 
lean_dec_ref_known(v___x_166_, 1);
v___x_167_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__41));
v___x_168_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_167_);
if (lean_obj_tag(v___x_168_) == 0)
{
lean_object* v___x_169_; 
lean_dec_ref_known(v___x_168_, 1);
v___x_169_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v___x_170_; lean_object* v___x_171_; 
lean_dec_ref_known(v___x_169_, 1);
v___x_170_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__42));
v___x_171_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_170_);
if (lean_obj_tag(v___x_171_) == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; 
lean_dec_ref_known(v___x_171_, 1);
v___x_172_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__43));
v___x_173_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_172_);
if (lean_obj_tag(v___x_173_) == 0)
{
lean_object* v___x_174_; lean_object* v___x_175_; 
lean_dec_ref_known(v___x_173_, 1);
v___x_174_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__44));
v___x_175_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_174_);
if (lean_obj_tag(v___x_175_) == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; 
lean_dec_ref_known(v___x_175_, 1);
v___x_176_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__45));
v___x_177_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_176_);
if (lean_obj_tag(v___x_177_) == 0)
{
lean_object* v___x_178_; 
lean_dec_ref_known(v___x_177_, 1);
v___x_178_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_77_);
if (lean_obj_tag(v___x_178_) == 0)
{
lean_object* v___x_179_; 
lean_dec_ref_known(v___x_178_, 1);
v___x_179_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_75_);
if (lean_obj_tag(v___x_179_) == 0)
{
lean_object* v___x_180_; lean_object* v___x_181_; 
lean_dec_ref_known(v___x_179_, 1);
v___x_180_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__46));
v___x_181_ = lp_lean_x2dstlc_IO_println___at___00main_spec__0(v___x_180_);
return v___x_181_;
}
else
{
return v___x_179_;
}
}
else
{
return v___x_178_;
}
}
else
{
return v___x_177_;
}
}
else
{
return v___x_175_;
}
}
else
{
return v___x_173_;
}
}
else
{
return v___x_171_;
}
}
else
{
return v___x_169_;
}
}
else
{
return v___x_168_;
}
}
else
{
return v___x_166_;
}
}
else
{
return v___x_164_;
}
}
else
{
return v___x_163_;
}
}
else
{
return v___x_161_;
}
}
else
{
return v___x_159_;
}
}
else
{
return v___x_158_;
}
}
else
{
return v___x_156_;
}
}
else
{
return v___x_154_;
}
}
else
{
return v___x_152_;
}
}
else
{
return v___x_151_;
}
}
else
{
return v___x_149_;
}
}
else
{
return v___x_147_;
}
}
else
{
return v___x_145_;
}
}
else
{
return v___x_143_;
}
}
else
{
return v___x_142_;
}
}
else
{
return v___x_140_;
}
}
else
{
return v___x_138_;
}
}
else
{
return v___x_136_;
}
}
else
{
return v___x_135_;
}
}
else
{
return v___x_133_;
}
}
else
{
return v___x_131_;
}
}
else
{
return v___x_129_;
}
}
else
{
return v___x_128_;
}
}
else
{
return v___x_126_;
}
}
else
{
return v___x_124_;
}
}
else
{
return v___x_123_;
}
}
else
{
return v___x_121_;
}
}
else
{
return v___x_119_;
}
}
else
{
return v___x_118_;
}
}
else
{
return v___x_116_;
}
}
else
{
return v___x_114_;
}
}
else
{
return v___x_112_;
}
}
else
{
return v___x_111_;
}
}
else
{
return v___x_109_;
}
}
else
{
return v___x_107_;
}
}
else
{
return v___x_105_;
}
}
else
{
return v___x_103_;
}
}
else
{
return v___x_101_;
}
}
else
{
return v___x_99_;
}
}
else
{
return v___x_97_;
}
}
else
{
return v___x_95_;
}
}
else
{
return v___x_93_;
}
}
else
{
return v___x_91_;
}
}
else
{
return v___x_89_;
}
}
else
{
return v___x_87_;
}
}
else
{
return v___x_86_;
}
}
else
{
return v___x_84_;
}
}
else
{
return v___x_82_;
}
}
else
{
return v___x_80_;
}
}
else
{
return v___x_78_;
}
}
else
{
return v___x_76_;
}
}
else
{
return v___x_74_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_main___boxed(lean_object* v_a_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = _lean_main();
return v_res_183_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dstlc_Stlc(uint8_t builtin);
lean_object* initialize_lean_x2dstlc_Stlc_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dstlc_DemoMain(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dstlc_Stlc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dstlc_Stlc_Proofs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_lean_x2dstlc_separator___closed__0___boxed__const__1 = _init_lp_lean_x2dstlc_separator___closed__0___boxed__const__1();
lean_mark_persistent(lp_lean_x2dstlc_separator___closed__0___boxed__const__1);
lp_lean_x2dstlc_separator = _init_lp_lean_x2dstlc_separator();
lean_mark_persistent(lp_lean_x2dstlc_separator);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
void lean_initialize_runtime_module();
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    return _lean_main();
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  lean_initialize_runtime_module();
  res = initialize_lean_x2dstlc_DemoMain(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
