// Lean compiler output
// Module: Stlc.Defs
// Imports: public import Init public meta import Init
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
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_bool_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_bool_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_nat_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_nat_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_arr_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_arr_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Stlc.Ty.nat"};
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__0 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__0_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__0_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__1 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__1_value;
static const lean_string_object lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Stlc.Ty.bool"};
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__2 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__2_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__2_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__3 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__3_value;
static lean_once_cell_t lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4;
static lean_once_cell_t lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5;
static const lean_string_object lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Stlc.Ty.arr"};
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__6 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__6_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__6_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__7 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__7_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__8 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__8_value;
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dstlc_Stlc_instReprTy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dstlc_Stlc_instReprTy_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dstlc_Stlc_instReprTy___closed__0 = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy___closed__0_value;
LEAN_EXPORT const lean_object* lp_lean_x2dstlc_Stlc_instReprTy = (const lean_object*)&lp_lean_x2dstlc_Stlc_instReprTy___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dstlc_Stlc_instDecidableEqTy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instDecidableEqTy___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Stlc"};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__0 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__0_value;
static const lean_string_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_⇒_"};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__1 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__1_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 111, 243, 115, 216, 183, 76, 8)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2_value_aux_0),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(240, 68, 116, 2, 212, 148, 88, 184)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2_value;
static const lean_string_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__3 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__3_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__4 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__4_value;
static const lean_string_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 3, .m_data = " ⇒ "};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__5 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__5_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__5_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__6 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__6_value;
static const lean_string_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__7 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__7_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__7_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__8 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__8_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__8_value),((lean_object*)(((size_t)(25) << 1) | 1))}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__9 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__9_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__4_value),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__6_value),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__9_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__10 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__10_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2_value),((lean_object*)(((size_t)(25) << 1) | 1)),((lean_object*)(((size_t)(26) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__10_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__11 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__11_value;
LEAN_EXPORT const lean_object* lp_lean_x2dstlc_Stlc_term___u21d2__ = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__11_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__0 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__0_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__1 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__1_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__2 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__2_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__3 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__3_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value_aux_0),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value_aux_1),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value_aux_2),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Ty.arr"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__5 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__5_value;
static lean_once_cell_t lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__6;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Ty"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__7 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__7_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arr"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__8 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__8_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(143, 251, 85, 19, 209, 233, 37, 38)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__9_value_aux_0),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(207, 240, 66, 55, 159, 75, 28, 139)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__9 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__9_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 111, 243, 115, 216, 183, 76, 8)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value_aux_0),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(163, 159, 78, 3, 68, 157, 186, 226)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value_aux_1),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(107, 226, 207, 242, 96, 38, 232, 105)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__11 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__11_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__10_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__12 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__12_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__12_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__13 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__13_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__11_value),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__13_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__14 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__14_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__15 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__15_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__15_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__16 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__16_value;
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__0 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__0_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__1 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__1_value;
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_zero_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_zero_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_zero_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_succ_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_succ_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_succ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_var_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_var_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_lam_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_lam_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_lam_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_app_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_app_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_app_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_tru_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_tru_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_tru_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_fls_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_fls_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_fls_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ite_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ite_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ite_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_zero_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_zero_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_zero_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_succ_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_succ_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_succ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_pred_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_pred_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_pred_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_iszero_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_iszero_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_iszero_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Rename_ext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Rename_ext(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Rename_ext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_rename(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_shift___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_shift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_ext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_ext(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_ext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_subst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_betaReduce(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_⟶_"};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__0 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__0_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 111, 243, 115, 216, 183, 76, 8)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1_value_aux_0),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 151, 82, 77, 8, 229, 195, 71)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1_value;
static const lean_string_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 3, .m_data = " ⟶ "};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__2 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__2_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__2_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__3 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__3_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__4 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__4_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__4_value),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__3_value),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__4_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__5 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__5_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1_value),((lean_object*)(((size_t)(30) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__5_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__6 = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__6_value;
LEAN_EXPORT const lean_object* lp_lean_x2dstlc_Stlc_term___u27f6__ = (const lean_object*)&lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__6_value;
static const lean_string_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Step"};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__0 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__0_value;
static lean_once_cell_t lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__1;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(47, 238, 38, 150, 24, 22, 66, 100)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__2 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__2_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 111, 243, 115, 216, 183, 76, 8)}};
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__3_value_aux_0),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(67, 18, 11, 128, 137, 65, 49, 63)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__3 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__3_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__4 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__4_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__3_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__5 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__5_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__6 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__6_value;
static const lean_ctor_object lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__4_value),((lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__6_value)}};
static const lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__7 = (const lean_object*)&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__7_value;
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Step__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Step__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorIdx(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
default: 
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = lp_lean_x2dstlc_Stlc_Ty_ctorIdx(v_x_5_);
lean_dec(v_x_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(lean_object* v_t_7_, lean_object* v_k_8_){
_start:
{
if (lean_obj_tag(v_t_7_) == 2)
{
lean_object* v_a_9_; lean_object* v_a_10_; lean_object* v___x_11_; 
v_a_9_ = lean_ctor_get(v_t_7_, 0);
lean_inc(v_a_9_);
v_a_10_ = lean_ctor_get(v_t_7_, 1);
lean_inc(v_a_10_);
lean_dec_ref_known(v_t_7_, 2);
v___x_11_ = lean_apply_2(v_k_8_, v_a_9_, v_a_10_);
return v___x_11_;
}
else
{
lean_dec(v_t_7_);
return v_k_8_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorElim(lean_object* v_motive_12_, lean_object* v_ctorIdx_13_, lean_object* v_t_14_, lean_object* v_h_15_, lean_object* v_k_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(v_t_14_, v_k_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_ctorElim___boxed(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim(v_motive_18_, v_ctorIdx_19_, v_t_20_, v_h_21_, v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_bool_elim___redArg(lean_object* v_t_24_, lean_object* v_bool_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(v_t_24_, v_bool_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_bool_elim(lean_object* v_motive_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_bool_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(v_t_28_, v_bool_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_nat_elim___redArg(lean_object* v_t_32_, lean_object* v_nat_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(v_t_32_, v_nat_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_nat_elim(lean_object* v_motive_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_nat_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(v_t_36_, v_nat_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_arr_elim___redArg(lean_object* v_t_40_, lean_object* v_arr_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(v_t_40_, v_arr_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Ty_arr_elim(lean_object* v_motive_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_arr_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = lp_lean_x2dstlc_Stlc_Ty_ctorElim___redArg(v_t_44_, v_arr_46_);
return v___x_47_;
}
}
static lean_object* _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_54_ = lean_unsigned_to_nat(2u);
v___x_55_ = lean_nat_to_int(v___x_54_);
return v___x_55_;
}
}
static lean_object* _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_56_ = lean_unsigned_to_nat(1u);
v___x_57_ = lean_nat_to_int(v___x_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr(lean_object* v_x_64_, lean_object* v_prec_65_){
_start:
{
lean_object* v___y_67_; lean_object* v___y_74_; 
switch(lean_obj_tag(v_x_64_))
{
case 0:
{
lean_object* v___x_80_; uint8_t v___x_81_; 
v___x_80_ = lean_unsigned_to_nat(1024u);
v___x_81_ = lean_nat_dec_le(v___x_80_, v_prec_65_);
if (v___x_81_ == 0)
{
lean_object* v___x_82_; 
v___x_82_ = lean_obj_once(&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4, &lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4_once, _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4);
v___y_74_ = v___x_82_;
goto v___jp_73_;
}
else
{
lean_object* v___x_83_; 
v___x_83_ = lean_obj_once(&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5, &lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5_once, _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5);
v___y_74_ = v___x_83_;
goto v___jp_73_;
}
}
case 1:
{
lean_object* v___x_84_; uint8_t v___x_85_; 
v___x_84_ = lean_unsigned_to_nat(1024u);
v___x_85_ = lean_nat_dec_le(v___x_84_, v_prec_65_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; 
v___x_86_ = lean_obj_once(&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4, &lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4_once, _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4);
v___y_67_ = v___x_86_;
goto v___jp_66_;
}
else
{
lean_object* v___x_87_; 
v___x_87_ = lean_obj_once(&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5, &lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5_once, _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5);
v___y_67_ = v___x_87_;
goto v___jp_66_;
}
}
default: 
{
lean_object* v_a_88_; lean_object* v_a_89_; lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_112_; 
v_a_88_ = lean_ctor_get(v_x_64_, 0);
v_a_89_ = lean_ctor_get(v_x_64_, 1);
v_isSharedCheck_112_ = !lean_is_exclusive(v_x_64_);
if (v_isSharedCheck_112_ == 0)
{
v___x_91_ = v_x_64_;
v_isShared_92_ = v_isSharedCheck_112_;
goto v_resetjp_90_;
}
else
{
lean_inc(v_a_89_);
lean_inc(v_a_88_);
lean_dec(v_x_64_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_112_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v___x_93_; lean_object* v___y_95_; uint8_t v___x_109_; 
v___x_93_ = lean_unsigned_to_nat(1024u);
v___x_109_ = lean_nat_dec_le(v___x_93_, v_prec_65_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; 
v___x_110_ = lean_obj_once(&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4, &lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4_once, _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__4);
v___y_95_ = v___x_110_;
goto v___jp_94_;
}
else
{
lean_object* v___x_111_; 
v___x_111_ = lean_obj_once(&lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5, &lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5_once, _init_lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__5);
v___y_95_ = v___x_111_;
goto v___jp_94_;
}
v___jp_94_:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_100_; 
v___x_96_ = lean_box(1);
v___x_97_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__8));
v___x_98_ = lp_lean_x2dstlc_Stlc_instReprTy_repr(v_a_88_, v___x_93_);
if (v_isShared_92_ == 0)
{
lean_ctor_set_tag(v___x_91_, 5);
lean_ctor_set(v___x_91_, 1, v___x_98_);
lean_ctor_set(v___x_91_, 0, v___x_97_);
v___x_100_ = v___x_91_;
goto v_reusejp_99_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v___x_97_);
lean_ctor_set(v_reuseFailAlloc_108_, 1, v___x_98_);
v___x_100_ = v_reuseFailAlloc_108_;
goto v_reusejp_99_;
}
v_reusejp_99_:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; uint8_t v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
lean_ctor_set(v___x_101_, 1, v___x_96_);
v___x_102_ = lp_lean_x2dstlc_Stlc_instReprTy_repr(v_a_89_, v___x_93_);
v___x_103_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_101_);
lean_ctor_set(v___x_103_, 1, v___x_102_);
lean_inc(v___y_95_);
v___x_104_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_104_, 0, v___y_95_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v___x_105_ = 0;
v___x_106_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_106_, 0, v___x_104_);
lean_ctor_set_uint8(v___x_106_, sizeof(void*)*1, v___x_105_);
v___x_107_ = l_Repr_addAppParen(v___x_106_, v_prec_65_);
return v___x_107_;
}
}
}
}
}
v___jp_66_:
{
lean_object* v___x_68_; lean_object* v___x_69_; uint8_t v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_68_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__1));
lean_inc(v___y_67_);
v___x_69_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_69_, 0, v___y_67_);
lean_ctor_set(v___x_69_, 1, v___x_68_);
v___x_70_ = 0;
v___x_71_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_71_, 0, v___x_69_);
lean_ctor_set_uint8(v___x_71_, sizeof(void*)*1, v___x_70_);
v___x_72_ = l_Repr_addAppParen(v___x_71_, v_prec_65_);
return v___x_72_;
}
v___jp_73_:
{
lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_75_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_instReprTy_repr___closed__3));
lean_inc(v___y_74_);
v___x_76_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_76_, 0, v___y_74_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
v___x_77_ = 0;
v___x_78_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_78_, 0, v___x_76_);
lean_ctor_set_uint8(v___x_78_, sizeof(void*)*1, v___x_77_);
v___x_79_ = l_Repr_addAppParen(v___x_78_, v_prec_65_);
return v___x_79_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instReprTy_repr___boxed(lean_object* v_x_113_, lean_object* v_prec_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = lp_lean_x2dstlc_Stlc_instReprTy_repr(v_x_113_, v_prec_114_);
lean_dec(v_prec_114_);
return v_res_115_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq(lean_object* v_x_118_, lean_object* v_x_119_){
_start:
{
switch(lean_obj_tag(v_x_118_))
{
case 0:
{
if (lean_obj_tag(v_x_119_) == 0)
{
uint8_t v___x_120_; 
v___x_120_ = 1;
return v___x_120_;
}
else
{
uint8_t v___x_121_; 
v___x_121_ = 0;
return v___x_121_;
}
}
case 1:
{
if (lean_obj_tag(v_x_119_) == 1)
{
uint8_t v___x_122_; 
v___x_122_ = 1;
return v___x_122_;
}
else
{
uint8_t v___x_123_; 
v___x_123_ = 0;
return v___x_123_;
}
}
default: 
{
lean_object* v_a_124_; lean_object* v_a_125_; uint8_t v___x_126_; 
v_a_124_ = lean_ctor_get(v_x_118_, 0);
v_a_125_ = lean_ctor_get(v_x_118_, 1);
v___x_126_ = 0;
if (lean_obj_tag(v_x_119_) == 2)
{
lean_object* v_a_127_; lean_object* v_a_128_; uint8_t v_inst_129_; 
v_a_127_ = lean_ctor_get(v_x_119_, 0);
v_a_128_ = lean_ctor_get(v_x_119_, 1);
v_inst_129_ = lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq(v_a_124_, v_a_127_);
if (v_inst_129_ == 0)
{
return v___x_126_;
}
else
{
uint8_t v_inst_130_; 
v_inst_130_ = lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq(v_a_125_, v_a_128_);
if (v_inst_130_ == 0)
{
return v___x_126_;
}
else
{
return v_inst_130_;
}
}
}
else
{
return v___x_126_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq___boxed(lean_object* v_x_131_, lean_object* v_x_132_){
_start:
{
uint8_t v_res_133_; lean_object* v_r_134_; 
v_res_133_ = lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq(v_x_131_, v_x_132_);
lean_dec(v_x_132_);
lean_dec(v_x_131_);
v_r_134_ = lean_box(v_res_133_);
return v_r_134_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dstlc_Stlc_instDecidableEqTy(lean_object* v_x_135_, lean_object* v_x_136_){
_start:
{
uint8_t v___x_137_; 
v___x_137_ = lp_lean_x2dstlc_Stlc_instDecidableEqTy_decEq(v_x_135_, v_x_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_instDecidableEqTy___boxed(lean_object* v_x_138_, lean_object* v_x_139_){
_start:
{
uint8_t v_res_140_; lean_object* v_r_141_; 
v_res_140_ = lp_lean_x2dstlc_Stlc_instDecidableEqTy(v_x_138_, v_x_139_);
lean_dec(v_x_139_);
lean_dec(v_x_138_);
v_r_141_ = lean_box(v_res_140_);
return v_r_141_;
}
}
static lean_object* _init_lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__6(void){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_179_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__5));
v___x_180_ = l_String_toRawSubstring_x27(v___x_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1(lean_object* v_x_204_, lean_object* v_a_205_, lean_object* v_a_206_){
_start:
{
lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_207_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2));
lean_inc(v_x_204_);
v___x_208_ = l_Lean_Syntax_isOfKind(v_x_204_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec(v_x_204_);
v___x_209_ = lean_box(1);
v___x_210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v_a_206_);
return v___x_210_;
}
else
{
lean_object* v_quotContext_211_; lean_object* v_currMacroScope_212_; lean_object* v_ref_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v_quotContext_211_ = lean_ctor_get(v_a_205_, 1);
v_currMacroScope_212_ = lean_ctor_get(v_a_205_, 2);
v_ref_213_ = lean_ctor_get(v_a_205_, 5);
v___x_214_ = lean_unsigned_to_nat(0u);
v___x_215_ = l_Lean_Syntax_getArg(v_x_204_, v___x_214_);
v___x_216_ = lean_unsigned_to_nat(2u);
v___x_217_ = l_Lean_Syntax_getArg(v_x_204_, v___x_216_);
lean_dec(v_x_204_);
v___x_218_ = 0;
v___x_219_ = l_Lean_SourceInfo_fromRef(v_ref_213_, v___x_218_);
v___x_220_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4));
v___x_221_ = lean_obj_once(&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__6, &lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__6_once, _init_lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__6);
v___x_222_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__9));
lean_inc(v_currMacroScope_212_);
lean_inc(v_quotContext_211_);
v___x_223_ = l_Lean_addMacroScope(v_quotContext_211_, v___x_222_, v_currMacroScope_212_);
v___x_224_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__14));
lean_inc_n(v___x_219_, 2);
v___x_225_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_225_, 0, v___x_219_);
lean_ctor_set(v___x_225_, 1, v___x_221_);
lean_ctor_set(v___x_225_, 2, v___x_223_);
lean_ctor_set(v___x_225_, 3, v___x_224_);
v___x_226_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__16));
v___x_227_ = l_Lean_Syntax_node2(v___x_219_, v___x_226_, v___x_215_, v___x_217_);
v___x_228_ = l_Lean_Syntax_node2(v___x_219_, v___x_220_, v___x_225_, v___x_227_);
v___x_229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v_a_206_);
return v___x_229_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___boxed(lean_object* v_x_230_, lean_object* v_a_231_, lean_object* v_a_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1(v_x_230_, v_a_231_, v_a_232_);
lean_dec_ref(v_a_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1(lean_object* v_x_237_, lean_object* v_a_238_, lean_object* v_a_239_){
_start:
{
lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_240_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4));
lean_inc(v_x_237_);
v___x_241_ = l_Lean_Syntax_isOfKind(v_x_237_, v___x_240_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; lean_object* v___x_243_; 
lean_dec(v_x_237_);
v___x_242_ = lean_box(0);
v___x_243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_242_);
lean_ctor_set(v___x_243_, 1, v_a_239_);
return v___x_243_;
}
else
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; uint8_t v___x_247_; 
v___x_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = l_Lean_Syntax_getArg(v_x_237_, v___x_244_);
v___x_246_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__1));
lean_inc(v___x_245_);
v___x_247_ = l_Lean_Syntax_isOfKind(v___x_245_, v___x_246_);
if (v___x_247_ == 0)
{
lean_object* v___x_248_; lean_object* v___x_249_; 
lean_dec(v___x_245_);
lean_dec(v_x_237_);
v___x_248_ = lean_box(0);
v___x_249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_248_);
lean_ctor_set(v___x_249_, 1, v_a_239_);
return v___x_249_;
}
else
{
lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_250_ = lean_unsigned_to_nat(1u);
v___x_251_ = l_Lean_Syntax_getArg(v_x_237_, v___x_250_);
lean_dec(v_x_237_);
v___x_252_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_251_);
v___x_253_ = l_Lean_Syntax_matchesNull(v___x_251_, v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec(v___x_251_);
lean_dec(v___x_245_);
v___x_254_ = lean_box(0);
v___x_255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_255_, 0, v___x_254_);
lean_ctor_set(v___x_255_, 1, v_a_239_);
return v___x_255_;
}
else
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v_ref_258_; uint8_t v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_256_ = l_Lean_Syntax_getArg(v___x_251_, v___x_244_);
v___x_257_ = l_Lean_Syntax_getArg(v___x_251_, v___x_250_);
lean_dec(v___x_251_);
v_ref_258_ = l_Lean_replaceRef(v___x_245_, v_a_238_);
lean_dec(v___x_245_);
v___x_259_ = 0;
v___x_260_ = l_Lean_SourceInfo_fromRef(v_ref_258_, v___x_259_);
lean_dec(v_ref_258_);
v___x_261_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__2));
v___x_262_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_term___u21d2___00__closed__5));
lean_inc(v___x_260_);
v___x_263_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_260_);
lean_ctor_set(v___x_263_, 1, v___x_262_);
v___x_264_ = l_Lean_Syntax_node3(v___x_260_, v___x_261_, v___x_256_, v___x_263_, v___x_257_);
v___x_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_264_);
lean_ctor_set(v___x_265_, 1, v_a_239_);
return v___x_265_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___boxed(lean_object* v_x_266_, lean_object* v_a_267_, lean_object* v_a_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1(v_x_266_, v_a_267_, v_a_268_);
lean_dec(v_a_267_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx___redArg(lean_object* v_x_270_){
_start:
{
if (lean_obj_tag(v_x_270_) == 0)
{
lean_object* v___x_271_; 
v___x_271_ = lean_unsigned_to_nat(0u);
return v___x_271_;
}
else
{
lean_object* v___x_272_; 
v___x_272_ = lean_unsigned_to_nat(1u);
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx___redArg___boxed(lean_object* v_x_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = lp_lean_x2dstlc_Stlc_Var_ctorIdx___redArg(v_x_273_);
lean_dec_ref(v_x_273_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx(lean_object* v_a_275_, lean_object* v_a_276_, lean_object* v_x_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = lp_lean_x2dstlc_Stlc_Var_ctorIdx___redArg(v_x_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorIdx___boxed(lean_object* v_a_279_, lean_object* v_a_280_, lean_object* v_x_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = lp_lean_x2dstlc_Stlc_Var_ctorIdx(v_a_279_, v_a_280_, v_x_281_);
lean_dec_ref(v_x_281_);
lean_dec(v_a_280_);
lean_dec(v_a_279_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorElim___redArg(lean_object* v_t_283_, lean_object* v_k_284_){
_start:
{
if (lean_obj_tag(v_t_283_) == 0)
{
lean_object* v_T_285_; lean_object* v_00_u0393_286_; lean_object* v___x_287_; 
v_T_285_ = lean_ctor_get(v_t_283_, 0);
lean_inc(v_T_285_);
v_00_u0393_286_ = lean_ctor_get(v_t_283_, 1);
lean_inc(v_00_u0393_286_);
lean_dec_ref_known(v_t_283_, 2);
v___x_287_ = lean_apply_2(v_k_284_, v_T_285_, v_00_u0393_286_);
return v___x_287_;
}
else
{
lean_object* v_00_u0393_288_; lean_object* v_T_289_; lean_object* v_S_290_; lean_object* v_a_291_; lean_object* v___x_292_; 
v_00_u0393_288_ = lean_ctor_get(v_t_283_, 0);
lean_inc(v_00_u0393_288_);
v_T_289_ = lean_ctor_get(v_t_283_, 1);
lean_inc(v_T_289_);
v_S_290_ = lean_ctor_get(v_t_283_, 2);
lean_inc(v_S_290_);
v_a_291_ = lean_ctor_get(v_t_283_, 3);
lean_inc_ref(v_a_291_);
lean_dec_ref_known(v_t_283_, 4);
v___x_292_ = lean_apply_4(v_k_284_, v_00_u0393_288_, v_T_289_, v_S_290_, v_a_291_);
return v___x_292_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorElim(lean_object* v_motive_293_, lean_object* v_ctorIdx_294_, lean_object* v_a_295_, lean_object* v_a_296_, lean_object* v_t_297_, lean_object* v_h_298_, lean_object* v_k_299_){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = lp_lean_x2dstlc_Stlc_Var_ctorElim___redArg(v_t_297_, v_k_299_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_ctorElim___boxed(lean_object* v_motive_301_, lean_object* v_ctorIdx_302_, lean_object* v_a_303_, lean_object* v_a_304_, lean_object* v_t_305_, lean_object* v_h_306_, lean_object* v_k_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = lp_lean_x2dstlc_Stlc_Var_ctorElim(v_motive_301_, v_ctorIdx_302_, v_a_303_, v_a_304_, v_t_305_, v_h_306_, v_k_307_);
lean_dec(v_a_304_);
lean_dec(v_a_303_);
lean_dec(v_ctorIdx_302_);
return v_res_308_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_zero_elim___redArg(lean_object* v_t_309_, lean_object* v_zero_310_){
_start:
{
lean_object* v___x_311_; 
v___x_311_ = lp_lean_x2dstlc_Stlc_Var_ctorElim___redArg(v_t_309_, v_zero_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_zero_elim(lean_object* v_motive_312_, lean_object* v_a_313_, lean_object* v_a_314_, lean_object* v_t_315_, lean_object* v_h_316_, lean_object* v_zero_317_){
_start:
{
lean_object* v___x_318_; 
v___x_318_ = lp_lean_x2dstlc_Stlc_Var_ctorElim___redArg(v_t_315_, v_zero_317_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_zero_elim___boxed(lean_object* v_motive_319_, lean_object* v_a_320_, lean_object* v_a_321_, lean_object* v_t_322_, lean_object* v_h_323_, lean_object* v_zero_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = lp_lean_x2dstlc_Stlc_Var_zero_elim(v_motive_319_, v_a_320_, v_a_321_, v_t_322_, v_h_323_, v_zero_324_);
lean_dec(v_a_321_);
lean_dec(v_a_320_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_succ_elim___redArg(lean_object* v_t_326_, lean_object* v_succ_327_){
_start:
{
lean_object* v___x_328_; 
v___x_328_ = lp_lean_x2dstlc_Stlc_Var_ctorElim___redArg(v_t_326_, v_succ_327_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_succ_elim(lean_object* v_motive_329_, lean_object* v_a_330_, lean_object* v_a_331_, lean_object* v_t_332_, lean_object* v_h_333_, lean_object* v_succ_334_){
_start:
{
lean_object* v___x_335_; 
v___x_335_ = lp_lean_x2dstlc_Stlc_Var_ctorElim___redArg(v_t_332_, v_succ_334_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_succ_elim___boxed(lean_object* v_motive_336_, lean_object* v_a_337_, lean_object* v_a_338_, lean_object* v_t_339_, lean_object* v_h_340_, lean_object* v_succ_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = lp_lean_x2dstlc_Stlc_Var_succ_elim(v_motive_336_, v_a_337_, v_a_338_, v_t_339_, v_h_340_, v_succ_341_);
lean_dec(v_a_338_);
lean_dec(v_a_337_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index___redArg(lean_object* v_x_343_){
_start:
{
if (lean_obj_tag(v_x_343_) == 0)
{
lean_object* v___x_344_; 
v___x_344_ = lean_unsigned_to_nat(0u);
return v___x_344_;
}
else
{
lean_object* v_a_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; 
v_a_345_ = lean_ctor_get(v_x_343_, 3);
v___x_346_ = lp_lean_x2dstlc_Stlc_Var_index___redArg(v_a_345_);
v___x_347_ = lean_unsigned_to_nat(1u);
v___x_348_ = lean_nat_add(v___x_346_, v___x_347_);
lean_dec(v___x_346_);
return v___x_348_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index___redArg___boxed(lean_object* v_x_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = lp_lean_x2dstlc_Stlc_Var_index___redArg(v_x_349_);
lean_dec_ref(v_x_349_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index(lean_object* v_00_u0393_351_, lean_object* v_T_352_, lean_object* v_x_353_){
_start:
{
lean_object* v___x_354_; 
v___x_354_ = lp_lean_x2dstlc_Stlc_Var_index___redArg(v_x_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Var_index___boxed(lean_object* v_00_u0393_355_, lean_object* v_T_356_, lean_object* v_x_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = lp_lean_x2dstlc_Stlc_Var_index(v_00_u0393_355_, v_T_356_, v_x_357_);
lean_dec_ref(v_x_357_);
lean_dec(v_T_356_);
lean_dec(v_00_u0393_355_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx___redArg(lean_object* v_x_359_){
_start:
{
switch(lean_obj_tag(v_x_359_))
{
case 0:
{
lean_object* v___x_360_; 
v___x_360_ = lean_unsigned_to_nat(0u);
return v___x_360_;
}
case 1:
{
lean_object* v___x_361_; 
v___x_361_ = lean_unsigned_to_nat(1u);
return v___x_361_;
}
case 2:
{
lean_object* v___x_362_; 
v___x_362_ = lean_unsigned_to_nat(2u);
return v___x_362_;
}
case 3:
{
lean_object* v___x_363_; 
v___x_363_ = lean_unsigned_to_nat(3u);
return v___x_363_;
}
case 4:
{
lean_object* v___x_364_; 
v___x_364_ = lean_unsigned_to_nat(4u);
return v___x_364_;
}
case 5:
{
lean_object* v___x_365_; 
v___x_365_ = lean_unsigned_to_nat(5u);
return v___x_365_;
}
case 6:
{
lean_object* v___x_366_; 
v___x_366_ = lean_unsigned_to_nat(6u);
return v___x_366_;
}
case 7:
{
lean_object* v___x_367_; 
v___x_367_ = lean_unsigned_to_nat(7u);
return v___x_367_;
}
case 8:
{
lean_object* v___x_368_; 
v___x_368_ = lean_unsigned_to_nat(8u);
return v___x_368_;
}
default: 
{
lean_object* v___x_369_; 
v___x_369_ = lean_unsigned_to_nat(9u);
return v___x_369_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx___redArg___boxed(lean_object* v_x_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = lp_lean_x2dstlc_Stlc_Tm_ctorIdx___redArg(v_x_370_);
lean_dec_ref(v_x_370_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx(lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_x_374_){
_start:
{
lean_object* v___x_375_; 
v___x_375_ = lp_lean_x2dstlc_Stlc_Tm_ctorIdx___redArg(v_x_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorIdx___boxed(lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_x_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = lp_lean_x2dstlc_Stlc_Tm_ctorIdx(v_a_376_, v_a_377_, v_x_378_);
lean_dec_ref(v_x_378_);
lean_dec(v_a_377_);
lean_dec(v_a_376_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(lean_object* v_t_380_, lean_object* v_k_381_){
_start:
{
switch(lean_obj_tag(v_t_380_))
{
case 0:
{
lean_object* v_00_u0393_382_; lean_object* v_T_383_; lean_object* v_a_384_; lean_object* v___x_385_; 
v_00_u0393_382_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_00_u0393_382_);
v_T_383_ = lean_ctor_get(v_t_380_, 1);
lean_inc(v_T_383_);
v_a_384_ = lean_ctor_get(v_t_380_, 2);
lean_inc_ref(v_a_384_);
lean_dec_ref_known(v_t_380_, 3);
v___x_385_ = lean_apply_3(v_k_381_, v_00_u0393_382_, v_T_383_, v_a_384_);
return v___x_385_;
}
case 1:
{
lean_object* v_A_386_; lean_object* v_00_u0393_387_; lean_object* v_B_388_; lean_object* v_a_389_; lean_object* v___x_390_; 
v_A_386_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_A_386_);
v_00_u0393_387_ = lean_ctor_get(v_t_380_, 1);
lean_inc(v_00_u0393_387_);
v_B_388_ = lean_ctor_get(v_t_380_, 2);
lean_inc(v_B_388_);
v_a_389_ = lean_ctor_get(v_t_380_, 3);
lean_inc_ref(v_a_389_);
lean_dec_ref_known(v_t_380_, 4);
v___x_390_ = lean_apply_4(v_k_381_, v_A_386_, v_00_u0393_387_, v_B_388_, v_a_389_);
return v___x_390_;
}
case 2:
{
lean_object* v_00_u0393_391_; lean_object* v_A_392_; lean_object* v_B_393_; lean_object* v_a_394_; lean_object* v_a_395_; lean_object* v___x_396_; 
v_00_u0393_391_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_00_u0393_391_);
v_A_392_ = lean_ctor_get(v_t_380_, 1);
lean_inc(v_A_392_);
v_B_393_ = lean_ctor_get(v_t_380_, 2);
lean_inc(v_B_393_);
v_a_394_ = lean_ctor_get(v_t_380_, 3);
lean_inc_ref(v_a_394_);
v_a_395_ = lean_ctor_get(v_t_380_, 4);
lean_inc_ref(v_a_395_);
lean_dec_ref_known(v_t_380_, 5);
v___x_396_ = lean_apply_5(v_k_381_, v_00_u0393_391_, v_A_392_, v_B_393_, v_a_394_, v_a_395_);
return v___x_396_;
}
case 5:
{
lean_object* v_00_u0393_397_; lean_object* v_T_398_; lean_object* v_a_399_; lean_object* v_a_400_; lean_object* v_a_401_; lean_object* v___x_402_; 
v_00_u0393_397_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_00_u0393_397_);
v_T_398_ = lean_ctor_get(v_t_380_, 1);
lean_inc(v_T_398_);
v_a_399_ = lean_ctor_get(v_t_380_, 2);
lean_inc_ref(v_a_399_);
v_a_400_ = lean_ctor_get(v_t_380_, 3);
lean_inc_ref(v_a_400_);
v_a_401_ = lean_ctor_get(v_t_380_, 4);
lean_inc_ref(v_a_401_);
lean_dec_ref_known(v_t_380_, 5);
v___x_402_ = lean_apply_5(v_k_381_, v_00_u0393_397_, v_T_398_, v_a_399_, v_a_400_, v_a_401_);
return v___x_402_;
}
case 7:
{
lean_object* v_00_u0393_403_; lean_object* v_a_404_; lean_object* v___x_405_; 
v_00_u0393_403_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_00_u0393_403_);
v_a_404_ = lean_ctor_get(v_t_380_, 1);
lean_inc_ref(v_a_404_);
lean_dec_ref_known(v_t_380_, 2);
v___x_405_ = lean_apply_2(v_k_381_, v_00_u0393_403_, v_a_404_);
return v___x_405_;
}
case 8:
{
lean_object* v_00_u0393_406_; lean_object* v_a_407_; lean_object* v___x_408_; 
v_00_u0393_406_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_00_u0393_406_);
v_a_407_ = lean_ctor_get(v_t_380_, 1);
lean_inc_ref(v_a_407_);
lean_dec_ref_known(v_t_380_, 2);
v___x_408_ = lean_apply_2(v_k_381_, v_00_u0393_406_, v_a_407_);
return v___x_408_;
}
case 9:
{
lean_object* v_00_u0393_409_; lean_object* v_a_410_; lean_object* v___x_411_; 
v_00_u0393_409_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_00_u0393_409_);
v_a_410_ = lean_ctor_get(v_t_380_, 1);
lean_inc_ref(v_a_410_);
lean_dec_ref_known(v_t_380_, 2);
v___x_411_ = lean_apply_2(v_k_381_, v_00_u0393_409_, v_a_410_);
return v___x_411_;
}
default: 
{
lean_object* v_00_u0393_412_; lean_object* v___x_413_; 
v_00_u0393_412_ = lean_ctor_get(v_t_380_, 0);
lean_inc(v_00_u0393_412_);
lean_dec_ref(v_t_380_);
v___x_413_ = lean_apply_1(v_k_381_, v_00_u0393_412_);
return v___x_413_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorElim(lean_object* v_motive_414_, lean_object* v_ctorIdx_415_, lean_object* v_a_416_, lean_object* v_a_417_, lean_object* v_t_418_, lean_object* v_h_419_, lean_object* v_k_420_){
_start:
{
lean_object* v___x_421_; 
v___x_421_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_418_, v_k_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ctorElim___boxed(lean_object* v_motive_422_, lean_object* v_ctorIdx_423_, lean_object* v_a_424_, lean_object* v_a_425_, lean_object* v_t_426_, lean_object* v_h_427_, lean_object* v_k_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim(v_motive_422_, v_ctorIdx_423_, v_a_424_, v_a_425_, v_t_426_, v_h_427_, v_k_428_);
lean_dec(v_a_425_);
lean_dec(v_a_424_);
lean_dec(v_ctorIdx_423_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_var_elim___redArg(lean_object* v_t_430_, lean_object* v_var_431_){
_start:
{
lean_object* v___x_432_; 
v___x_432_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_430_, v_var_431_);
return v___x_432_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_var_elim(lean_object* v_motive_433_, lean_object* v_a_434_, lean_object* v_a_435_, lean_object* v_t_436_, lean_object* v_h_437_, lean_object* v_var_438_){
_start:
{
lean_object* v___x_439_; 
v___x_439_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_436_, v_var_438_);
return v___x_439_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_var_elim___boxed(lean_object* v_motive_440_, lean_object* v_a_441_, lean_object* v_a_442_, lean_object* v_t_443_, lean_object* v_h_444_, lean_object* v_var_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = lp_lean_x2dstlc_Stlc_Tm_var_elim(v_motive_440_, v_a_441_, v_a_442_, v_t_443_, v_h_444_, v_var_445_);
lean_dec(v_a_442_);
lean_dec(v_a_441_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_lam_elim___redArg(lean_object* v_t_447_, lean_object* v_lam_448_){
_start:
{
lean_object* v___x_449_; 
v___x_449_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_447_, v_lam_448_);
return v___x_449_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_lam_elim(lean_object* v_motive_450_, lean_object* v_a_451_, lean_object* v_a_452_, lean_object* v_t_453_, lean_object* v_h_454_, lean_object* v_lam_455_){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_453_, v_lam_455_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_lam_elim___boxed(lean_object* v_motive_457_, lean_object* v_a_458_, lean_object* v_a_459_, lean_object* v_t_460_, lean_object* v_h_461_, lean_object* v_lam_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = lp_lean_x2dstlc_Stlc_Tm_lam_elim(v_motive_457_, v_a_458_, v_a_459_, v_t_460_, v_h_461_, v_lam_462_);
lean_dec(v_a_459_);
lean_dec(v_a_458_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_app_elim___redArg(lean_object* v_t_464_, lean_object* v_app_465_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_464_, v_app_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_app_elim(lean_object* v_motive_467_, lean_object* v_a_468_, lean_object* v_a_469_, lean_object* v_t_470_, lean_object* v_h_471_, lean_object* v_app_472_){
_start:
{
lean_object* v___x_473_; 
v___x_473_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_470_, v_app_472_);
return v___x_473_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_app_elim___boxed(lean_object* v_motive_474_, lean_object* v_a_475_, lean_object* v_a_476_, lean_object* v_t_477_, lean_object* v_h_478_, lean_object* v_app_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = lp_lean_x2dstlc_Stlc_Tm_app_elim(v_motive_474_, v_a_475_, v_a_476_, v_t_477_, v_h_478_, v_app_479_);
lean_dec(v_a_476_);
lean_dec(v_a_475_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_tru_elim___redArg(lean_object* v_t_481_, lean_object* v_tru_482_){
_start:
{
lean_object* v___x_483_; 
v___x_483_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_481_, v_tru_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_tru_elim(lean_object* v_motive_484_, lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_t_487_, lean_object* v_h_488_, lean_object* v_tru_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_487_, v_tru_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_tru_elim___boxed(lean_object* v_motive_491_, lean_object* v_a_492_, lean_object* v_a_493_, lean_object* v_t_494_, lean_object* v_h_495_, lean_object* v_tru_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = lp_lean_x2dstlc_Stlc_Tm_tru_elim(v_motive_491_, v_a_492_, v_a_493_, v_t_494_, v_h_495_, v_tru_496_);
lean_dec(v_a_493_);
lean_dec(v_a_492_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_fls_elim___redArg(lean_object* v_t_498_, lean_object* v_fls_499_){
_start:
{
lean_object* v___x_500_; 
v___x_500_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_498_, v_fls_499_);
return v___x_500_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_fls_elim(lean_object* v_motive_501_, lean_object* v_a_502_, lean_object* v_a_503_, lean_object* v_t_504_, lean_object* v_h_505_, lean_object* v_fls_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_504_, v_fls_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_fls_elim___boxed(lean_object* v_motive_508_, lean_object* v_a_509_, lean_object* v_a_510_, lean_object* v_t_511_, lean_object* v_h_512_, lean_object* v_fls_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = lp_lean_x2dstlc_Stlc_Tm_fls_elim(v_motive_508_, v_a_509_, v_a_510_, v_t_511_, v_h_512_, v_fls_513_);
lean_dec(v_a_510_);
lean_dec(v_a_509_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ite_elim___redArg(lean_object* v_t_515_, lean_object* v_ite_516_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_515_, v_ite_516_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ite_elim(lean_object* v_motive_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_t_521_, lean_object* v_h_522_, lean_object* v_ite_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_521_, v_ite_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_ite_elim___boxed(lean_object* v_motive_525_, lean_object* v_a_526_, lean_object* v_a_527_, lean_object* v_t_528_, lean_object* v_h_529_, lean_object* v_ite_530_){
_start:
{
lean_object* v_res_531_; 
v_res_531_ = lp_lean_x2dstlc_Stlc_Tm_ite_elim(v_motive_525_, v_a_526_, v_a_527_, v_t_528_, v_h_529_, v_ite_530_);
lean_dec(v_a_527_);
lean_dec(v_a_526_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_zero_elim___redArg(lean_object* v_t_532_, lean_object* v_zero_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_532_, v_zero_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_zero_elim(lean_object* v_motive_535_, lean_object* v_a_536_, lean_object* v_a_537_, lean_object* v_t_538_, lean_object* v_h_539_, lean_object* v_zero_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_538_, v_zero_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_zero_elim___boxed(lean_object* v_motive_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_t_545_, lean_object* v_h_546_, lean_object* v_zero_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = lp_lean_x2dstlc_Stlc_Tm_zero_elim(v_motive_542_, v_a_543_, v_a_544_, v_t_545_, v_h_546_, v_zero_547_);
lean_dec(v_a_544_);
lean_dec(v_a_543_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_succ_elim___redArg(lean_object* v_t_549_, lean_object* v_succ_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_549_, v_succ_550_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_succ_elim(lean_object* v_motive_552_, lean_object* v_a_553_, lean_object* v_a_554_, lean_object* v_t_555_, lean_object* v_h_556_, lean_object* v_succ_557_){
_start:
{
lean_object* v___x_558_; 
v___x_558_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_555_, v_succ_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_succ_elim___boxed(lean_object* v_motive_559_, lean_object* v_a_560_, lean_object* v_a_561_, lean_object* v_t_562_, lean_object* v_h_563_, lean_object* v_succ_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = lp_lean_x2dstlc_Stlc_Tm_succ_elim(v_motive_559_, v_a_560_, v_a_561_, v_t_562_, v_h_563_, v_succ_564_);
lean_dec(v_a_561_);
lean_dec(v_a_560_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_pred_elim___redArg(lean_object* v_t_566_, lean_object* v_pred_567_){
_start:
{
lean_object* v___x_568_; 
v___x_568_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_566_, v_pred_567_);
return v___x_568_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_pred_elim(lean_object* v_motive_569_, lean_object* v_a_570_, lean_object* v_a_571_, lean_object* v_t_572_, lean_object* v_h_573_, lean_object* v_pred_574_){
_start:
{
lean_object* v___x_575_; 
v___x_575_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_572_, v_pred_574_);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_pred_elim___boxed(lean_object* v_motive_576_, lean_object* v_a_577_, lean_object* v_a_578_, lean_object* v_t_579_, lean_object* v_h_580_, lean_object* v_pred_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = lp_lean_x2dstlc_Stlc_Tm_pred_elim(v_motive_576_, v_a_577_, v_a_578_, v_t_579_, v_h_580_, v_pred_581_);
lean_dec(v_a_578_);
lean_dec(v_a_577_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_iszero_elim___redArg(lean_object* v_t_583_, lean_object* v_iszero_584_){
_start:
{
lean_object* v___x_585_; 
v___x_585_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_583_, v_iszero_584_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_iszero_elim(lean_object* v_motive_586_, lean_object* v_a_587_, lean_object* v_a_588_, lean_object* v_t_589_, lean_object* v_h_590_, lean_object* v_iszero_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = lp_lean_x2dstlc_Stlc_Tm_ctorElim___redArg(v_t_589_, v_iszero_591_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Tm_iszero_elim___boxed(lean_object* v_motive_593_, lean_object* v_a_594_, lean_object* v_a_595_, lean_object* v_t_596_, lean_object* v_h_597_, lean_object* v_iszero_598_){
_start:
{
lean_object* v_res_599_; 
v_res_599_ = lp_lean_x2dstlc_Stlc_Tm_iszero_elim(v_motive_593_, v_a_594_, v_a_595_, v_t_596_, v_h_597_, v_iszero_598_);
lean_dec(v_a_595_);
lean_dec(v_a_594_);
return v_res_599_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Rename_ext___redArg(lean_object* v_00_u0394_600_, lean_object* v_00_u03c1_601_, lean_object* v_A_602_, lean_object* v_x_603_, lean_object* v_x_604_){
_start:
{
if (lean_obj_tag(v_x_604_) == 0)
{
lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_611_; 
lean_dec(v_x_603_);
lean_dec_ref(v_00_u03c1_601_);
v_isSharedCheck_611_ = !lean_is_exclusive(v_x_604_);
if (v_isSharedCheck_611_ == 0)
{
lean_object* v_unused_612_; lean_object* v_unused_613_; 
v_unused_612_ = lean_ctor_get(v_x_604_, 1);
lean_dec(v_unused_612_);
v_unused_613_ = lean_ctor_get(v_x_604_, 0);
lean_dec(v_unused_613_);
v___x_606_ = v_x_604_;
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
else
{
lean_dec(v_x_604_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___x_609_; 
if (v_isShared_607_ == 0)
{
lean_ctor_set(v___x_606_, 1, v_00_u0394_600_);
lean_ctor_set(v___x_606_, 0, v_A_602_);
v___x_609_ = v___x_606_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_A_602_);
lean_ctor_set(v_reuseFailAlloc_610_, 1, v_00_u0394_600_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
else
{
lean_object* v_a_614_; lean_object* v___x_616_; uint8_t v_isShared_617_; uint8_t v_isSharedCheck_622_; 
v_a_614_ = lean_ctor_get(v_x_604_, 3);
v_isSharedCheck_622_ = !lean_is_exclusive(v_x_604_);
if (v_isSharedCheck_622_ == 0)
{
lean_object* v_unused_623_; lean_object* v_unused_624_; lean_object* v_unused_625_; 
v_unused_623_ = lean_ctor_get(v_x_604_, 2);
lean_dec(v_unused_623_);
v_unused_624_ = lean_ctor_get(v_x_604_, 1);
lean_dec(v_unused_624_);
v_unused_625_ = lean_ctor_get(v_x_604_, 0);
lean_dec(v_unused_625_);
v___x_616_ = v_x_604_;
v_isShared_617_ = v_isSharedCheck_622_;
goto v_resetjp_615_;
}
else
{
lean_inc(v_a_614_);
lean_dec(v_x_604_);
v___x_616_ = lean_box(0);
v_isShared_617_ = v_isSharedCheck_622_;
goto v_resetjp_615_;
}
v_resetjp_615_:
{
lean_object* v___x_618_; lean_object* v___x_620_; 
lean_inc(v_x_603_);
v___x_618_ = lean_apply_2(v_00_u03c1_601_, v_x_603_, v_a_614_);
if (v_isShared_617_ == 0)
{
lean_ctor_set(v___x_616_, 3, v___x_618_);
lean_ctor_set(v___x_616_, 2, v_A_602_);
lean_ctor_set(v___x_616_, 1, v_x_603_);
lean_ctor_set(v___x_616_, 0, v_00_u0394_600_);
v___x_620_ = v___x_616_;
goto v_reusejp_619_;
}
else
{
lean_object* v_reuseFailAlloc_621_; 
v_reuseFailAlloc_621_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_621_, 0, v_00_u0394_600_);
lean_ctor_set(v_reuseFailAlloc_621_, 1, v_x_603_);
lean_ctor_set(v_reuseFailAlloc_621_, 2, v_A_602_);
lean_ctor_set(v_reuseFailAlloc_621_, 3, v___x_618_);
v___x_620_ = v_reuseFailAlloc_621_;
goto v_reusejp_619_;
}
v_reusejp_619_:
{
return v___x_620_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Rename_ext(lean_object* v_00_u0393_626_, lean_object* v_00_u0394_627_, lean_object* v_00_u03c1_628_, lean_object* v_A_629_, lean_object* v_x_630_, lean_object* v_x_631_){
_start:
{
lean_object* v___x_632_; 
v___x_632_ = lp_lean_x2dstlc_Stlc_Rename_ext___redArg(v_00_u0394_627_, v_00_u03c1_628_, v_A_629_, v_x_630_, v_x_631_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Rename_ext___boxed(lean_object* v_00_u0393_633_, lean_object* v_00_u0394_634_, lean_object* v_00_u03c1_635_, lean_object* v_A_636_, lean_object* v_x_637_, lean_object* v_x_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = lp_lean_x2dstlc_Stlc_Rename_ext(v_00_u0393_633_, v_00_u0394_634_, v_00_u03c1_635_, v_A_636_, v_x_637_, v_x_638_);
lean_dec(v_00_u0393_633_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_rename(lean_object* v_00_u0393_640_, lean_object* v_00_u0394_641_, lean_object* v_T_642_, lean_object* v_x_643_, lean_object* v_x_644_){
_start:
{
switch(lean_obj_tag(v_x_644_))
{
case 0:
{
lean_object* v_a_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_653_; 
lean_dec(v_00_u0393_640_);
v_a_645_ = lean_ctor_get(v_x_644_, 2);
v_isSharedCheck_653_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_653_ == 0)
{
lean_object* v_unused_654_; lean_object* v_unused_655_; 
v_unused_654_ = lean_ctor_get(v_x_644_, 1);
lean_dec(v_unused_654_);
v_unused_655_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_655_);
v___x_647_ = v_x_644_;
v_isShared_648_ = v_isSharedCheck_653_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_a_645_);
lean_dec(v_x_644_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_653_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v___x_649_; lean_object* v___x_651_; 
lean_inc(v_T_642_);
v___x_649_ = lean_apply_2(v_x_643_, v_T_642_, v_a_645_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 2, v___x_649_);
lean_ctor_set(v___x_647_, 1, v_T_642_);
lean_ctor_set(v___x_647_, 0, v_00_u0394_641_);
v___x_651_ = v___x_647_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v_00_u0394_641_);
lean_ctor_set(v_reuseFailAlloc_652_, 1, v_T_642_);
lean_ctor_set(v_reuseFailAlloc_652_, 2, v___x_649_);
v___x_651_ = v_reuseFailAlloc_652_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
return v___x_651_;
}
}
}
case 1:
{
lean_object* v_A_656_; lean_object* v_B_657_; lean_object* v_a_658_; lean_object* v___x_660_; uint8_t v_isShared_661_; uint8_t v_isSharedCheck_669_; 
lean_dec(v_T_642_);
v_A_656_ = lean_ctor_get(v_x_644_, 0);
v_B_657_ = lean_ctor_get(v_x_644_, 2);
v_a_658_ = lean_ctor_get(v_x_644_, 3);
v_isSharedCheck_669_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_669_ == 0)
{
lean_object* v_unused_670_; 
v_unused_670_ = lean_ctor_get(v_x_644_, 1);
lean_dec(v_unused_670_);
v___x_660_ = v_x_644_;
v_isShared_661_ = v_isSharedCheck_669_;
goto v_resetjp_659_;
}
else
{
lean_inc(v_a_658_);
lean_inc(v_B_657_);
lean_inc(v_A_656_);
lean_dec(v_x_644_);
v___x_660_ = lean_box(0);
v_isShared_661_ = v_isSharedCheck_669_;
goto v_resetjp_659_;
}
v_resetjp_659_:
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_667_; 
lean_inc(v_00_u0393_640_);
lean_inc_n(v_A_656_, 3);
v___x_662_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_662_, 0, v_A_656_);
lean_ctor_set(v___x_662_, 1, v_00_u0393_640_);
lean_inc_n(v_00_u0394_641_, 2);
v___x_663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_663_, 0, v_A_656_);
lean_ctor_set(v___x_663_, 1, v_00_u0394_641_);
v___x_664_ = lean_alloc_closure((void*)(lp_lean_x2dstlc_Stlc_Rename_ext___boxed), 6, 4);
lean_closure_set(v___x_664_, 0, v_00_u0393_640_);
lean_closure_set(v___x_664_, 1, v_00_u0394_641_);
lean_closure_set(v___x_664_, 2, v_x_643_);
lean_closure_set(v___x_664_, 3, v_A_656_);
lean_inc(v_B_657_);
v___x_665_ = lp_lean_x2dstlc_Stlc_rename(v___x_662_, v___x_663_, v_B_657_, v___x_664_, v_a_658_);
if (v_isShared_661_ == 0)
{
lean_ctor_set(v___x_660_, 3, v___x_665_);
lean_ctor_set(v___x_660_, 1, v_00_u0394_641_);
v___x_667_ = v___x_660_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v_A_656_);
lean_ctor_set(v_reuseFailAlloc_668_, 1, v_00_u0394_641_);
lean_ctor_set(v_reuseFailAlloc_668_, 2, v_B_657_);
lean_ctor_set(v_reuseFailAlloc_668_, 3, v___x_665_);
v___x_667_ = v_reuseFailAlloc_668_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
return v___x_667_;
}
}
}
case 2:
{
lean_object* v_A_671_; lean_object* v_a_672_; lean_object* v_a_673_; lean_object* v___x_675_; uint8_t v_isShared_676_; uint8_t v_isSharedCheck_683_; 
v_A_671_ = lean_ctor_get(v_x_644_, 1);
v_a_672_ = lean_ctor_get(v_x_644_, 3);
v_a_673_ = lean_ctor_get(v_x_644_, 4);
v_isSharedCheck_683_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_683_ == 0)
{
lean_object* v_unused_684_; lean_object* v_unused_685_; 
v_unused_684_ = lean_ctor_get(v_x_644_, 2);
lean_dec(v_unused_684_);
v_unused_685_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_685_);
v___x_675_ = v_x_644_;
v_isShared_676_ = v_isSharedCheck_683_;
goto v_resetjp_674_;
}
else
{
lean_inc(v_a_673_);
lean_inc(v_a_672_);
lean_inc(v_A_671_);
lean_dec(v_x_644_);
v___x_675_ = lean_box(0);
v_isShared_676_ = v_isSharedCheck_683_;
goto v_resetjp_674_;
}
v_resetjp_674_:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_681_; 
lean_inc(v_T_642_);
lean_inc_n(v_A_671_, 2);
v___x_677_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_677_, 0, v_A_671_);
lean_ctor_set(v___x_677_, 1, v_T_642_);
lean_inc_ref(v_x_643_);
lean_inc_n(v_00_u0394_641_, 2);
lean_inc(v_00_u0393_640_);
v___x_678_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v___x_677_, v_x_643_, v_a_672_);
v___x_679_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v_A_671_, v_x_643_, v_a_673_);
if (v_isShared_676_ == 0)
{
lean_ctor_set(v___x_675_, 4, v___x_679_);
lean_ctor_set(v___x_675_, 3, v___x_678_);
lean_ctor_set(v___x_675_, 2, v_T_642_);
lean_ctor_set(v___x_675_, 0, v_00_u0394_641_);
v___x_681_ = v___x_675_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v_00_u0394_641_);
lean_ctor_set(v_reuseFailAlloc_682_, 1, v_A_671_);
lean_ctor_set(v_reuseFailAlloc_682_, 2, v_T_642_);
lean_ctor_set(v_reuseFailAlloc_682_, 3, v___x_678_);
lean_ctor_set(v_reuseFailAlloc_682_, 4, v___x_679_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
}
case 3:
{
lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_692_; 
lean_dec_ref(v_x_643_);
lean_dec(v_T_642_);
lean_dec(v_00_u0393_640_);
v_isSharedCheck_692_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_692_ == 0)
{
lean_object* v_unused_693_; 
v_unused_693_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_693_);
v___x_687_ = v_x_644_;
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
else
{
lean_dec(v_x_644_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_690_; 
if (v_isShared_688_ == 0)
{
lean_ctor_set(v___x_687_, 0, v_00_u0394_641_);
v___x_690_ = v___x_687_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_00_u0394_641_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
case 4:
{
lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_700_; 
lean_dec_ref(v_x_643_);
lean_dec(v_T_642_);
lean_dec(v_00_u0393_640_);
v_isSharedCheck_700_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_700_ == 0)
{
lean_object* v_unused_701_; 
v_unused_701_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_701_);
v___x_695_ = v_x_644_;
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
else
{
lean_dec(v_x_644_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_698_; 
if (v_isShared_696_ == 0)
{
lean_ctor_set(v___x_695_, 0, v_00_u0394_641_);
v___x_698_ = v___x_695_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v_00_u0394_641_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
return v___x_698_;
}
}
}
case 5:
{
lean_object* v_a_702_; lean_object* v_a_703_; lean_object* v_a_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_715_; 
v_a_702_ = lean_ctor_get(v_x_644_, 2);
v_a_703_ = lean_ctor_get(v_x_644_, 3);
v_a_704_ = lean_ctor_get(v_x_644_, 4);
v_isSharedCheck_715_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_715_ == 0)
{
lean_object* v_unused_716_; lean_object* v_unused_717_; 
v_unused_716_ = lean_ctor_get(v_x_644_, 1);
lean_dec(v_unused_716_);
v_unused_717_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_717_);
v___x_706_ = v_x_644_;
v_isShared_707_ = v_isSharedCheck_715_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_a_704_);
lean_inc(v_a_703_);
lean_inc(v_a_702_);
lean_dec(v_x_644_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_715_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_713_; 
v___x_708_ = lean_box(0);
lean_inc_ref_n(v_x_643_, 2);
lean_inc_n(v_00_u0394_641_, 3);
lean_inc_n(v_00_u0393_640_, 2);
v___x_709_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v___x_708_, v_x_643_, v_a_702_);
lean_inc_n(v_T_642_, 2);
v___x_710_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v_T_642_, v_x_643_, v_a_703_);
v___x_711_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v_T_642_, v_x_643_, v_a_704_);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 4, v___x_711_);
lean_ctor_set(v___x_706_, 3, v___x_710_);
lean_ctor_set(v___x_706_, 2, v___x_709_);
lean_ctor_set(v___x_706_, 1, v_T_642_);
lean_ctor_set(v___x_706_, 0, v_00_u0394_641_);
v___x_713_ = v___x_706_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(5, 5, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v_00_u0394_641_);
lean_ctor_set(v_reuseFailAlloc_714_, 1, v_T_642_);
lean_ctor_set(v_reuseFailAlloc_714_, 2, v___x_709_);
lean_ctor_set(v_reuseFailAlloc_714_, 3, v___x_710_);
lean_ctor_set(v_reuseFailAlloc_714_, 4, v___x_711_);
v___x_713_ = v_reuseFailAlloc_714_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
return v___x_713_;
}
}
}
case 6:
{
lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_724_; 
lean_dec_ref(v_x_643_);
lean_dec(v_T_642_);
lean_dec(v_00_u0393_640_);
v_isSharedCheck_724_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_724_ == 0)
{
lean_object* v_unused_725_; 
v_unused_725_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_725_);
v___x_719_ = v_x_644_;
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
else
{
lean_dec(v_x_644_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_722_; 
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 0, v_00_u0394_641_);
v___x_722_ = v___x_719_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_00_u0394_641_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
case 7:
{
lean_object* v_a_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_735_; 
lean_dec(v_T_642_);
v_a_726_ = lean_ctor_get(v_x_644_, 1);
v_isSharedCheck_735_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_735_ == 0)
{
lean_object* v_unused_736_; 
v_unused_736_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_736_);
v___x_728_ = v_x_644_;
v_isShared_729_ = v_isSharedCheck_735_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_a_726_);
lean_dec(v_x_644_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_735_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_733_; 
v___x_730_ = lean_box(1);
lean_inc(v_00_u0394_641_);
v___x_731_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v___x_730_, v_x_643_, v_a_726_);
if (v_isShared_729_ == 0)
{
lean_ctor_set(v___x_728_, 1, v___x_731_);
lean_ctor_set(v___x_728_, 0, v_00_u0394_641_);
v___x_733_ = v___x_728_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v_00_u0394_641_);
lean_ctor_set(v_reuseFailAlloc_734_, 1, v___x_731_);
v___x_733_ = v_reuseFailAlloc_734_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
return v___x_733_;
}
}
}
case 8:
{
lean_object* v_a_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_746_; 
lean_dec(v_T_642_);
v_a_737_ = lean_ctor_get(v_x_644_, 1);
v_isSharedCheck_746_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_746_ == 0)
{
lean_object* v_unused_747_; 
v_unused_747_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_747_);
v___x_739_ = v_x_644_;
v_isShared_740_ = v_isSharedCheck_746_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_a_737_);
lean_dec(v_x_644_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_746_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_744_; 
v___x_741_ = lean_box(1);
lean_inc(v_00_u0394_641_);
v___x_742_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v___x_741_, v_x_643_, v_a_737_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 1, v___x_742_);
lean_ctor_set(v___x_739_, 0, v_00_u0394_641_);
v___x_744_ = v___x_739_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_745_; 
v_reuseFailAlloc_745_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_745_, 0, v_00_u0394_641_);
lean_ctor_set(v_reuseFailAlloc_745_, 1, v___x_742_);
v___x_744_ = v_reuseFailAlloc_745_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
return v___x_744_;
}
}
}
default: 
{
lean_object* v_a_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_757_; 
lean_dec(v_T_642_);
v_a_748_ = lean_ctor_get(v_x_644_, 1);
v_isSharedCheck_757_ = !lean_is_exclusive(v_x_644_);
if (v_isSharedCheck_757_ == 0)
{
lean_object* v_unused_758_; 
v_unused_758_ = lean_ctor_get(v_x_644_, 0);
lean_dec(v_unused_758_);
v___x_750_ = v_x_644_;
v_isShared_751_ = v_isSharedCheck_757_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_a_748_);
lean_dec(v_x_644_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_757_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_755_; 
v___x_752_ = lean_box(1);
lean_inc(v_00_u0394_641_);
v___x_753_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_640_, v_00_u0394_641_, v___x_752_, v_x_643_, v_a_748_);
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 1, v___x_753_);
lean_ctor_set(v___x_750_, 0, v_00_u0394_641_);
v___x_755_ = v___x_750_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v_00_u0394_641_);
lean_ctor_set(v_reuseFailAlloc_756_, 1, v___x_753_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
return v___x_755_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_shift___lam__0(lean_object* v_00_u0393_759_, lean_object* v_A_760_, lean_object* v_T_761_, lean_object* v_x_762_){
_start:
{
lean_object* v___x_763_; 
v___x_763_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_763_, 0, v_00_u0393_759_);
lean_ctor_set(v___x_763_, 1, v_T_761_);
lean_ctor_set(v___x_763_, 2, v_A_760_);
lean_ctor_set(v___x_763_, 3, v_x_762_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_shift(lean_object* v_00_u0393_764_, lean_object* v_T_765_, lean_object* v_A_766_, lean_object* v_a_767_){
_start:
{
lean_object* v___f_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
lean_inc(v_A_766_);
lean_inc_n(v_00_u0393_764_, 2);
v___f_768_ = lean_alloc_closure((void*)(lp_lean_x2dstlc_Stlc_shift___lam__0), 4, 2);
lean_closure_set(v___f_768_, 0, v_00_u0393_764_);
lean_closure_set(v___f_768_, 1, v_A_766_);
v___x_769_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_769_, 0, v_A_766_);
lean_ctor_set(v___x_769_, 1, v_00_u0393_764_);
v___x_770_ = lp_lean_x2dstlc_Stlc_rename(v_00_u0393_764_, v___x_769_, v_T_765_, v___f_768_, v_a_767_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_ext___redArg(lean_object* v_00_u0394_771_, lean_object* v_00_u03c3_772_, lean_object* v_A_773_, lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
if (lean_obj_tag(v_x_775_) == 0)
{
lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_784_; 
lean_dec(v_x_774_);
lean_dec_ref(v_00_u03c3_772_);
v_isSharedCheck_784_ = !lean_is_exclusive(v_x_775_);
if (v_isSharedCheck_784_ == 0)
{
lean_object* v_unused_785_; lean_object* v_unused_786_; 
v_unused_785_ = lean_ctor_get(v_x_775_, 1);
lean_dec(v_unused_785_);
v_unused_786_ = lean_ctor_get(v_x_775_, 0);
lean_dec(v_unused_786_);
v___x_777_ = v_x_775_;
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
else
{
lean_dec(v_x_775_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_779_; lean_object* v___x_781_; 
lean_inc(v_00_u0394_771_);
lean_inc_n(v_A_773_, 2);
v___x_779_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_779_, 0, v_A_773_);
lean_ctor_set(v___x_779_, 1, v_00_u0394_771_);
if (v_isShared_778_ == 0)
{
lean_ctor_set(v___x_777_, 1, v_00_u0394_771_);
lean_ctor_set(v___x_777_, 0, v_A_773_);
v___x_781_ = v___x_777_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v_A_773_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v_00_u0394_771_);
v___x_781_ = v_reuseFailAlloc_783_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_782_; 
v___x_782_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_782_, 0, v___x_779_);
lean_ctor_set(v___x_782_, 1, v_A_773_);
lean_ctor_set(v___x_782_, 2, v___x_781_);
return v___x_782_;
}
}
}
else
{
lean_object* v_a_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v_a_787_ = lean_ctor_get(v_x_775_, 3);
lean_inc_ref(v_a_787_);
lean_dec_ref_known(v_x_775_, 4);
lean_inc(v_x_774_);
v___x_788_ = lean_apply_2(v_00_u03c3_772_, v_x_774_, v_a_787_);
v___x_789_ = lp_lean_x2dstlc_Stlc_shift(v_00_u0394_771_, v_x_774_, v_A_773_, v___x_788_);
return v___x_789_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_ext(lean_object* v_00_u0393_790_, lean_object* v_00_u0394_791_, lean_object* v_00_u03c3_792_, lean_object* v_A_793_, lean_object* v_x_794_, lean_object* v_x_795_){
_start:
{
lean_object* v___x_796_; 
v___x_796_ = lp_lean_x2dstlc_Stlc_Subst_ext___redArg(v_00_u0394_791_, v_00_u03c3_792_, v_A_793_, v_x_794_, v_x_795_);
return v___x_796_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_ext___boxed(lean_object* v_00_u0393_797_, lean_object* v_00_u0394_798_, lean_object* v_00_u03c3_799_, lean_object* v_A_800_, lean_object* v_x_801_, lean_object* v_x_802_){
_start:
{
lean_object* v_res_803_; 
v_res_803_ = lp_lean_x2dstlc_Stlc_Subst_ext(v_00_u0393_797_, v_00_u0394_798_, v_00_u03c3_799_, v_A_800_, v_x_801_, v_x_802_);
lean_dec(v_00_u0393_797_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_subst(lean_object* v_00_u0393_804_, lean_object* v_00_u0394_805_, lean_object* v_T_806_, lean_object* v_x_807_, lean_object* v_x_808_){
_start:
{
switch(lean_obj_tag(v_x_808_))
{
case 0:
{
lean_object* v_a_809_; lean_object* v___x_810_; 
lean_dec(v_00_u0394_805_);
lean_dec(v_00_u0393_804_);
v_a_809_ = lean_ctor_get(v_x_808_, 2);
lean_inc_ref(v_a_809_);
lean_dec_ref_known(v_x_808_, 3);
v___x_810_ = lean_apply_2(v_x_807_, v_T_806_, v_a_809_);
return v___x_810_;
}
case 1:
{
lean_object* v_A_811_; lean_object* v_B_812_; lean_object* v_a_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_824_; 
lean_dec(v_T_806_);
v_A_811_ = lean_ctor_get(v_x_808_, 0);
v_B_812_ = lean_ctor_get(v_x_808_, 2);
v_a_813_ = lean_ctor_get(v_x_808_, 3);
v_isSharedCheck_824_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_824_ == 0)
{
lean_object* v_unused_825_; 
v_unused_825_ = lean_ctor_get(v_x_808_, 1);
lean_dec(v_unused_825_);
v___x_815_ = v_x_808_;
v_isShared_816_ = v_isSharedCheck_824_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_a_813_);
lean_inc(v_B_812_);
lean_inc(v_A_811_);
lean_dec(v_x_808_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_824_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_822_; 
lean_inc(v_00_u0393_804_);
lean_inc_n(v_A_811_, 3);
v___x_817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_817_, 0, v_A_811_);
lean_ctor_set(v___x_817_, 1, v_00_u0393_804_);
lean_inc_n(v_00_u0394_805_, 2);
v___x_818_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_818_, 0, v_A_811_);
lean_ctor_set(v___x_818_, 1, v_00_u0394_805_);
v___x_819_ = lean_alloc_closure((void*)(lp_lean_x2dstlc_Stlc_Subst_ext___boxed), 6, 4);
lean_closure_set(v___x_819_, 0, v_00_u0393_804_);
lean_closure_set(v___x_819_, 1, v_00_u0394_805_);
lean_closure_set(v___x_819_, 2, v_x_807_);
lean_closure_set(v___x_819_, 3, v_A_811_);
lean_inc(v_B_812_);
v___x_820_ = lp_lean_x2dstlc_Stlc_subst(v___x_817_, v___x_818_, v_B_812_, v___x_819_, v_a_813_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 3, v___x_820_);
lean_ctor_set(v___x_815_, 1, v_00_u0394_805_);
v___x_822_ = v___x_815_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_A_811_);
lean_ctor_set(v_reuseFailAlloc_823_, 1, v_00_u0394_805_);
lean_ctor_set(v_reuseFailAlloc_823_, 2, v_B_812_);
lean_ctor_set(v_reuseFailAlloc_823_, 3, v___x_820_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
}
case 2:
{
lean_object* v_A_826_; lean_object* v_a_827_; lean_object* v_a_828_; lean_object* v___x_830_; uint8_t v_isShared_831_; uint8_t v_isSharedCheck_838_; 
v_A_826_ = lean_ctor_get(v_x_808_, 1);
v_a_827_ = lean_ctor_get(v_x_808_, 3);
v_a_828_ = lean_ctor_get(v_x_808_, 4);
v_isSharedCheck_838_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_838_ == 0)
{
lean_object* v_unused_839_; lean_object* v_unused_840_; 
v_unused_839_ = lean_ctor_get(v_x_808_, 2);
lean_dec(v_unused_839_);
v_unused_840_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_840_);
v___x_830_ = v_x_808_;
v_isShared_831_ = v_isSharedCheck_838_;
goto v_resetjp_829_;
}
else
{
lean_inc(v_a_828_);
lean_inc(v_a_827_);
lean_inc(v_A_826_);
lean_dec(v_x_808_);
v___x_830_ = lean_box(0);
v_isShared_831_ = v_isSharedCheck_838_;
goto v_resetjp_829_;
}
v_resetjp_829_:
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_836_; 
lean_inc(v_T_806_);
lean_inc_n(v_A_826_, 2);
v___x_832_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_832_, 0, v_A_826_);
lean_ctor_set(v___x_832_, 1, v_T_806_);
lean_inc_ref(v_x_807_);
lean_inc_n(v_00_u0394_805_, 2);
lean_inc(v_00_u0393_804_);
v___x_833_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v___x_832_, v_x_807_, v_a_827_);
v___x_834_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v_A_826_, v_x_807_, v_a_828_);
if (v_isShared_831_ == 0)
{
lean_ctor_set(v___x_830_, 4, v___x_834_);
lean_ctor_set(v___x_830_, 3, v___x_833_);
lean_ctor_set(v___x_830_, 2, v_T_806_);
lean_ctor_set(v___x_830_, 0, v_00_u0394_805_);
v___x_836_ = v___x_830_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v_00_u0394_805_);
lean_ctor_set(v_reuseFailAlloc_837_, 1, v_A_826_);
lean_ctor_set(v_reuseFailAlloc_837_, 2, v_T_806_);
lean_ctor_set(v_reuseFailAlloc_837_, 3, v___x_833_);
lean_ctor_set(v_reuseFailAlloc_837_, 4, v___x_834_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
return v___x_836_;
}
}
}
case 3:
{
lean_object* v___x_842_; uint8_t v_isShared_843_; uint8_t v_isSharedCheck_847_; 
lean_dec_ref(v_x_807_);
lean_dec(v_T_806_);
lean_dec(v_00_u0393_804_);
v_isSharedCheck_847_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_847_ == 0)
{
lean_object* v_unused_848_; 
v_unused_848_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_848_);
v___x_842_ = v_x_808_;
v_isShared_843_ = v_isSharedCheck_847_;
goto v_resetjp_841_;
}
else
{
lean_dec(v_x_808_);
v___x_842_ = lean_box(0);
v_isShared_843_ = v_isSharedCheck_847_;
goto v_resetjp_841_;
}
v_resetjp_841_:
{
lean_object* v___x_845_; 
if (v_isShared_843_ == 0)
{
lean_ctor_set(v___x_842_, 0, v_00_u0394_805_);
v___x_845_ = v___x_842_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v_00_u0394_805_);
v___x_845_ = v_reuseFailAlloc_846_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
return v___x_845_;
}
}
}
case 4:
{
lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_855_; 
lean_dec_ref(v_x_807_);
lean_dec(v_T_806_);
lean_dec(v_00_u0393_804_);
v_isSharedCheck_855_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_855_ == 0)
{
lean_object* v_unused_856_; 
v_unused_856_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_856_);
v___x_850_ = v_x_808_;
v_isShared_851_ = v_isSharedCheck_855_;
goto v_resetjp_849_;
}
else
{
lean_dec(v_x_808_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_855_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
lean_object* v___x_853_; 
if (v_isShared_851_ == 0)
{
lean_ctor_set(v___x_850_, 0, v_00_u0394_805_);
v___x_853_ = v___x_850_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v_00_u0394_805_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
}
}
}
case 5:
{
lean_object* v_a_857_; lean_object* v_a_858_; lean_object* v_a_859_; lean_object* v___x_861_; uint8_t v_isShared_862_; uint8_t v_isSharedCheck_870_; 
v_a_857_ = lean_ctor_get(v_x_808_, 2);
v_a_858_ = lean_ctor_get(v_x_808_, 3);
v_a_859_ = lean_ctor_get(v_x_808_, 4);
v_isSharedCheck_870_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_870_ == 0)
{
lean_object* v_unused_871_; lean_object* v_unused_872_; 
v_unused_871_ = lean_ctor_get(v_x_808_, 1);
lean_dec(v_unused_871_);
v_unused_872_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_872_);
v___x_861_ = v_x_808_;
v_isShared_862_ = v_isSharedCheck_870_;
goto v_resetjp_860_;
}
else
{
lean_inc(v_a_859_);
lean_inc(v_a_858_);
lean_inc(v_a_857_);
lean_dec(v_x_808_);
v___x_861_ = lean_box(0);
v_isShared_862_ = v_isSharedCheck_870_;
goto v_resetjp_860_;
}
v_resetjp_860_:
{
lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_868_; 
v___x_863_ = lean_box(0);
lean_inc_ref_n(v_x_807_, 2);
lean_inc_n(v_00_u0394_805_, 3);
lean_inc_n(v_00_u0393_804_, 2);
v___x_864_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v___x_863_, v_x_807_, v_a_857_);
lean_inc_n(v_T_806_, 2);
v___x_865_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v_T_806_, v_x_807_, v_a_858_);
v___x_866_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v_T_806_, v_x_807_, v_a_859_);
if (v_isShared_862_ == 0)
{
lean_ctor_set(v___x_861_, 4, v___x_866_);
lean_ctor_set(v___x_861_, 3, v___x_865_);
lean_ctor_set(v___x_861_, 2, v___x_864_);
lean_ctor_set(v___x_861_, 1, v_T_806_);
lean_ctor_set(v___x_861_, 0, v_00_u0394_805_);
v___x_868_ = v___x_861_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(5, 5, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_00_u0394_805_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v_T_806_);
lean_ctor_set(v_reuseFailAlloc_869_, 2, v___x_864_);
lean_ctor_set(v_reuseFailAlloc_869_, 3, v___x_865_);
lean_ctor_set(v_reuseFailAlloc_869_, 4, v___x_866_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
case 6:
{
lean_object* v___x_874_; uint8_t v_isShared_875_; uint8_t v_isSharedCheck_879_; 
lean_dec_ref(v_x_807_);
lean_dec(v_T_806_);
lean_dec(v_00_u0393_804_);
v_isSharedCheck_879_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_879_ == 0)
{
lean_object* v_unused_880_; 
v_unused_880_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_880_);
v___x_874_ = v_x_808_;
v_isShared_875_ = v_isSharedCheck_879_;
goto v_resetjp_873_;
}
else
{
lean_dec(v_x_808_);
v___x_874_ = lean_box(0);
v_isShared_875_ = v_isSharedCheck_879_;
goto v_resetjp_873_;
}
v_resetjp_873_:
{
lean_object* v___x_877_; 
if (v_isShared_875_ == 0)
{
lean_ctor_set(v___x_874_, 0, v_00_u0394_805_);
v___x_877_ = v___x_874_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_00_u0394_805_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
}
case 7:
{
lean_object* v_a_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_890_; 
lean_dec(v_T_806_);
v_a_881_ = lean_ctor_get(v_x_808_, 1);
v_isSharedCheck_890_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_890_ == 0)
{
lean_object* v_unused_891_; 
v_unused_891_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_891_);
v___x_883_ = v_x_808_;
v_isShared_884_ = v_isSharedCheck_890_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_a_881_);
lean_dec(v_x_808_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_890_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_888_; 
v___x_885_ = lean_box(1);
lean_inc(v_00_u0394_805_);
v___x_886_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v___x_885_, v_x_807_, v_a_881_);
if (v_isShared_884_ == 0)
{
lean_ctor_set(v___x_883_, 1, v___x_886_);
lean_ctor_set(v___x_883_, 0, v_00_u0394_805_);
v___x_888_ = v___x_883_;
goto v_reusejp_887_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v_00_u0394_805_);
lean_ctor_set(v_reuseFailAlloc_889_, 1, v___x_886_);
v___x_888_ = v_reuseFailAlloc_889_;
goto v_reusejp_887_;
}
v_reusejp_887_:
{
return v___x_888_;
}
}
}
case 8:
{
lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_901_; 
lean_dec(v_T_806_);
v_a_892_ = lean_ctor_get(v_x_808_, 1);
v_isSharedCheck_901_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_901_ == 0)
{
lean_object* v_unused_902_; 
v_unused_902_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_902_);
v___x_894_ = v_x_808_;
v_isShared_895_ = v_isSharedCheck_901_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_dec(v_x_808_);
v___x_894_ = lean_box(0);
v_isShared_895_ = v_isSharedCheck_901_;
goto v_resetjp_893_;
}
v_resetjp_893_:
{
lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_899_; 
v___x_896_ = lean_box(1);
lean_inc(v_00_u0394_805_);
v___x_897_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v___x_896_, v_x_807_, v_a_892_);
if (v_isShared_895_ == 0)
{
lean_ctor_set(v___x_894_, 1, v___x_897_);
lean_ctor_set(v___x_894_, 0, v_00_u0394_805_);
v___x_899_ = v___x_894_;
goto v_reusejp_898_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_00_u0394_805_);
lean_ctor_set(v_reuseFailAlloc_900_, 1, v___x_897_);
v___x_899_ = v_reuseFailAlloc_900_;
goto v_reusejp_898_;
}
v_reusejp_898_:
{
return v___x_899_;
}
}
}
default: 
{
lean_object* v_a_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_912_; 
lean_dec(v_T_806_);
v_a_903_ = lean_ctor_get(v_x_808_, 1);
v_isSharedCheck_912_ = !lean_is_exclusive(v_x_808_);
if (v_isSharedCheck_912_ == 0)
{
lean_object* v_unused_913_; 
v_unused_913_ = lean_ctor_get(v_x_808_, 0);
lean_dec(v_unused_913_);
v___x_905_ = v_x_808_;
v_isShared_906_ = v_isSharedCheck_912_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_a_903_);
lean_dec(v_x_808_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_912_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_910_; 
v___x_907_ = lean_box(1);
lean_inc(v_00_u0394_805_);
v___x_908_ = lp_lean_x2dstlc_Stlc_subst(v_00_u0393_804_, v_00_u0394_805_, v___x_907_, v_x_807_, v_a_903_);
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 1, v___x_908_);
lean_ctor_set(v___x_905_, 0, v_00_u0394_805_);
v___x_910_ = v___x_905_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v_00_u0394_805_);
lean_ctor_set(v_reuseFailAlloc_911_, 1, v___x_908_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single___redArg(lean_object* v_00_u0393_914_, lean_object* v_s_915_, lean_object* v_x_916_, lean_object* v_x_917_){
_start:
{
if (lean_obj_tag(v_x_917_) == 0)
{
lean_dec(v_x_916_);
lean_dec(v_00_u0393_914_);
lean_inc_ref(v_s_915_);
return v_s_915_;
}
else
{
lean_object* v_a_918_; lean_object* v___x_919_; 
v_a_918_ = lean_ctor_get(v_x_917_, 3);
lean_inc_ref(v_a_918_);
v___x_919_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_919_, 0, v_00_u0393_914_);
lean_ctor_set(v___x_919_, 1, v_x_916_);
lean_ctor_set(v___x_919_, 2, v_a_918_);
return v___x_919_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single___redArg___boxed(lean_object* v_00_u0393_920_, lean_object* v_s_921_, lean_object* v_x_922_, lean_object* v_x_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = lp_lean_x2dstlc_Stlc_Subst_single___redArg(v_00_u0393_920_, v_s_921_, v_x_922_, v_x_923_);
lean_dec_ref(v_x_923_);
lean_dec_ref(v_s_921_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single(lean_object* v_00_u0393_925_, lean_object* v_T_926_, lean_object* v_s_927_, lean_object* v_x_928_, lean_object* v_x_929_){
_start:
{
lean_object* v___x_930_; 
v___x_930_ = lp_lean_x2dstlc_Stlc_Subst_single___redArg(v_00_u0393_925_, v_s_927_, v_x_928_, v_x_929_);
return v___x_930_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_Subst_single___boxed(lean_object* v_00_u0393_931_, lean_object* v_T_932_, lean_object* v_s_933_, lean_object* v_x_934_, lean_object* v_x_935_){
_start:
{
lean_object* v_res_936_; 
v_res_936_ = lp_lean_x2dstlc_Stlc_Subst_single(v_00_u0393_931_, v_T_932_, v_s_933_, v_x_934_, v_x_935_);
lean_dec_ref(v_x_935_);
lean_dec_ref(v_s_933_);
lean_dec(v_T_932_);
return v_res_936_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc_betaReduce(lean_object* v_A_937_, lean_object* v_00_u0393_938_, lean_object* v_B_939_, lean_object* v_t_940_, lean_object* v_s_941_){
_start:
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
lean_inc_n(v_00_u0393_938_, 2);
lean_inc(v_A_937_);
v___x_942_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_942_, 0, v_A_937_);
lean_ctor_set(v___x_942_, 1, v_00_u0393_938_);
v___x_943_ = lean_alloc_closure((void*)(lp_lean_x2dstlc_Stlc_Subst_single___boxed), 5, 3);
lean_closure_set(v___x_943_, 0, v_00_u0393_938_);
lean_closure_set(v___x_943_, 1, v_A_937_);
lean_closure_set(v___x_943_, 2, v_s_941_);
v___x_944_ = lp_lean_x2dstlc_Stlc_subst(v___x_942_, v_00_u0393_938_, v_B_939_, v___x_943_, v_t_940_);
return v___x_944_;
}
}
static lean_object* _init_lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__1(void){
_start:
{
lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_966_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__0));
v___x_967_ = l_String_toRawSubstring_x27(v___x_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1(lean_object* v_x_984_, lean_object* v_a_985_, lean_object* v_a_986_){
_start:
{
lean_object* v___x_987_; uint8_t v___x_988_; 
v___x_987_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1));
lean_inc(v_x_984_);
v___x_988_ = l_Lean_Syntax_isOfKind(v_x_984_, v___x_987_);
if (v___x_988_ == 0)
{
lean_object* v___x_989_; lean_object* v___x_990_; 
lean_dec(v_x_984_);
v___x_989_ = lean_box(1);
v___x_990_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_990_, 0, v___x_989_);
lean_ctor_set(v___x_990_, 1, v_a_986_);
return v___x_990_;
}
else
{
lean_object* v_quotContext_991_; lean_object* v_currMacroScope_992_; lean_object* v_ref_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; uint8_t v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
v_quotContext_991_ = lean_ctor_get(v_a_985_, 1);
v_currMacroScope_992_ = lean_ctor_get(v_a_985_, 2);
v_ref_993_ = lean_ctor_get(v_a_985_, 5);
v___x_994_ = lean_unsigned_to_nat(0u);
v___x_995_ = l_Lean_Syntax_getArg(v_x_984_, v___x_994_);
v___x_996_ = lean_unsigned_to_nat(2u);
v___x_997_ = l_Lean_Syntax_getArg(v_x_984_, v___x_996_);
lean_dec(v_x_984_);
v___x_998_ = 0;
v___x_999_ = l_Lean_SourceInfo_fromRef(v_ref_993_, v___x_998_);
v___x_1000_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4));
v___x_1001_ = lean_obj_once(&lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__1, &lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__1_once, _init_lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__1);
v___x_1002_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__2));
lean_inc(v_currMacroScope_992_);
lean_inc(v_quotContext_991_);
v___x_1003_ = l_Lean_addMacroScope(v_quotContext_991_, v___x_1002_, v_currMacroScope_992_);
v___x_1004_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___closed__7));
lean_inc_n(v___x_999_, 2);
v___x_1005_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1005_, 0, v___x_999_);
lean_ctor_set(v___x_1005_, 1, v___x_1001_);
lean_ctor_set(v___x_1005_, 2, v___x_1003_);
lean_ctor_set(v___x_1005_, 3, v___x_1004_);
v___x_1006_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__16));
v___x_1007_ = l_Lean_Syntax_node2(v___x_999_, v___x_1006_, v___x_995_, v___x_997_);
v___x_1008_ = l_Lean_Syntax_node2(v___x_999_, v___x_1000_, v___x_1005_, v___x_1007_);
v___x_1009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1009_, 0, v___x_1008_);
lean_ctor_set(v___x_1009_, 1, v_a_986_);
return v___x_1009_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1___boxed(lean_object* v_x_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u27f6____1(v_x_1010_, v_a_1011_, v_a_1012_);
lean_dec_ref(v_a_1011_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Step__1(lean_object* v_x_1014_, lean_object* v_a_1015_, lean_object* v_a_1016_){
_start:
{
lean_object* v___x_1017_; uint8_t v___x_1018_; 
v___x_1017_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______macroRules__Stlc__term___u21d2____1___closed__4));
lean_inc(v_x_1014_);
v___x_1018_ = l_Lean_Syntax_isOfKind(v_x_1014_, v___x_1017_);
if (v___x_1018_ == 0)
{
lean_object* v___x_1019_; lean_object* v___x_1020_; 
lean_dec(v_x_1014_);
v___x_1019_ = lean_box(0);
v___x_1020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1020_, 0, v___x_1019_);
lean_ctor_set(v___x_1020_, 1, v_a_1016_);
return v___x_1020_;
}
else
{
lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; uint8_t v___x_1024_; 
v___x_1021_ = lean_unsigned_to_nat(0u);
v___x_1022_ = l_Lean_Syntax_getArg(v_x_1014_, v___x_1021_);
v___x_1023_ = ((lean_object*)(lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Ty__arr__1___closed__1));
lean_inc(v___x_1022_);
v___x_1024_ = l_Lean_Syntax_isOfKind(v___x_1022_, v___x_1023_);
if (v___x_1024_ == 0)
{
lean_object* v___x_1025_; lean_object* v___x_1026_; 
lean_dec(v___x_1022_);
lean_dec(v_x_1014_);
v___x_1025_ = lean_box(0);
v___x_1026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1026_, 0, v___x_1025_);
lean_ctor_set(v___x_1026_, 1, v_a_1016_);
return v___x_1026_;
}
else
{
lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; uint8_t v___x_1030_; 
v___x_1027_ = lean_unsigned_to_nat(1u);
v___x_1028_ = l_Lean_Syntax_getArg(v_x_1014_, v___x_1027_);
lean_dec(v_x_1014_);
v___x_1029_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_1028_);
v___x_1030_ = l_Lean_Syntax_matchesNull(v___x_1028_, v___x_1029_);
if (v___x_1030_ == 0)
{
lean_object* v___x_1031_; lean_object* v___x_1032_; 
lean_dec(v___x_1028_);
lean_dec(v___x_1022_);
v___x_1031_ = lean_box(0);
v___x_1032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1031_);
lean_ctor_set(v___x_1032_, 1, v_a_1016_);
return v___x_1032_;
}
else
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v_ref_1035_; uint8_t v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1033_ = l_Lean_Syntax_getArg(v___x_1028_, v___x_1021_);
v___x_1034_ = l_Lean_Syntax_getArg(v___x_1028_, v___x_1027_);
lean_dec(v___x_1028_);
v_ref_1035_ = l_Lean_replaceRef(v___x_1022_, v_a_1015_);
lean_dec(v___x_1022_);
v___x_1036_ = 0;
v___x_1037_ = l_Lean_SourceInfo_fromRef(v_ref_1035_, v___x_1036_);
lean_dec(v_ref_1035_);
v___x_1038_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__1));
v___x_1039_ = ((lean_object*)(lp_lean_x2dstlc_Stlc_term___u27f6___00__closed__2));
lean_inc(v___x_1037_);
v___x_1040_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1040_, 0, v___x_1037_);
lean_ctor_set(v___x_1040_, 1, v___x_1039_);
v___x_1041_ = l_Lean_Syntax_node3(v___x_1037_, v___x_1038_, v___x_1033_, v___x_1040_, v___x_1034_);
v___x_1042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1042_, 0, v___x_1041_);
lean_ctor_set(v___x_1042_, 1, v_a_1016_);
return v___x_1042_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Step__1___boxed(lean_object* v_x_1043_, lean_object* v_a_1044_, lean_object* v_a_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = lp_lean_x2dstlc_Stlc___aux__Stlc__Defs______unexpand__Stlc__Step__1(v_x_1043_, v_a_1044_, v_a_1045_);
lean_dec(v_a_1044_);
return v_res_1046_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dstlc_Stlc_Defs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
