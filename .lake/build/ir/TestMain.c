// Lean compiler output
// Module: TestMain
// Imports: public import Init public meta import Init public import Stlc.Defs public import Stlc.Proofs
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
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_string_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00report_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00report_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00report_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00report_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dstlc_report___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 2, .m_data = "✓ "};
static const lean_object* lp_lean_x2dstlc_report___closed__0 = (const lean_object*)&lp_lean_x2dstlc_report___closed__0_value;
LEAN_EXPORT lean_object* lp_lean_x2dstlc_report(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_report___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dstlc_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "=== lean-stlc tests ==="};
static const lean_object* lp_lean_x2dstlc_main___closed__0 = (const lean_object*)&lp_lean_x2dstlc_main___closed__0_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "-- Values"};
static const lean_object* lp_lean_x2dstlc_main___closed__1 = (const lean_object*)&lp_lean_x2dstlc_main___closed__1_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "IsVal constructors"};
static const lean_object* lp_lean_x2dstlc_main___closed__2 = (const lean_object*)&lp_lean_x2dstlc_main___closed__2_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "-- Numeric values"};
static const lean_object* lp_lean_x2dstlc_main___closed__3 = (const lean_object*)&lp_lean_x2dstlc_main___closed__3_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "IsNatVal constructors and isNatValOfIsVal"};
static const lean_object* lp_lean_x2dstlc_main___closed__4 = (const lean_object*)&lp_lean_x2dstlc_main___closed__4_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "-- Reduction steps"};
static const lean_object* lp_lean_x2dstlc_main___closed__5 = (const lean_object*)&lp_lean_x2dstlc_main___closed__5_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Step constructors"};
static const lean_object* lp_lean_x2dstlc_main___closed__6 = (const lean_object*)&lp_lean_x2dstlc_main___closed__6_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "-- Progress theorem"};
static const lean_object* lp_lean_x2dstlc_main___closed__7 = (const lean_object*)&lp_lean_x2dstlc_main___closed__7_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "progress typechecks for multiple terms"};
static const lean_object* lp_lean_x2dstlc_main___closed__8 = (const lean_object*)&lp_lean_x2dstlc_main___closed__8_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "-- Example theorems"};
static const lean_object* lp_lean_x2dstlc_main___closed__9 = (const lean_object*)&lp_lean_x2dstlc_main___closed__9_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "id_bool_app_tru"};
static const lean_object* lp_lean_x2dstlc_main___closed__10 = (const lean_object*)&lp_lean_x2dstlc_main___closed__10_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "succ_pred_succ_zero"};
static const lean_object* lp_lean_x2dstlc_main___closed__11 = (const lean_object*)&lp_lean_x2dstlc_main___closed__11_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "iszero_zero_tru"};
static const lean_object* lp_lean_x2dstlc_main___closed__12 = (const lean_object*)&lp_lean_x2dstlc_main___closed__12_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "ite_iszero_step"};
static const lean_object* lp_lean_x2dstlc_main___closed__13 = (const lean_object*)&lp_lean_x2dstlc_main___closed__13_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ite_tru_tru"};
static const lean_object* lp_lean_x2dstlc_main___closed__14 = (const lean_object*)&lp_lean_x2dstlc_main___closed__14_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "-- Multi-step"};
static const lean_object* lp_lean_x2dstlc_main___closed__15 = (const lean_object*)&lp_lean_x2dstlc_main___closed__15_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "multi_step_iszero"};
static const lean_object* lp_lean_x2dstlc_main___closed__16 = (const lean_object*)&lp_lean_x2dstlc_main___closed__16_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "-- Type soundness theorems"};
static const lean_object* lp_lean_x2dstlc_main___closed__17 = (const lean_object*)&lp_lean_x2dstlc_main___closed__17_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "type_soundness"};
static const lean_object* lp_lean_x2dstlc_main___closed__18 = (const lean_object*)&lp_lean_x2dstlc_main___closed__18_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "type_soundness_steps"};
static const lean_object* lp_lean_x2dstlc_main___closed__19 = (const lean_object*)&lp_lean_x2dstlc_main___closed__19_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "preservation_builtin"};
static const lean_object* lp_lean_x2dstlc_main___closed__20 = (const lean_object*)&lp_lean_x2dstlc_main___closed__20_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_lean_x2dstlc_main___closed__21 = (const lean_object*)&lp_lean_x2dstlc_main___closed__21_value;
static const lean_string_object lp_lean_x2dstlc_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "All tests passed."};
static const lean_object* lp_lean_x2dstlc_main___closed__22 = (const lean_object*)&lp_lean_x2dstlc_main___closed__22_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dstlc_main___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00report_spec__0_spec__0(lean_object* v_s_1_){
_start:
{
lean_object* v___x_3_; lean_object* v_putStr_4_; lean_object* v___x_5_; 
v___x_3_ = lean_get_stdout();
v_putStr_4_ = lean_ctor_get(v___x_3_, 4);
lean_inc_ref(v_putStr_4_);
lean_dec_ref(v___x_3_);
v___x_5_ = lean_apply_2(v_putStr_4_, v_s_1_, lean_box(0));
return v___x_5_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_print___at___00IO_println___at___00report_spec__0_spec__0___boxed(lean_object* v_s_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = lp_lean_x2dstlc_IO_print___at___00IO_println___at___00report_spec__0_spec__0(v_s_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00report_spec__0(lean_object* v_s_9_){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = 10;
v___x_12_ = lean_string_push(v_s_9_, v___x_11_);
v___x_13_ = lp_lean_x2dstlc_IO_print___at___00IO_println___at___00report_spec__0_spec__0(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_IO_println___at___00report_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_lean_x2dstlc_IO_println___at___00report_spec__0(v_s_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_report(lean_object* v_name_18_){
_start:
{
lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_20_ = ((lean_object*)(lp_lean_x2dstlc_report___closed__0));
v___x_21_ = lean_string_append(v___x_20_, v_name_18_);
v___x_22_ = lp_lean_x2dstlc_IO_println___at___00report_spec__0(v___x_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_report___boxed(lean_object* v_name_23_, lean_object* v_a_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = lp_lean_x2dstlc_report(v_name_23_);
lean_dec_ref(v_name_23_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__0));
v___x_51_ = lp_lean_x2dstlc_IO_println___at___00report_spec__0(v___x_50_);
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v___x_52_; lean_object* v___x_53_; 
lean_dec_ref_known(v___x_51_, 1);
v___x_52_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__1));
v___x_53_ = lp_lean_x2dstlc_report(v___x_52_);
if (lean_obj_tag(v___x_53_) == 0)
{
lean_object* v___x_54_; lean_object* v___x_55_; 
lean_dec_ref_known(v___x_53_, 1);
v___x_54_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__2));
v___x_55_ = lp_lean_x2dstlc_report(v___x_54_);
if (lean_obj_tag(v___x_55_) == 0)
{
lean_object* v___x_56_; lean_object* v___x_57_; 
lean_dec_ref_known(v___x_55_, 1);
v___x_56_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__3));
v___x_57_ = lp_lean_x2dstlc_report(v___x_56_);
if (lean_obj_tag(v___x_57_) == 0)
{
lean_object* v___x_58_; lean_object* v___x_59_; 
lean_dec_ref_known(v___x_57_, 1);
v___x_58_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__4));
v___x_59_ = lp_lean_x2dstlc_report(v___x_58_);
if (lean_obj_tag(v___x_59_) == 0)
{
lean_object* v___x_60_; lean_object* v___x_61_; 
lean_dec_ref_known(v___x_59_, 1);
v___x_60_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__5));
v___x_61_ = lp_lean_x2dstlc_report(v___x_60_);
if (lean_obj_tag(v___x_61_) == 0)
{
lean_object* v___x_62_; lean_object* v___x_63_; 
lean_dec_ref_known(v___x_61_, 1);
v___x_62_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__6));
v___x_63_ = lp_lean_x2dstlc_report(v___x_62_);
if (lean_obj_tag(v___x_63_) == 0)
{
lean_object* v___x_64_; lean_object* v___x_65_; 
lean_dec_ref_known(v___x_63_, 1);
v___x_64_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__7));
v___x_65_ = lp_lean_x2dstlc_report(v___x_64_);
if (lean_obj_tag(v___x_65_) == 0)
{
lean_object* v___x_66_; lean_object* v___x_67_; 
lean_dec_ref_known(v___x_65_, 1);
v___x_66_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__8));
v___x_67_ = lp_lean_x2dstlc_report(v___x_66_);
if (lean_obj_tag(v___x_67_) == 0)
{
lean_object* v___x_68_; lean_object* v___x_69_; 
lean_dec_ref_known(v___x_67_, 1);
v___x_68_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__9));
v___x_69_ = lp_lean_x2dstlc_report(v___x_68_);
if (lean_obj_tag(v___x_69_) == 0)
{
lean_object* v___x_70_; lean_object* v___x_71_; 
lean_dec_ref_known(v___x_69_, 1);
v___x_70_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__10));
v___x_71_ = lp_lean_x2dstlc_report(v___x_70_);
if (lean_obj_tag(v___x_71_) == 0)
{
lean_object* v___x_72_; lean_object* v___x_73_; 
lean_dec_ref_known(v___x_71_, 1);
v___x_72_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__11));
v___x_73_ = lp_lean_x2dstlc_report(v___x_72_);
if (lean_obj_tag(v___x_73_) == 0)
{
lean_object* v___x_74_; lean_object* v___x_75_; 
lean_dec_ref_known(v___x_73_, 1);
v___x_74_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__12));
v___x_75_ = lp_lean_x2dstlc_report(v___x_74_);
if (lean_obj_tag(v___x_75_) == 0)
{
lean_object* v___x_76_; lean_object* v___x_77_; 
lean_dec_ref_known(v___x_75_, 1);
v___x_76_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__13));
v___x_77_ = lp_lean_x2dstlc_report(v___x_76_);
if (lean_obj_tag(v___x_77_) == 0)
{
lean_object* v___x_78_; lean_object* v___x_79_; 
lean_dec_ref_known(v___x_77_, 1);
v___x_78_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__14));
v___x_79_ = lp_lean_x2dstlc_report(v___x_78_);
if (lean_obj_tag(v___x_79_) == 0)
{
lean_object* v___x_80_; lean_object* v___x_81_; 
lean_dec_ref_known(v___x_79_, 1);
v___x_80_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__15));
v___x_81_ = lp_lean_x2dstlc_report(v___x_80_);
if (lean_obj_tag(v___x_81_) == 0)
{
lean_object* v___x_82_; lean_object* v___x_83_; 
lean_dec_ref_known(v___x_81_, 1);
v___x_82_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__16));
v___x_83_ = lp_lean_x2dstlc_report(v___x_82_);
if (lean_obj_tag(v___x_83_) == 0)
{
lean_object* v___x_84_; lean_object* v___x_85_; 
lean_dec_ref_known(v___x_83_, 1);
v___x_84_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__17));
v___x_85_ = lp_lean_x2dstlc_report(v___x_84_);
if (lean_obj_tag(v___x_85_) == 0)
{
lean_object* v___x_86_; lean_object* v___x_87_; 
lean_dec_ref_known(v___x_85_, 1);
v___x_86_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__18));
v___x_87_ = lp_lean_x2dstlc_report(v___x_86_);
if (lean_obj_tag(v___x_87_) == 0)
{
lean_object* v___x_88_; lean_object* v___x_89_; 
lean_dec_ref_known(v___x_87_, 1);
v___x_88_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__19));
v___x_89_ = lp_lean_x2dstlc_report(v___x_88_);
if (lean_obj_tag(v___x_89_) == 0)
{
lean_object* v___x_90_; lean_object* v___x_91_; 
lean_dec_ref_known(v___x_89_, 1);
v___x_90_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__20));
v___x_91_ = lp_lean_x2dstlc_report(v___x_90_);
if (lean_obj_tag(v___x_91_) == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; 
lean_dec_ref_known(v___x_91_, 1);
v___x_92_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__21));
v___x_93_ = lp_lean_x2dstlc_IO_println___at___00report_spec__0(v___x_92_);
if (lean_obj_tag(v___x_93_) == 0)
{
lean_object* v___x_94_; lean_object* v___x_95_; 
lean_dec_ref_known(v___x_93_, 1);
v___x_94_ = ((lean_object*)(lp_lean_x2dstlc_main___closed__22));
v___x_95_ = lp_lean_x2dstlc_IO_println___at___00report_spec__0(v___x_94_);
return v___x_95_;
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
return v___x_85_;
}
}
else
{
return v___x_83_;
}
}
else
{
return v___x_81_;
}
}
else
{
return v___x_79_;
}
}
else
{
return v___x_77_;
}
}
else
{
return v___x_75_;
}
}
else
{
return v___x_73_;
}
}
else
{
return v___x_71_;
}
}
else
{
return v___x_69_;
}
}
else
{
return v___x_67_;
}
}
else
{
return v___x_65_;
}
}
else
{
return v___x_63_;
}
}
else
{
return v___x_61_;
}
}
else
{
return v___x_59_;
}
}
else
{
return v___x_57_;
}
}
else
{
return v___x_55_;
}
}
else
{
return v___x_53_;
}
}
else
{
return v___x_51_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_main___boxed(lean_object* v_a_96_){
_start:
{
lean_object* v_res_97_; 
v_res_97_ = _lean_main();
return v_res_97_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dstlc_Stlc_Defs(uint8_t builtin);
lean_object* initialize_lean_x2dstlc_Stlc_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dstlc_TestMain(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dstlc_Stlc_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dstlc_Stlc_Proofs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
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
  res = initialize_lean_x2dstlc_TestMain(1 /* builtin */);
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
