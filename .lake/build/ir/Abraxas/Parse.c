// Lean compiler output
// Module: Abraxas.Parse
// Imports: public import Init public meta import Init public import Abraxas.AST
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
lean_object* l_String_quote(lean_object*);
lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* lp_abraxas_Abraxas_instReprBinOp_repr(uint8_t, lean_object*);
lean_object* lp_abraxas_Abraxas_instReprUnOp_repr(uint8_t, lean_object*);
lean_object* lean_string_utf8_get_opt(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lp_abraxas_Abraxas_spanAt(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_instDecidableEqChar___boxed(lean_object*, lean_object*);
uint8_t l_Option_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lp_abraxas_Abraxas_BinOp_fromName(lean_object*);
lean_object* lp_abraxas_Abraxas_UnOp_fromName(lean_object*);
lean_object* l_String_toListImpl(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_toInt_x3f(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lp_abraxas_Abraxas_Ty_fromName(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Std_Format_joinSep___at___00Lean_Syntax_formatStxAux_spec__2(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Function_comp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_elem_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_elem_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_text_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_text_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__1_value)}};
static const lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3_value;
static const lean_string_object lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__4 = (const lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__4_value;
static lean_once_cell_t lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__5;
static lean_once_cell_t lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__6;
static const lean_ctor_object lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__7 = (const lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__7_value;
static const lean_ctor_object lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__4_value)}};
static const lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__8 = (const lean_object*)&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__8_value;
LEAN_EXPORT lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__2_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__3_value;
static lean_once_cell_t lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__4;
static lean_once_cell_t lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7_value;
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprRawNode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Abraxas.RawNode.elem"};
static const lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawNode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawNode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1___redArg(lean_object*);
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__3;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__4;
static const lean_string_object lp_abraxas_Abraxas_instReprRawNode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Abraxas.RawNode.text"};
static const lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawNode_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__5_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__6_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawNode_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode_repr___closed__7_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawNode_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprRawNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprRawNode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprRawNode___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprRawNode = (const lean_object*)&lp_abraxas_Abraxas_instReprRawNode___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instInhabitedRawNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_abraxas_Abraxas_instInhabitedRawNode___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instInhabitedRawNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instInhabitedRawNode___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instInhabitedRawNode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__1_value),((lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instInhabitedRawNode___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instInhabitedRawNode___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__0_value),((lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instInhabitedRawNode___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__3_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instInhabitedRawNode = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__3_value;
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isSpace(uint32_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isSpace___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha(uint32_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isDigit(uint32_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isDigit___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIdentChar(uint32_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIdentChar___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_charAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_charAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nextPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nextPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__1;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__2;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote;
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isIdent_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isIdent_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_isIdent(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_isIdent___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "priv"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "try"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "typeof"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unsized"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "virtual"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "yield"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "union"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__6_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__7_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__5_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__7_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__8_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__4_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__8_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__9_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__3_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__9_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__10_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__2_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__10_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__11_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__1_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__11_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__12_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__0_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__12_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__13 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__13_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "become"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__14 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__14_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "box"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__15 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__15_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "do"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__16 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__16_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "final"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__17 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__17_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "macro"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__18 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__18_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "override"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__19 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__19_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__19_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__13_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__20 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__20_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__18_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__20_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__21 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__21_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__17_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__21_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__22 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__22_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__16_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__22_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__23 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__23_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__15_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__23_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__24 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__24_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__14_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__24_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__25 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__25_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__26 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__26_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__27 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__27_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__28 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__28_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "use"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__29 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__29_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "where"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__30 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__30_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "while"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__31 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__31_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "abstract"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__32 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__32_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__32_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__25_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__33 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__33_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__31_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__33_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__34 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__34_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__30_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__34_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__35 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__35_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__29_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__35_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__36 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__36_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__28_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__36_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__37 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__37_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__27_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__37_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__38 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__38_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__26_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__38_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__39 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__39_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "self"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__40 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__40_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Self"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__41 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__41_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "static"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__42 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__42_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "struct"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__43 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__43_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "super"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__44 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__44_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trait"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__45 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__45_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__45_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__39_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__46 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__46_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__44_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__46_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__47 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__47_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__43_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__47_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__48 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__48_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__42_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__48_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__49 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__49_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__41_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__49_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__50 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__50_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__40_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__50_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__51 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__51_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "match"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__52 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__52_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mod"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__53 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__53_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "move"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__54 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__54_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mut"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__55 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__55_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pub"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__56 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__56_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ref"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__57 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__57_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "return"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__58 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__58_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__58_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__51_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__59 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__59_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__57_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__59_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__60 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__60_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__56_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__60_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__61 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__61_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__55_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__61_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__62 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__62_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__54_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__62_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__63 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__63_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__53_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__63_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__64 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__64_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__52_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__64_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__65 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__65_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "for"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__66 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__66_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "if"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__67 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__67_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "impl"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__68 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__68_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__69 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__69_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "let"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__70 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__70_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "loop"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__71 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__71_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__71_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__65_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__72 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__72_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__70_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__72_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__73 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__73_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__69_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__73_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__74 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__74_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__68_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__74_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__75 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__75_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__67_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__75_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__76 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__76_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__77_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__66_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__76_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__77 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__77_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__78_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "crate"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__78 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__78_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__79_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "dyn"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__79 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__79_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "else"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__81_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "enum"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__81 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__81_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__82_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "extern"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__82 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__82_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__83_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__83 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__83_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__84_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__84 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__84_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__85_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__84_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__77_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__85 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__85_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__86_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__83_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__85_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__86 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__86_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__87_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__82_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__86_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__87 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__87_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__88_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__81_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__87_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__88 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__88_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__89_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__88_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__89 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__89_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__90_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__79_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__89_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__90 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__90_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__91_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__78_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__90_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__91 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__91_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__92_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "as"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__92 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__92_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__93_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "async"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__93 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__93_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__94_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "await"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__94 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__94_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__95_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "break"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__95 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__95_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__96_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__96 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__96_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__97_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "continue"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__97 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__97_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__98_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__97_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__91_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__98 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__98_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__99_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__96_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__98_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__99 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__99_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__100_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__95_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__99_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__100 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__100_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__101_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__94_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__100_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__101 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__101_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__102_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__93_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__101_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__102 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__102_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__103_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__92_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__102_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__103 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__103_value;
LEAN_EXPORT const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__103_value;
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isValidName_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isValidName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_isValidName(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_isValidName___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonad___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonad___lam__0, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__0_value;
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonad___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonad___lam__1, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__1_value;
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonad___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonad___lam__2___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__2_value;
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonad___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonad___lam__3, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__3_value;
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonad___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonad___lam__5, .m_arity = 8, .m_num_fixed = 2, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__2_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__3_value)} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__4_value;
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonad___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonad___lam__8, .m_arity = 8, .m_num_fixed = 2, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__2_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__3_value)} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__5_value;
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonad___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonad___lam__9, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__6_value;
static const lean_ctor_object lp_abraxas_Abraxas_Parser_instMonad___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__0_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_Parser_instMonad___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__7_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__2_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__4_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__5_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__6_value)}};
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_Parser_instMonad___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__8_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__3_value)}};
static const lean_object* lp_abraxas_Abraxas_Parser_instMonad___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__9_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Parser_instMonad = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonad___closed__9_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__0_value;
static const lean_closure_object lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__1, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__0_value),((lean_object*)&lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__2_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag = (const lean_object*)&lp_abraxas_Abraxas_Parser_instMonadExceptDiag___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_env(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_pos___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_pos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_pos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_setPos___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_setPos(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_setPos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_fail___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_fail(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_peek_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_advance(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_Parser_expectChar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0001"};
static const lean_object* lp_abraxas_Abraxas_Parser_expectChar___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Parser_expectChar___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Parser_expectChar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "expected '"};
static const lean_object* lp_abraxas_Abraxas_Parser_expectChar___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_Parser_expectChar___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_Parser_expectChar___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* lp_abraxas_Abraxas_Parser_expectChar___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_Parser_expectChar___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_expectChar(uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_expectChar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipLineComment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "unterminated multiline comment"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "close with \"\"\""};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdentRec(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "expected identifier"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "unterminated attribute value"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "close with '\"'"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0004"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "invalid escape in attribute value"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "use \\\\, \\\", \\n, \\t or \\r"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__4_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValue(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Parse_0__Abraxas_parseAttrs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Parse_0__Abraxas_parseAttrs_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "unexpected end of input inside tag"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "expected attribute or '>'"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0011"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "duplicate attribute '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "mismatched closing tag: expected '</"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = ">', found '</"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ">'"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4___boxed__const__1;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5___boxed__const__1;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "expected closing tag '</"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__6_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseTextChunkRec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseTextChunk(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "unterminated <string> element"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "close with '</string>'"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "unescaped '<' inside <string>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBody(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "unclosed <"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "> element"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "close with '</"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected '>' or '/>'"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "string"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseDocument___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "unexpected content after root element"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseDocument___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseDocument___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseDocument(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_parse(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_err(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "missing required attribute '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0003"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__0_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown attribute '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "allowed: "};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__2_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0 = (const lean_object*)&lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "missing required attribute 'name'"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0010"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid identifier '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "use snake_case [a-z_][a-z0-9_]*, avoiding Rust keywords"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getAttr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getAttr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0005"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "expected a single text value"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__1_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instInhabitedRawNode___closed__0_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "expected text content, found <"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ">"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__4_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0018"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "trailing backslash in <string>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "unknown escape '\\"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "' in <string>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIntText(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIntText___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "e"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "E"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__2_value;
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__0;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__2;
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_int_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_int_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_float_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_float_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bool_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bool_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_string_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_string_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_call_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_call_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bin_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bin_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_un_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_un_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Abraxas.RawExpr.int"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Abraxas.RawExpr.float"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__3_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__3_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__5_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Abraxas.RawExpr.bool"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__6_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__6_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__8_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Abraxas.RawExpr.string"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__9_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__9_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__10_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__10_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__11_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Abraxas.RawExpr.var"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__12_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__12_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__13_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__13_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__14_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Abraxas.RawExpr.call"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__15_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__15_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__16_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__16_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__17 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__17_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Abraxas.RawExpr.bin"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__18 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__18_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__18_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__19 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__19_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__19_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__20 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__20_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Abraxas.RawExpr.un"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__21 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__21_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__21_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__22 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__22_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExpr_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__22_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___closed__23 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr_repr___closed__23_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprRawExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprRawExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprRawExpr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprRawExpr = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExpr___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_varBind_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_varBind_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_set_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_set_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_print_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_print_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_callStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_callStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_returnStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_returnStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ifStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ifStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_whileStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_whileStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_breakStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_breakStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_continueStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_continueStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__0 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__0_value;
static const lean_ctor_object lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__0_value)}};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__1 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__1_value;
static const lean_string_object lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__2 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__2_value;
static const lean_ctor_object lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__2_value)}};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__3 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Abraxas.RawStmt.varBind"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Abraxas.RawStmt.set"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__3_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__3_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__5_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Abraxas.RawStmt.print"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__6_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__6_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__8_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Abraxas.RawStmt.callStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__9_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__9_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__10_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__10_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__11_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Abraxas.RawStmt.returnStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__12_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__12_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__13_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__13_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__14_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Abraxas.RawStmt.ifStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__15_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__15_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__16_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__16_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__17 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__17_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Abraxas.RawStmt.whileStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__18 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__18_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__18_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__19 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__19_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__19_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__20 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__20_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Abraxas.RawStmt.breakStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__21 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__21_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__21_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__22 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__22_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__22_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__23 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__23_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Abraxas.RawStmt.continueStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__24 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__24_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__24_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__25 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__25_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawStmt_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__25_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___closed__26 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt_repr___closed__26_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprRawStmt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprRawStmt_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprRawStmt___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprRawStmt = (const lean_object*)&lp_abraxas_Abraxas_instReprRawStmt___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__3_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__3_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__2_value),((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__5_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6;
static const lean_string_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tyName"};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__7_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__8_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9;
static const lean_string_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "span"};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__10_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__10_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__11_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__12_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__13;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__15_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__12_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__16_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawParam_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprRawParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprRawParam_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprRawParam___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprRawParam = (const lean_object*)&lp_abraxas_Abraxas_instReprRawParam___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1___redArg(lean_object*);
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__56_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__0_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1;
static const lean_string_object lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "params"};
static const lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "retName"};
static const lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__5_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6;
static const lean_string_object lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stmts"};
static const lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__7_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__8_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__9;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawFn_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprRawFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprRawFn_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprRawFn___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprRawFn = (const lean_object*)&lp_abraxas_Abraxas_instReprRawFn___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "symbol"};
static const lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprRawExtern___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprRawExtern_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprRawExtern___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExtern___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprRawExtern = (const lean_object*)&lp_abraxas_Abraxas_instReprRawExtern___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "fns"};
static const lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "externs"};
static const lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprRawProgram___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprRawProgram_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprRawProgram___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprRawProgram___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprRawProgram = (const lean_object*)&lp_abraxas_Abraxas_instReprRawProgram___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_nodeSpan(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_nodeSpan___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "int"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "float"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bool"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "var"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "call"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__4_value;
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_splitElse_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0016"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "invalid <else> structure inside <if>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0020"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "internal expression nesting limit exceeded"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0014"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "<"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "> accepts exactly 2 operands"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0002"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "unknown expression tag <"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "> requires 1 operand"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__7_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "> accepts exactly 1 operand"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "> requires 2 operands"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__9_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0006"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "invalid <bool> literal '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__12_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "use true or false"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__13 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__13_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "<float> literal '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__14 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__14_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "' is outside the supported magnitude (< 1e308)"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__15 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__15_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "invalid <float> literal '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__16 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__16_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "e.g. 3.14, -0.5, 1e3"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__17 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__17_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "<int> literal '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__18 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__18_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "' is outside i32 range"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__19 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__19_value;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__20;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__21;
static lean_once_cell_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__22;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid <int> literal '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__23 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__23_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "use optional sign followed by decimal digits"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__24 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__24_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0012"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "unexpected text where an expression was expected"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__26 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__26_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExpr_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "<else> is not allowed inside <while>"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "internal statement nesting limit exceeded"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "set"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "print"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unknown tag <"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "> inside <fn>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "allowed: var, set, print, call, return, if, while, break, continue"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "<while> requires a condition expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "first child of <while> must be a condition expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__7_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "unexpected text inside <while>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "<if> requires a condition expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__9_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "first child of <if> must be a condition expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__10_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unexpected text inside <if>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__11_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "<else> is only valid as the final child of <if>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__12_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "<continue/> must be empty"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__13 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__13_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "<break/> must be empty"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__14 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__14_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "<return> accepts at most one expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__15 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__15_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "<print> requires one expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__16 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__16_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "<print> accepts exactly one expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__17 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__17_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "<set name=\"...\"> requires a value expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__18 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__18_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<set name=\"...\"> accepts exactly one value expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__19 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__19_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "<var name=\"...\"> requires a value expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__20 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__20_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<var name=\"...\"> accepts exactly one value expression"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__21 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__21_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unexpected text inside <fn>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__22 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__22_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "> in parameter list"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "use <param name=\"...\" type=\"...\"/>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__2_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__3_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__3_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "missing required attribute 'type'"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "<param/> must be empty"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0013"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__7_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "unknown type '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "allowed: i32, f64, bool, string, unit"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__9_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "missing required attribute 'type' on <ret/>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "<ret/> must be empty"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "function header tags (<param/>, <ret/>) must precede statements"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__0_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ret"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "> inside <module>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "allowed declarations: fn, extern"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__1_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__56_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__2_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__2_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "at most one <ret/> is allowed per function"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "unit"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "invalid pub='"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "unexpected text inside <module>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__7_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "header tags (<param/>, <ret/>) must precede any other children in <extern>"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__0_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "<extern> cannot contain <"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = ">; only <param/> and <ret/> are allowed"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__2_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "unexpected text inside <extern>"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected <extern>, found <"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__0_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__1_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0_value),((lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__1_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "at most one <ret/> is allowed per <extern>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "external C symbol '"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "' must be a snake_case C identifier (not a Rust keyword)"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "use [a-z_][a-z0-9_]*"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "missing required attribute 'symbol' on <extern>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__7_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nodeFuel(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Parse_0__Abraxas_nodeFuel_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Parse_0__Abraxas_nodeFuel_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nodeFuel___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_instReprRawNode_repr_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_instReprRawNode_repr_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__List_map__unattach_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__List_map__unattach_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "root element must be <module>, found <"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__1_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "root element must be <module>"};
static const lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_parseProgram(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = lp_abraxas_Abraxas_RawNode_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_name_7_; lean_object* v_attrs_8_; lean_object* v_children_9_; lean_object* v_span_10_; lean_object* v___x_11_; 
v_name_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_name_7_);
v_attrs_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_attrs_8_);
v_children_9_ = lean_ctor_get(v_t_5_, 2);
lean_inc(v_children_9_);
v_span_10_ = lean_ctor_get(v_t_5_, 3);
lean_inc_ref(v_span_10_);
lean_dec_ref_known(v_t_5_, 4);
v___x_11_ = lean_apply_4(v_k_6_, v_name_7_, v_attrs_8_, v_children_9_, v_span_10_);
return v___x_11_;
}
else
{
lean_object* v_text_12_; lean_object* v_span_13_; lean_object* v___x_14_; 
v_text_12_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_text_12_);
v_span_13_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_span_13_);
lean_dec_ref_known(v_t_5_, 2);
v___x_14_ = lean_apply_2(v_k_6_, v_text_12_, v_span_13_);
return v___x_14_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorElim(lean_object* v_motive__1_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = lp_abraxas_Abraxas_RawNode_ctorElim___redArg(v_t_17_, v_k_19_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_ctorElim___boxed(lean_object* v_motive__1_21_, lean_object* v_ctorIdx_22_, lean_object* v_t_23_, lean_object* v_h_24_, lean_object* v_k_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = lp_abraxas_Abraxas_RawNode_ctorElim(v_motive__1_21_, v_ctorIdx_22_, v_t_23_, v_h_24_, v_k_25_);
lean_dec(v_ctorIdx_22_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_elem_elim___redArg(lean_object* v_t_27_, lean_object* v_elem_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = lp_abraxas_Abraxas_RawNode_ctorElim___redArg(v_t_27_, v_elem_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_elem_elim(lean_object* v_motive__1_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_elem_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = lp_abraxas_Abraxas_RawNode_ctorElim___redArg(v_t_31_, v_elem_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_text_elim___redArg(lean_object* v_t_35_, lean_object* v_text_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lp_abraxas_Abraxas_RawNode_ctorElim___redArg(v_t_35_, v_text_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawNode_text_elim(lean_object* v_motive__1_38_, lean_object* v_t_39_, lean_object* v_h_40_, lean_object* v_text_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = lp_abraxas_Abraxas_RawNode_ctorElim___redArg(v_t_39_, v_text_41_);
return v___x_42_;
}
}
static lean_object* _init_lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_51_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__0));
v___x_52_ = lean_string_length(v___x_51_);
return v___x_52_;
}
}
static lean_object* _init_lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__6(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_obj_once(&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__5, &lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__5_once, _init_lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__5);
v___x_54_ = lean_nat_to_int(v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg(lean_object* v_x_59_){
_start:
{
lean_object* v_fst_60_; lean_object* v_snd_61_; lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_85_; 
v_fst_60_ = lean_ctor_get(v_x_59_, 0);
v_snd_61_ = lean_ctor_get(v_x_59_, 1);
v_isSharedCheck_85_ = !lean_is_exclusive(v_x_59_);
if (v_isSharedCheck_85_ == 0)
{
v___x_63_ = v_x_59_;
v_isShared_64_ = v_isSharedCheck_85_;
goto v_resetjp_62_;
}
else
{
lean_inc(v_snd_61_);
lean_inc(v_fst_60_);
lean_dec(v_x_59_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_85_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_69_; 
v___x_65_ = l_String_quote(v_fst_60_);
v___x_66_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
v___x_67_ = lean_box(0);
if (v_isShared_64_ == 0)
{
lean_ctor_set_tag(v___x_63_, 1);
lean_ctor_set(v___x_63_, 1, v___x_67_);
lean_ctor_set(v___x_63_, 0, v___x_66_);
v___x_69_ = v___x_63_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v___x_66_);
lean_ctor_set(v_reuseFailAlloc_84_, 1, v___x_67_);
v___x_69_ = v_reuseFailAlloc_84_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; lean_object* v___x_83_; 
v___x_70_ = l_String_quote(v_snd_61_);
v___x_71_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
v___x_72_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_71_);
lean_ctor_set(v___x_72_, 1, v___x_69_);
v___x_73_ = l_List_reverse___redArg(v___x_72_);
v___x_74_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_75_ = l_Std_Format_joinSep___at___00Lean_Syntax_formatStxAux_spec__2(v___x_73_, v___x_74_);
v___x_76_ = lean_obj_once(&lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__6, &lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__6_once, _init_lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__6);
v___x_77_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__7));
v___x_78_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
lean_ctor_set(v___x_78_, 1, v___x_75_);
v___x_79_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__8));
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_78_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
v___x_81_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_76_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = 0;
v___x_83_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_83_, 0, v___x_81_);
lean_ctor_set_uint8(v___x_83_, sizeof(void*)*1, v___x_82_);
return v___x_83_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1_spec__2_spec__4(lean_object* v_x_86_, lean_object* v_x_87_, lean_object* v_x_88_){
_start:
{
if (lean_obj_tag(v_x_88_) == 0)
{
lean_dec(v_x_86_);
return v_x_87_;
}
else
{
lean_object* v_head_89_; lean_object* v_tail_90_; lean_object* v___x_92_; uint8_t v_isShared_93_; uint8_t v_isSharedCheck_100_; 
v_head_89_ = lean_ctor_get(v_x_88_, 0);
v_tail_90_ = lean_ctor_get(v_x_88_, 1);
v_isSharedCheck_100_ = !lean_is_exclusive(v_x_88_);
if (v_isSharedCheck_100_ == 0)
{
v___x_92_ = v_x_88_;
v_isShared_93_ = v_isSharedCheck_100_;
goto v_resetjp_91_;
}
else
{
lean_inc(v_tail_90_);
lean_inc(v_head_89_);
lean_dec(v_x_88_);
v___x_92_ = lean_box(0);
v_isShared_93_ = v_isSharedCheck_100_;
goto v_resetjp_91_;
}
v_resetjp_91_:
{
lean_object* v___x_95_; 
lean_inc(v_x_86_);
if (v_isShared_93_ == 0)
{
lean_ctor_set_tag(v___x_92_, 5);
lean_ctor_set(v___x_92_, 1, v_x_86_);
lean_ctor_set(v___x_92_, 0, v_x_87_);
v___x_95_ = v___x_92_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v_x_87_);
lean_ctor_set(v_reuseFailAlloc_99_, 1, v_x_86_);
v___x_95_ = v_reuseFailAlloc_99_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_96_ = lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg(v_head_89_);
v___x_97_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_95_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
v_x_87_ = v___x_97_;
v_x_88_ = v_tail_90_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1_spec__2(lean_object* v_x_101_, lean_object* v_x_102_, lean_object* v_x_103_){
_start:
{
if (lean_obj_tag(v_x_103_) == 0)
{
lean_dec(v_x_101_);
return v_x_102_;
}
else
{
lean_object* v_head_104_; lean_object* v_tail_105_; lean_object* v___x_107_; uint8_t v_isShared_108_; uint8_t v_isSharedCheck_115_; 
v_head_104_ = lean_ctor_get(v_x_103_, 0);
v_tail_105_ = lean_ctor_get(v_x_103_, 1);
v_isSharedCheck_115_ = !lean_is_exclusive(v_x_103_);
if (v_isSharedCheck_115_ == 0)
{
v___x_107_ = v_x_103_;
v_isShared_108_ = v_isSharedCheck_115_;
goto v_resetjp_106_;
}
else
{
lean_inc(v_tail_105_);
lean_inc(v_head_104_);
lean_dec(v_x_103_);
v___x_107_ = lean_box(0);
v_isShared_108_ = v_isSharedCheck_115_;
goto v_resetjp_106_;
}
v_resetjp_106_:
{
lean_object* v___x_110_; 
lean_inc(v_x_101_);
if (v_isShared_108_ == 0)
{
lean_ctor_set_tag(v___x_107_, 5);
lean_ctor_set(v___x_107_, 1, v_x_101_);
lean_ctor_set(v___x_107_, 0, v_x_102_);
v___x_110_ = v___x_107_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_114_; 
v_reuseFailAlloc_114_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_114_, 0, v_x_102_);
lean_ctor_set(v_reuseFailAlloc_114_, 1, v_x_101_);
v___x_110_ = v_reuseFailAlloc_114_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_111_ = lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg(v_head_104_);
v___x_112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_110_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
v___x_113_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1_spec__2_spec__4(v_x_101_, v___x_112_, v_tail_105_);
return v___x_113_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1(lean_object* v_x_116_, lean_object* v_x_117_){
_start:
{
if (lean_obj_tag(v_x_116_) == 0)
{
lean_object* v___x_118_; 
lean_dec(v_x_117_);
v___x_118_ = lean_box(0);
return v___x_118_;
}
else
{
lean_object* v_tail_119_; 
v_tail_119_ = lean_ctor_get(v_x_116_, 1);
if (lean_obj_tag(v_tail_119_) == 0)
{
lean_object* v_head_120_; lean_object* v___x_121_; 
lean_dec(v_x_117_);
v_head_120_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_head_120_);
lean_dec_ref_known(v_x_116_, 2);
v___x_121_ = lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg(v_head_120_);
return v___x_121_;
}
else
{
lean_object* v_head_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
lean_inc(v_tail_119_);
v_head_122_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_head_122_);
lean_dec_ref_known(v_x_116_, 2);
v___x_123_ = lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg(v_head_122_);
v___x_124_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1_spec__2(v_x_117_, v___x_123_, v_tail_119_);
return v___x_124_;
}
}
}
}
static lean_object* _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_130_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__2));
v___x_131_ = lean_string_length(v___x_130_);
return v___x_131_;
}
}
static lean_object* _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_132_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__4, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__4_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__4);
v___x_133_ = lean_nat_to_int(v___x_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg(lean_object* v_a_138_){
_start:
{
if (lean_obj_tag(v_a_138_) == 0)
{
lean_object* v___x_139_; 
v___x_139_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_139_;
}
else
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; lean_object* v___x_149_; 
v___x_140_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_141_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__1(v_a_138_, v___x_140_);
v___x_142_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_143_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_144_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_143_);
lean_ctor_set(v___x_144_, 1, v___x_141_);
v___x_145_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_146_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_146_, 0, v___x_144_);
lean_ctor_set(v___x_146_, 1, v___x_145_);
v___x_147_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_142_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
v___x_148_ = 0;
v___x_149_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_149_, 0, v___x_147_);
lean_ctor_set_uint8(v___x_149_, sizeof(void*)*1, v___x_148_);
return v___x_149_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3_spec__5_spec__7(lean_object* v_x_156_, lean_object* v_x_157_, lean_object* v_x_158_){
_start:
{
if (lean_obj_tag(v_x_158_) == 0)
{
lean_dec(v_x_156_);
return v_x_157_;
}
else
{
lean_object* v_head_159_; lean_object* v_tail_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_171_; 
v_head_159_ = lean_ctor_get(v_x_158_, 0);
v_tail_160_ = lean_ctor_get(v_x_158_, 1);
v_isSharedCheck_171_ = !lean_is_exclusive(v_x_158_);
if (v_isSharedCheck_171_ == 0)
{
v___x_162_ = v_x_158_;
v_isShared_163_ = v_isSharedCheck_171_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_tail_160_);
lean_inc(v_head_159_);
lean_dec(v_x_158_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_171_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_165_; 
lean_inc(v_x_156_);
if (v_isShared_163_ == 0)
{
lean_ctor_set_tag(v___x_162_, 5);
lean_ctor_set(v___x_162_, 1, v_x_156_);
lean_ctor_set(v___x_162_, 0, v_x_157_);
v___x_165_ = v___x_162_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v_x_157_);
lean_ctor_set(v_reuseFailAlloc_170_, 1, v_x_156_);
v___x_165_ = v_reuseFailAlloc_170_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_166_ = lean_unsigned_to_nat(0u);
v___x_167_ = lp_abraxas_Abraxas_instReprRawNode_repr(v_head_159_, v___x_166_);
v___x_168_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_168_, 0, v___x_165_);
lean_ctor_set(v___x_168_, 1, v___x_167_);
v_x_157_ = v___x_168_;
v_x_158_ = v_tail_160_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3_spec__5(lean_object* v_x_172_, lean_object* v_x_173_, lean_object* v_x_174_){
_start:
{
if (lean_obj_tag(v_x_174_) == 0)
{
lean_dec(v_x_172_);
return v_x_173_;
}
else
{
lean_object* v_head_175_; lean_object* v_tail_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_187_; 
v_head_175_ = lean_ctor_get(v_x_174_, 0);
v_tail_176_ = lean_ctor_get(v_x_174_, 1);
v_isSharedCheck_187_ = !lean_is_exclusive(v_x_174_);
if (v_isSharedCheck_187_ == 0)
{
v___x_178_ = v_x_174_;
v_isShared_179_ = v_isSharedCheck_187_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_tail_176_);
lean_inc(v_head_175_);
lean_dec(v_x_174_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_187_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v___x_181_; 
lean_inc(v_x_172_);
if (v_isShared_179_ == 0)
{
lean_ctor_set_tag(v___x_178_, 5);
lean_ctor_set(v___x_178_, 1, v_x_172_);
lean_ctor_set(v___x_178_, 0, v_x_173_);
v___x_181_ = v___x_178_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_x_173_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v_x_172_);
v___x_181_ = v_reuseFailAlloc_186_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_182_ = lean_unsigned_to_nat(0u);
v___x_183_ = lp_abraxas_Abraxas_instReprRawNode_repr(v_head_175_, v___x_182_);
v___x_184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_184_, 0, v___x_181_);
lean_ctor_set(v___x_184_, 1, v___x_183_);
v___x_185_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3_spec__5_spec__7(v_x_172_, v___x_184_, v_tail_176_);
return v___x_185_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3(lean_object* v_x_188_, lean_object* v_x_189_){
_start:
{
if (lean_obj_tag(v_x_188_) == 0)
{
lean_object* v___x_190_; 
lean_dec(v_x_189_);
v___x_190_ = lean_box(0);
return v___x_190_;
}
else
{
lean_object* v_tail_191_; 
v_tail_191_ = lean_ctor_get(v_x_188_, 1);
if (lean_obj_tag(v_tail_191_) == 0)
{
lean_object* v_head_192_; lean_object* v___x_193_; 
lean_dec(v_x_189_);
v_head_192_ = lean_ctor_get(v_x_188_, 0);
lean_inc(v_head_192_);
lean_dec_ref_known(v_x_188_, 2);
v___x_193_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3___lam__0(v_head_192_);
return v___x_193_;
}
else
{
lean_object* v_head_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
lean_inc(v_tail_191_);
v_head_194_ = lean_ctor_get(v_x_188_, 0);
lean_inc(v_head_194_);
lean_dec_ref_known(v_x_188_, 2);
v___x_195_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3___lam__0(v_head_194_);
v___x_196_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3_spec__5(v_x_189_, v___x_195_, v_tail_191_);
return v___x_196_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1___redArg(lean_object* v_a_197_){
_start:
{
if (lean_obj_tag(v_a_197_) == 0)
{
lean_object* v___x_198_; 
v___x_198_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_198_;
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; uint8_t v___x_207_; lean_object* v___x_208_; 
v___x_199_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_200_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3(v_a_197_, v___x_199_);
v___x_201_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_202_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_203_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
lean_ctor_set(v___x_203_, 1, v___x_200_);
v___x_204_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_205_, 0, v___x_203_);
lean_ctor_set(v___x_205_, 1, v___x_204_);
v___x_206_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_206_, 0, v___x_201_);
lean_ctor_set(v___x_206_, 1, v___x_205_);
v___x_207_ = 0;
v___x_208_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_208_, 0, v___x_206_);
lean_ctor_set_uint8(v___x_208_, sizeof(void*)*1, v___x_207_);
return v___x_208_;
}
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3(void){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = lean_unsigned_to_nat(2u);
v___x_210_ = lean_nat_to_int(v___x_209_);
return v___x_210_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4(void){
_start:
{
lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_211_ = lean_unsigned_to_nat(1u);
v___x_212_ = lean_nat_to_int(v___x_211_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawNode_repr(lean_object* v_x_219_, lean_object* v_prec_220_){
_start:
{
if (lean_obj_tag(v_x_219_) == 0)
{
lean_object* v_name_221_; lean_object* v_attrs_222_; lean_object* v_children_223_; lean_object* v_span_224_; lean_object* v___y_226_; lean_object* v___x_245_; uint8_t v___x_246_; 
v_name_221_ = lean_ctor_get(v_x_219_, 0);
lean_inc_ref(v_name_221_);
v_attrs_222_ = lean_ctor_get(v_x_219_, 1);
lean_inc(v_attrs_222_);
v_children_223_ = lean_ctor_get(v_x_219_, 2);
lean_inc(v_children_223_);
v_span_224_ = lean_ctor_get(v_x_219_, 3);
lean_inc_ref(v_span_224_);
lean_dec_ref_known(v_x_219_, 4);
v___x_245_ = lean_unsigned_to_nat(1024u);
v___x_246_ = lean_nat_dec_le(v___x_245_, v_prec_220_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; 
v___x_247_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_226_ = v___x_247_;
goto v___jp_225_;
}
else
{
lean_object* v___x_248_; 
v___x_248_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_226_ = v___x_248_;
goto v___jp_225_;
}
v___jp_225_:
{
lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_227_ = lean_box(1);
v___x_228_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawNode_repr___closed__2));
v___x_229_ = l_String_quote(v_name_221_);
v___x_230_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_230_, 0, v___x_229_);
v___x_231_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_231_, 0, v___x_228_);
lean_ctor_set(v___x_231_, 1, v___x_230_);
v___x_232_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_231_);
lean_ctor_set(v___x_232_, 1, v___x_227_);
v___x_233_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg(v_attrs_222_);
v___x_234_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_234_, 0, v___x_232_);
lean_ctor_set(v___x_234_, 1, v___x_233_);
v___x_235_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
lean_ctor_set(v___x_235_, 1, v___x_227_);
v___x_236_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1___redArg(v_children_223_);
v___x_237_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_237_, 0, v___x_235_);
lean_ctor_set(v___x_237_, 1, v___x_236_);
v___x_238_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_238_, 0, v___x_237_);
lean_ctor_set(v___x_238_, 1, v___x_227_);
v___x_239_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_224_);
v___x_240_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_240_, 0, v___x_238_);
lean_ctor_set(v___x_240_, 1, v___x_239_);
lean_inc(v___y_226_);
v___x_241_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_241_, 0, v___y_226_);
lean_ctor_set(v___x_241_, 1, v___x_240_);
v___x_242_ = 0;
v___x_243_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_243_, 0, v___x_241_);
lean_ctor_set_uint8(v___x_243_, sizeof(void*)*1, v___x_242_);
v___x_244_ = l_Repr_addAppParen(v___x_243_, v_prec_220_);
return v___x_244_;
}
}
else
{
lean_object* v_text_249_; lean_object* v_span_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_274_; 
v_text_249_ = lean_ctor_get(v_x_219_, 0);
v_span_250_ = lean_ctor_get(v_x_219_, 1);
v_isSharedCheck_274_ = !lean_is_exclusive(v_x_219_);
if (v_isSharedCheck_274_ == 0)
{
v___x_252_ = v_x_219_;
v_isShared_253_ = v_isSharedCheck_274_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_span_250_);
lean_inc(v_text_249_);
lean_dec(v_x_219_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_274_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___y_255_; lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_270_ = lean_unsigned_to_nat(1024u);
v___x_271_ = lean_nat_dec_le(v___x_270_, v_prec_220_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; 
v___x_272_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_255_ = v___x_272_;
goto v___jp_254_;
}
else
{
lean_object* v___x_273_; 
v___x_273_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_255_ = v___x_273_;
goto v___jp_254_;
}
v___jp_254_:
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_261_; 
v___x_256_ = lean_box(1);
v___x_257_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawNode_repr___closed__7));
v___x_258_ = l_String_quote(v_text_249_);
v___x_259_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_259_, 0, v___x_258_);
if (v_isShared_253_ == 0)
{
lean_ctor_set_tag(v___x_252_, 5);
lean_ctor_set(v___x_252_, 1, v___x_259_);
lean_ctor_set(v___x_252_, 0, v___x_257_);
v___x_261_ = v___x_252_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v___x_257_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v___x_259_);
v___x_261_ = v_reuseFailAlloc_269_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; uint8_t v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_262_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
lean_ctor_set(v___x_262_, 1, v___x_256_);
v___x_263_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_250_);
v___x_264_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_264_, 0, v___x_262_);
lean_ctor_set(v___x_264_, 1, v___x_263_);
lean_inc(v___y_255_);
v___x_265_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_265_, 0, v___y_255_);
lean_ctor_set(v___x_265_, 1, v___x_264_);
v___x_266_ = 0;
v___x_267_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_267_, 0, v___x_265_);
lean_ctor_set_uint8(v___x_267_, sizeof(void*)*1, v___x_266_);
v___x_268_ = l_Repr_addAppParen(v___x_267_, v_prec_220_);
return v___x_268_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__1_spec__3___lam__0(lean_object* v___y_275_){
_start:
{
lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_276_ = lean_unsigned_to_nat(0u);
v___x_277_ = lp_abraxas_Abraxas_instReprRawNode_repr(v___y_275_, v___x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawNode_repr___boxed(lean_object* v_x_278_, lean_object* v_prec_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = lp_abraxas_Abraxas_instReprRawNode_repr(v_x_278_, v_prec_279_);
lean_dec(v_prec_279_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0(lean_object* v_a_281_, lean_object* v_n_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg(v_a_281_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___boxed(lean_object* v_a_284_, lean_object* v_n_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0(v_a_284_, v_n_285_);
lean_dec(v_n_285_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1(lean_object* v_a_287_, lean_object* v_n_288_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1___redArg(v_a_287_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1___boxed(lean_object* v_a_290_, lean_object* v_n_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__1(v_a_290_, v_n_291_);
lean_dec(v_n_291_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0(lean_object* v_x_293_, lean_object* v_x_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg(v_x_293_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___boxed(lean_object* v_x_296_, lean_object* v_x_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0(v_x_296_, v_x_297_);
lean_dec(v_x_297_);
return v_res_298_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isSpace(uint32_t v_c_310_){
_start:
{
uint32_t v___x_311_; uint8_t v___x_312_; 
v___x_311_ = 32;
v___x_312_ = lean_uint32_dec_eq(v_c_310_, v___x_311_);
if (v___x_312_ == 0)
{
uint32_t v___x_313_; uint8_t v___x_314_; 
v___x_313_ = 9;
v___x_314_ = lean_uint32_dec_eq(v_c_310_, v___x_313_);
if (v___x_314_ == 0)
{
uint32_t v___x_315_; uint8_t v___x_316_; 
v___x_315_ = 13;
v___x_316_ = lean_uint32_dec_eq(v_c_310_, v___x_315_);
if (v___x_316_ == 0)
{
uint32_t v___x_317_; uint8_t v___x_318_; 
v___x_317_ = 10;
v___x_318_ = lean_uint32_dec_eq(v_c_310_, v___x_317_);
return v___x_318_;
}
else
{
return v___x_316_;
}
}
else
{
return v___x_314_;
}
}
else
{
return v___x_312_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isSpace___boxed(lean_object* v_c_319_){
_start:
{
uint32_t v_c_boxed_320_; uint8_t v_res_321_; lean_object* v_r_322_; 
v_c_boxed_320_ = lean_unbox_uint32(v_c_319_);
lean_dec(v_c_319_);
v_res_321_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isSpace(v_c_boxed_320_);
v_r_322_ = lean_box(v_res_321_);
return v_r_322_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha(uint32_t v_c_323_){
_start:
{
uint32_t v___x_332_; uint8_t v___x_333_; 
v___x_332_ = 97;
v___x_333_ = lean_uint32_dec_le(v___x_332_, v_c_323_);
if (v___x_333_ == 0)
{
goto v___jp_327_;
}
else
{
uint32_t v___x_334_; uint8_t v___x_335_; 
v___x_334_ = 122;
v___x_335_ = lean_uint32_dec_le(v_c_323_, v___x_334_);
if (v___x_335_ == 0)
{
goto v___jp_327_;
}
else
{
return v___x_335_;
}
}
v___jp_324_:
{
uint32_t v___x_325_; uint8_t v___x_326_; 
v___x_325_ = 95;
v___x_326_ = lean_uint32_dec_eq(v_c_323_, v___x_325_);
return v___x_326_;
}
v___jp_327_:
{
uint32_t v___x_328_; uint8_t v___x_329_; 
v___x_328_ = 65;
v___x_329_ = lean_uint32_dec_le(v___x_328_, v_c_323_);
if (v___x_329_ == 0)
{
goto v___jp_324_;
}
else
{
uint32_t v___x_330_; uint8_t v___x_331_; 
v___x_330_ = 90;
v___x_331_ = lean_uint32_dec_le(v_c_323_, v___x_330_);
if (v___x_331_ == 0)
{
goto v___jp_324_;
}
else
{
return v___x_331_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha___boxed(lean_object* v_c_336_){
_start:
{
uint32_t v_c_boxed_337_; uint8_t v_res_338_; lean_object* v_r_339_; 
v_c_boxed_337_ = lean_unbox_uint32(v_c_336_);
lean_dec(v_c_336_);
v_res_338_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha(v_c_boxed_337_);
v_r_339_ = lean_box(v_res_338_);
return v_r_339_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isDigit(uint32_t v_c_340_){
_start:
{
uint32_t v___x_341_; uint8_t v___x_342_; 
v___x_341_ = 48;
v___x_342_ = lean_uint32_dec_le(v___x_341_, v_c_340_);
if (v___x_342_ == 0)
{
return v___x_342_;
}
else
{
uint32_t v___x_343_; uint8_t v___x_344_; 
v___x_343_ = 57;
v___x_344_ = lean_uint32_dec_le(v_c_340_, v___x_343_);
return v___x_344_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isDigit___boxed(lean_object* v_c_345_){
_start:
{
uint32_t v_c_boxed_346_; uint8_t v_res_347_; lean_object* v_r_348_; 
v_c_boxed_346_ = lean_unbox_uint32(v_c_345_);
lean_dec(v_c_345_);
v_res_347_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isDigit(v_c_boxed_346_);
v_r_348_ = lean_box(v_res_347_);
return v_r_348_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIdentChar(uint32_t v_c_349_){
_start:
{
uint8_t v___x_350_; 
v___x_350_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha(v_c_349_);
if (v___x_350_ == 0)
{
uint8_t v___x_351_; 
v___x_351_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isDigit(v_c_349_);
return v___x_351_;
}
else
{
return v___x_350_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIdentChar___boxed(lean_object* v_c_352_){
_start:
{
uint32_t v_c_boxed_353_; uint8_t v_res_354_; lean_object* v_r_355_; 
v_c_boxed_353_ = lean_unbox_uint32(v_c_352_);
lean_dec(v_c_352_);
v_res_354_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIdentChar(v_c_boxed_353_);
v_r_355_ = lean_box(v_res_354_);
return v_r_355_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_charAt(lean_object* v_src_356_, lean_object* v_n_357_){
_start:
{
lean_object* v___x_358_; 
v___x_358_ = lean_string_utf8_get_opt(v_src_356_, v_n_357_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_charAt___boxed(lean_object* v_src_359_, lean_object* v_n_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_charAt(v_src_359_, v_n_360_);
lean_dec(v_n_360_);
lean_dec_ref(v_src_359_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nextPos(lean_object* v_src_362_, lean_object* v_n_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = lean_string_utf8_get_opt(v_src_362_, v_n_363_);
if (lean_obj_tag(v___x_364_) == 0)
{
lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_365_ = lean_unsigned_to_nat(1u);
v___x_366_ = lean_nat_add(v_n_363_, v___x_365_);
return v___x_366_;
}
else
{
lean_object* v_val_367_; uint32_t v___x_368_; uint32_t v___x_369_; uint8_t v___x_370_; 
v_val_367_ = lean_ctor_get(v___x_364_, 0);
lean_inc(v_val_367_);
lean_dec_ref_known(v___x_364_, 1);
v___x_368_ = 127;
v___x_369_ = lean_unbox_uint32(v_val_367_);
v___x_370_ = lean_uint32_dec_le(v___x_369_, v___x_368_);
if (v___x_370_ == 0)
{
uint32_t v___x_371_; uint32_t v___x_372_; uint8_t v___x_373_; 
v___x_371_ = 2047;
v___x_372_ = lean_unbox_uint32(v_val_367_);
v___x_373_ = lean_uint32_dec_le(v___x_372_, v___x_371_);
if (v___x_373_ == 0)
{
uint32_t v___x_374_; uint32_t v___x_375_; uint8_t v___x_376_; 
v___x_374_ = 65535;
v___x_375_ = lean_unbox_uint32(v_val_367_);
lean_dec(v_val_367_);
v___x_376_ = lean_uint32_dec_le(v___x_375_, v___x_374_);
if (v___x_376_ == 0)
{
lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_377_ = lean_unsigned_to_nat(4u);
v___x_378_ = lean_nat_add(v_n_363_, v___x_377_);
return v___x_378_;
}
else
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = lean_unsigned_to_nat(3u);
v___x_380_ = lean_nat_add(v_n_363_, v___x_379_);
return v___x_380_;
}
}
else
{
lean_object* v___x_381_; lean_object* v___x_382_; 
lean_dec(v_val_367_);
v___x_381_ = lean_unsigned_to_nat(2u);
v___x_382_ = lean_nat_add(v_n_363_, v___x_381_);
return v___x_382_;
}
}
else
{
lean_object* v___x_383_; lean_object* v___x_384_; 
lean_dec(v_val_367_);
v___x_383_ = lean_unsigned_to_nat(1u);
v___x_384_ = lean_nat_add(v_n_363_, v___x_383_);
return v___x_384_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nextPos___boxed(lean_object* v_src_385_, lean_object* v_n_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_nextPos(v_src_385_, v_n_386_);
lean_dec(v_n_386_);
lean_dec_ref(v_src_385_);
return v_res_387_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(lean_object* v_src_388_, lean_object* v_p_389_, lean_object* v_pfx_390_){
_start:
{
if (lean_obj_tag(v_pfx_390_) == 0)
{
uint8_t v___x_391_; 
lean_dec(v_p_389_);
v___x_391_ = 1;
return v___x_391_;
}
else
{
lean_object* v_head_392_; lean_object* v_tail_393_; lean_object* v___x_394_; 
v_head_392_ = lean_ctor_get(v_pfx_390_, 0);
v_tail_393_ = lean_ctor_get(v_pfx_390_, 1);
v___x_394_ = lean_string_utf8_get_opt(v_src_388_, v_p_389_);
if (lean_obj_tag(v___x_394_) == 0)
{
uint8_t v___x_395_; 
lean_dec(v_p_389_);
v___x_395_ = 0;
return v___x_395_;
}
else
{
lean_object* v_val_396_; uint32_t v___x_397_; uint32_t v___x_398_; uint8_t v___x_399_; 
v_val_396_ = lean_ctor_get(v___x_394_, 0);
lean_inc(v_val_396_);
lean_dec_ref_known(v___x_394_, 1);
v___x_397_ = lean_unbox_uint32(v_head_392_);
v___x_398_ = lean_unbox_uint32(v_val_396_);
lean_dec(v_val_396_);
v___x_399_ = lean_uint32_dec_eq(v___x_397_, v___x_398_);
if (v___x_399_ == 0)
{
lean_dec(v_p_389_);
return v___x_399_;
}
else
{
lean_object* v___x_400_; 
v___x_400_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_nextPos(v_src_388_, v_p_389_);
lean_dec(v_p_389_);
v_p_389_ = v___x_400_;
v_pfx_390_ = v_tail_393_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt___boxed(lean_object* v_src_402_, lean_object* v_p_403_, lean_object* v_pfx_404_){
_start:
{
uint8_t v_res_405_; lean_object* v_r_406_; 
v_res_405_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(v_src_402_, v_p_403_, v_pfx_404_);
lean_dec(v_pfx_404_);
lean_dec_ref(v_src_402_);
v_r_406_ = lean_box(v_res_405_);
return v_r_406_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_407_; lean_object* v___x_408_; 
v___x_407_ = 34;
v___x_408_ = lean_box_uint32(v___x_407_);
return v___x_408_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_409_ = lean_box(0);
v___x_410_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1;
v___x_411_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_411_, 0, v___x_410_);
lean_ctor_set(v___x_411_, 1, v___x_409_);
return v___x_411_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__1(void){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_412_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0);
v___x_413_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1;
v___x_414_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_414_, 0, v___x_413_);
lean_ctor_set(v___x_414_, 1, v___x_412_);
return v___x_414_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__2(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_415_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__1, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__1_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__1);
v___x_416_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1;
v___x_417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_417_, 0, v___x_416_);
lean_ctor_set(v___x_417_, 1, v___x_415_);
return v___x_417_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote(void){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__2, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__2_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__2);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isIdent_spec__0(lean_object* v_s_419_, lean_object* v_pos_420_){
_start:
{
lean_object* v_str_421_; lean_object* v_startInclusive_422_; lean_object* v_endExclusive_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; uint8_t v_decide_427_; 
v_str_421_ = lean_ctor_get(v_s_419_, 0);
v_startInclusive_422_ = lean_ctor_get(v_s_419_, 1);
v_endExclusive_423_ = lean_ctor_get(v_s_419_, 2);
v___x_424_ = lean_nat_add(v_startInclusive_422_, v_pos_420_);
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = lean_nat_sub(v_endExclusive_423_, v___x_424_);
v_decide_427_ = lean_nat_dec_eq(v___x_425_, v___x_426_);
lean_dec(v___x_426_);
if (v_decide_427_ == 0)
{
uint32_t v___x_428_; uint8_t v___x_429_; 
v___x_428_ = lean_string_utf8_get_fast(v_str_421_, v___x_424_);
v___x_429_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIdentChar(v___x_428_);
if (v___x_429_ == 0)
{
lean_dec(v___x_424_);
return v_pos_420_;
}
else
{
lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; uint8_t v___x_435_; 
v___x_430_ = lean_string_utf8_next_fast(v_str_421_, v___x_424_);
v___x_431_ = lean_nat_sub(v___x_430_, v___x_424_);
lean_dec(v___x_424_);
v___x_432_ = lean_nat_add(v_pos_420_, v___x_431_);
lean_dec(v___x_431_);
v___x_433_ = lean_unsigned_to_nat(1u);
v___x_434_ = lean_nat_add(v_pos_420_, v___x_433_);
v___x_435_ = lean_nat_dec_le(v___x_434_, v___x_432_);
lean_dec(v___x_434_);
if (v___x_435_ == 0)
{
lean_dec(v___x_432_);
return v_pos_420_;
}
else
{
lean_dec(v_pos_420_);
v_pos_420_ = v___x_432_;
goto _start;
}
}
}
else
{
lean_dec(v___x_424_);
return v_pos_420_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isIdent_spec__0___boxed(lean_object* v_s_437_, lean_object* v_pos_438_){
_start:
{
lean_object* v_res_439_; 
v_res_439_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isIdent_spec__0(v_s_437_, v_pos_438_);
lean_dec_ref(v_s_437_);
return v_res_439_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_isIdent(lean_object* v_s_440_){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_441_ = lean_unsigned_to_nat(0u);
v___x_442_ = lean_string_utf8_get_opt(v_s_440_, v___x_441_);
if (lean_obj_tag(v___x_442_) == 0)
{
uint8_t v___x_443_; 
lean_dec_ref(v_s_440_);
v___x_443_ = 0;
return v___x_443_;
}
else
{
lean_object* v_val_444_; uint32_t v___x_445_; uint8_t v___x_446_; 
v_val_444_ = lean_ctor_get(v___x_442_, 0);
lean_inc(v_val_444_);
lean_dec_ref_known(v___x_442_, 1);
v___x_445_ = lean_unbox_uint32(v_val_444_);
lean_dec(v_val_444_);
v___x_446_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha(v___x_445_);
if (v___x_446_ == 0)
{
lean_dec_ref(v_s_440_);
return v___x_446_;
}
else
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v_decide_450_; 
v___x_447_ = lean_string_utf8_byte_size(v_s_440_);
v___x_448_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_448_, 0, v_s_440_);
lean_ctor_set(v___x_448_, 1, v___x_441_);
lean_ctor_set(v___x_448_, 2, v___x_447_);
v___x_449_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isIdent_spec__0(v___x_448_, v___x_441_);
lean_dec_ref_known(v___x_448_, 3);
v_decide_450_ = lean_nat_dec_eq(v___x_449_, v___x_447_);
lean_dec(v___x_449_);
return v_decide_450_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_isIdent___boxed(lean_object* v_s_451_){
_start:
{
uint8_t v_res_452_; lean_object* v_r_453_; 
v_res_452_ = lp_abraxas_Abraxas_isIdent(v_s_451_);
v_r_453_ = lean_box(v_res_452_);
return v_r_453_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isValidName_spec__0(uint8_t v___x_663_, lean_object* v_s_664_, lean_object* v_pos_665_){
_start:
{
lean_object* v_str_666_; lean_object* v_startInclusive_667_; lean_object* v_endExclusive_668_; lean_object* v___x_669_; uint8_t v___y_671_; lean_object* v___x_679_; lean_object* v___x_680_; uint8_t v_decide_681_; 
v_str_666_ = lean_ctor_get(v_s_664_, 0);
v_startInclusive_667_ = lean_ctor_get(v_s_664_, 1);
v_endExclusive_668_ = lean_ctor_get(v_s_664_, 2);
v___x_669_ = lean_nat_add(v_startInclusive_667_, v_pos_665_);
v___x_679_ = lean_unsigned_to_nat(0u);
v___x_680_ = lean_nat_sub(v_endExclusive_668_, v___x_669_);
v_decide_681_ = lean_nat_dec_eq(v___x_679_, v___x_680_);
lean_dec(v___x_680_);
if (v_decide_681_ == 0)
{
uint32_t v___x_682_; uint32_t v___x_683_; uint8_t v___x_684_; 
v___x_682_ = lean_string_utf8_get_fast(v_str_666_, v___x_669_);
v___x_683_ = 65;
v___x_684_ = lean_uint32_dec_le(v___x_683_, v___x_682_);
if (v___x_684_ == 0)
{
v___y_671_ = v___x_663_;
goto v___jp_670_;
}
else
{
uint32_t v___x_685_; uint8_t v___x_686_; 
v___x_685_ = 90;
v___x_686_ = lean_uint32_dec_le(v___x_682_, v___x_685_);
if (v___x_686_ == 0)
{
v___y_671_ = v___x_663_;
goto v___jp_670_;
}
else
{
lean_dec(v___x_669_);
return v_pos_665_;
}
}
}
else
{
lean_dec(v___x_669_);
return v_pos_665_;
}
v___jp_670_:
{
if (v___y_671_ == 0)
{
lean_dec(v___x_669_);
return v_pos_665_;
}
else
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; uint8_t v___x_677_; 
v___x_672_ = lean_string_utf8_next_fast(v_str_666_, v___x_669_);
v___x_673_ = lean_nat_sub(v___x_672_, v___x_669_);
lean_dec(v___x_669_);
v___x_674_ = lean_nat_add(v_pos_665_, v___x_673_);
lean_dec(v___x_673_);
v___x_675_ = lean_unsigned_to_nat(1u);
v___x_676_ = lean_nat_add(v_pos_665_, v___x_675_);
v___x_677_ = lean_nat_dec_le(v___x_676_, v___x_674_);
lean_dec(v___x_676_);
if (v___x_677_ == 0)
{
lean_dec(v___x_674_);
return v_pos_665_;
}
else
{
lean_dec(v_pos_665_);
v_pos_665_ = v___x_674_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isValidName_spec__0___boxed(lean_object* v___x_687_, lean_object* v_s_688_, lean_object* v_pos_689_){
_start:
{
uint8_t v___x_618__boxed_690_; lean_object* v_res_691_; 
v___x_618__boxed_690_ = lean_unbox(v___x_687_);
v_res_691_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isValidName_spec__0(v___x_618__boxed_690_, v_s_688_, v_pos_689_);
lean_dec_ref(v_s_688_);
return v_res_691_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(lean_object* v_a_692_, lean_object* v_x_693_){
_start:
{
if (lean_obj_tag(v_x_693_) == 0)
{
uint8_t v___x_694_; 
v___x_694_ = 0;
return v___x_694_;
}
else
{
lean_object* v_head_695_; lean_object* v_tail_696_; uint8_t v___x_697_; 
v_head_695_ = lean_ctor_get(v_x_693_, 0);
v_tail_696_ = lean_ctor_get(v_x_693_, 1);
v___x_697_ = lean_string_dec_eq(v_a_692_, v_head_695_);
if (v___x_697_ == 0)
{
v_x_693_ = v_tail_696_;
goto _start;
}
else
{
return v___x_697_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1___boxed(lean_object* v_a_699_, lean_object* v_x_700_){
_start:
{
uint8_t v_res_701_; lean_object* v_r_702_; 
v_res_701_ = lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(v_a_699_, v_x_700_);
lean_dec(v_x_700_);
lean_dec_ref(v_a_699_);
v_r_702_ = lean_box(v_res_701_);
return v_r_702_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_isValidName(lean_object* v_s_703_){
_start:
{
uint8_t v___x_704_; 
lean_inc_ref(v_s_703_);
v___x_704_ = lp_abraxas_Abraxas_isIdent(v_s_703_);
if (v___x_704_ == 0)
{
lean_dec_ref(v_s_703_);
return v___x_704_;
}
else
{
lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; uint8_t v_decide_709_; 
v___x_705_ = lean_unsigned_to_nat(0u);
v___x_706_ = lean_string_utf8_byte_size(v_s_703_);
lean_inc_ref(v_s_703_);
v___x_707_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_707_, 0, v_s_703_);
lean_ctor_set(v___x_707_, 1, v___x_705_);
lean_ctor_set(v___x_707_, 2, v___x_706_);
v___x_708_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00Abraxas_isValidName_spec__0(v___x_704_, v___x_707_, v___x_705_);
lean_dec_ref_known(v___x_707_, 3);
v_decide_709_ = lean_nat_dec_eq(v___x_708_, v___x_706_);
lean_dec(v___x_708_);
if (v_decide_709_ == 0)
{
lean_dec_ref(v_s_703_);
return v_decide_709_;
}
else
{
lean_object* v___x_710_; uint8_t v___x_711_; 
v___x_710_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords));
v___x_711_ = lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(v_s_703_, v___x_710_);
lean_dec_ref(v_s_703_);
if (v___x_711_ == 0)
{
return v_decide_709_;
}
else
{
uint8_t v___x_712_; 
v___x_712_ = 0;
return v___x_712_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_isValidName___boxed(lean_object* v_s_713_){
_start:
{
uint8_t v_res_714_; lean_object* v_r_715_; 
v_res_714_ = lp_abraxas_Abraxas_isValidName(v_s_713_);
v_r_715_ = lean_box(v_res_714_);
return v_r_715_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__0(lean_object* v_00_u03b1_716_, lean_object* v_00_u03b2_717_, lean_object* v_f_718_, lean_object* v_x_719_, lean_object* v___y_720_, lean_object* v___y_721_){
_start:
{
lean_object* v___x_722_; 
v___x_722_ = lean_apply_2(v_x_719_, v___y_720_, v___y_721_);
if (lean_obj_tag(v___x_722_) == 0)
{
lean_object* v_a_723_; lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_730_; 
lean_dec(v_f_718_);
v_a_723_ = lean_ctor_get(v___x_722_, 0);
v_isSharedCheck_730_ = !lean_is_exclusive(v___x_722_);
if (v_isSharedCheck_730_ == 0)
{
v___x_725_ = v___x_722_;
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
else
{
lean_inc(v_a_723_);
lean_dec(v___x_722_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___x_728_; 
if (v_isShared_726_ == 0)
{
v___x_728_ = v___x_725_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_a_723_);
v___x_728_ = v_reuseFailAlloc_729_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
return v___x_728_;
}
}
}
else
{
lean_object* v_a_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_748_; 
v_a_731_ = lean_ctor_get(v___x_722_, 0);
v_isSharedCheck_748_ = !lean_is_exclusive(v___x_722_);
if (v_isSharedCheck_748_ == 0)
{
v___x_733_ = v___x_722_;
v_isShared_734_ = v_isSharedCheck_748_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_a_731_);
lean_dec(v___x_722_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_748_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v_fst_735_; lean_object* v_snd_736_; lean_object* v___x_738_; uint8_t v_isShared_739_; uint8_t v_isSharedCheck_747_; 
v_fst_735_ = lean_ctor_get(v_a_731_, 0);
v_snd_736_ = lean_ctor_get(v_a_731_, 1);
v_isSharedCheck_747_ = !lean_is_exclusive(v_a_731_);
if (v_isSharedCheck_747_ == 0)
{
v___x_738_ = v_a_731_;
v_isShared_739_ = v_isSharedCheck_747_;
goto v_resetjp_737_;
}
else
{
lean_inc(v_snd_736_);
lean_inc(v_fst_735_);
lean_dec(v_a_731_);
v___x_738_ = lean_box(0);
v_isShared_739_ = v_isSharedCheck_747_;
goto v_resetjp_737_;
}
v_resetjp_737_:
{
lean_object* v___x_740_; lean_object* v___x_742_; 
v___x_740_ = lean_apply_1(v_f_718_, v_fst_735_);
if (v_isShared_739_ == 0)
{
lean_ctor_set(v___x_738_, 0, v___x_740_);
v___x_742_ = v___x_738_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v___x_740_);
lean_ctor_set(v_reuseFailAlloc_746_, 1, v_snd_736_);
v___x_742_ = v_reuseFailAlloc_746_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
lean_object* v___x_744_; 
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 0, v___x_742_);
v___x_744_ = v___x_733_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_745_; 
v_reuseFailAlloc_745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_745_, 0, v___x_742_);
v___x_744_ = v_reuseFailAlloc_745_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
return v___x_744_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__1(lean_object* v_00_u03b1_749_, lean_object* v_00_u03b2_750_, lean_object* v___y_751_, lean_object* v___y_752_, lean_object* v___y_753_, lean_object* v___y_754_){
_start:
{
lean_object* v___x_755_; 
v___x_755_ = lean_apply_2(v___y_752_, v___y_753_, v___y_754_);
if (lean_obj_tag(v___x_755_) == 0)
{
lean_object* v_a_756_; lean_object* v___x_758_; uint8_t v_isShared_759_; uint8_t v_isSharedCheck_763_; 
lean_dec(v___y_751_);
v_a_756_ = lean_ctor_get(v___x_755_, 0);
v_isSharedCheck_763_ = !lean_is_exclusive(v___x_755_);
if (v_isSharedCheck_763_ == 0)
{
v___x_758_ = v___x_755_;
v_isShared_759_ = v_isSharedCheck_763_;
goto v_resetjp_757_;
}
else
{
lean_inc(v_a_756_);
lean_dec(v___x_755_);
v___x_758_ = lean_box(0);
v_isShared_759_ = v_isSharedCheck_763_;
goto v_resetjp_757_;
}
v_resetjp_757_:
{
lean_object* v___x_761_; 
if (v_isShared_759_ == 0)
{
v___x_761_ = v___x_758_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v_a_756_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
return v___x_761_;
}
}
}
else
{
lean_object* v_a_764_; lean_object* v___x_766_; uint8_t v_isShared_767_; uint8_t v_isSharedCheck_780_; 
v_a_764_ = lean_ctor_get(v___x_755_, 0);
v_isSharedCheck_780_ = !lean_is_exclusive(v___x_755_);
if (v_isSharedCheck_780_ == 0)
{
v___x_766_ = v___x_755_;
v_isShared_767_ = v_isSharedCheck_780_;
goto v_resetjp_765_;
}
else
{
lean_inc(v_a_764_);
lean_dec(v___x_755_);
v___x_766_ = lean_box(0);
v_isShared_767_ = v_isSharedCheck_780_;
goto v_resetjp_765_;
}
v_resetjp_765_:
{
lean_object* v_snd_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_778_; 
v_snd_768_ = lean_ctor_get(v_a_764_, 1);
v_isSharedCheck_778_ = !lean_is_exclusive(v_a_764_);
if (v_isSharedCheck_778_ == 0)
{
lean_object* v_unused_779_; 
v_unused_779_ = lean_ctor_get(v_a_764_, 0);
lean_dec(v_unused_779_);
v___x_770_ = v_a_764_;
v_isShared_771_ = v_isSharedCheck_778_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_snd_768_);
lean_dec(v_a_764_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_778_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_773_; 
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 0, v___y_751_);
v___x_773_ = v___x_770_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v___y_751_);
lean_ctor_set(v_reuseFailAlloc_777_, 1, v_snd_768_);
v___x_773_ = v_reuseFailAlloc_777_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
lean_object* v___x_775_; 
if (v_isShared_767_ == 0)
{
lean_ctor_set(v___x_766_, 0, v___x_773_);
v___x_775_ = v___x_766_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_776_; 
v_reuseFailAlloc_776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_776_, 0, v___x_773_);
v___x_775_ = v_reuseFailAlloc_776_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
return v___x_775_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__2(lean_object* v_00_u03b1_781_, lean_object* v_a_782_, lean_object* v_x_783_, lean_object* v_s_784_){
_start:
{
lean_object* v___x_785_; lean_object* v___x_786_; 
v___x_785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_785_, 0, v_a_782_);
lean_ctor_set(v___x_785_, 1, v_s_784_);
v___x_786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_786_, 0, v___x_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__2___boxed(lean_object* v_00_u03b1_787_, lean_object* v_a_788_, lean_object* v_x_789_, lean_object* v_s_790_){
_start:
{
lean_object* v_res_791_; 
v_res_791_ = lp_abraxas_Abraxas_Parser_instMonad___lam__2(v_00_u03b1_787_, v_a_788_, v_x_789_, v_s_790_);
lean_dec_ref(v_x_789_);
return v_res_791_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__3(lean_object* v_00_u03b1_792_, lean_object* v_00_u03b2_793_, lean_object* v_m_794_, lean_object* v_f_795_, lean_object* v_env_796_, lean_object* v_s_797_){
_start:
{
lean_object* v___x_798_; 
lean_inc_ref(v_env_796_);
v___x_798_ = lean_apply_2(v_m_794_, v_env_796_, v_s_797_);
if (lean_obj_tag(v___x_798_) == 0)
{
lean_object* v_a_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_806_; 
lean_dec_ref(v_env_796_);
lean_dec_ref(v_f_795_);
v_a_799_ = lean_ctor_get(v___x_798_, 0);
v_isSharedCheck_806_ = !lean_is_exclusive(v___x_798_);
if (v_isSharedCheck_806_ == 0)
{
v___x_801_ = v___x_798_;
v_isShared_802_ = v_isSharedCheck_806_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_a_799_);
lean_dec(v___x_798_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_806_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
lean_object* v___x_804_; 
if (v_isShared_802_ == 0)
{
v___x_804_ = v___x_801_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v_a_799_);
v___x_804_ = v_reuseFailAlloc_805_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
return v___x_804_;
}
}
}
else
{
lean_object* v_a_807_; lean_object* v_fst_808_; lean_object* v_snd_809_; lean_object* v___x_810_; 
v_a_807_ = lean_ctor_get(v___x_798_, 0);
lean_inc(v_a_807_);
lean_dec_ref_known(v___x_798_, 1);
v_fst_808_ = lean_ctor_get(v_a_807_, 0);
lean_inc(v_fst_808_);
v_snd_809_ = lean_ctor_get(v_a_807_, 1);
lean_inc(v_snd_809_);
lean_dec(v_a_807_);
v___x_810_ = lean_apply_3(v_f_795_, v_fst_808_, v_env_796_, v_snd_809_);
return v___x_810_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__4(lean_object* v_x_811_, lean_object* v___f_812_, lean_object* v___f_813_, lean_object* v_y_814_, lean_object* v___y_815_, lean_object* v___y_816_){
_start:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_817_ = lean_box(0);
v___x_818_ = lean_apply_1(v_x_811_, v___x_817_);
v___x_819_ = lean_apply_1(v___f_812_, lean_box(0));
v___x_820_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_820_, 0, lean_box(0));
lean_closure_set(v___x_820_, 1, lean_box(0));
lean_closure_set(v___x_820_, 2, lean_box(0));
lean_closure_set(v___x_820_, 3, v___x_819_);
lean_closure_set(v___x_820_, 4, v_y_814_);
v___x_821_ = lean_apply_6(v___f_813_, lean_box(0), lean_box(0), v___x_818_, v___x_820_, v___y_815_, v___y_816_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__5(lean_object* v___f_822_, lean_object* v___f_823_, lean_object* v_00_u03b1_824_, lean_object* v_00_u03b2_825_, lean_object* v_f_826_, lean_object* v_x_827_, lean_object* v___y_828_, lean_object* v___y_829_){
_start:
{
lean_object* v___f_830_; lean_object* v___x_831_; 
lean_inc_ref(v___f_823_);
v___f_830_ = lean_alloc_closure((void*)(lp_abraxas_Abraxas_Parser_instMonad___lam__4), 6, 3);
lean_closure_set(v___f_830_, 0, v_x_827_);
lean_closure_set(v___f_830_, 1, v___f_822_);
lean_closure_set(v___f_830_, 2, v___f_823_);
v___x_831_ = lean_apply_6(v___f_823_, lean_box(0), lean_box(0), v_f_826_, v___f_830_, v___y_828_, v___y_829_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__7(lean_object* v___f_832_, lean_object* v_a_833_, lean_object* v_x_834_, lean_object* v___y_835_, lean_object* v___y_836_){
_start:
{
lean_object* v___x_837_; 
v___x_837_ = lean_apply_4(v___f_832_, lean_box(0), v_a_833_, v___y_835_, v___y_836_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__7___boxed(lean_object* v___f_838_, lean_object* v_a_839_, lean_object* v_x_840_, lean_object* v___y_841_, lean_object* v___y_842_){
_start:
{
lean_object* v_res_843_; 
v_res_843_ = lp_abraxas_Abraxas_Parser_instMonad___lam__7(v___f_838_, v_a_839_, v_x_840_, v___y_841_, v___y_842_);
lean_dec(v_x_840_);
return v_res_843_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__6(lean_object* v___f_844_, lean_object* v_y_845_, lean_object* v___f_846_, lean_object* v_a_847_, lean_object* v___y_848_, lean_object* v___y_849_){
_start:
{
lean_object* v___f_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v___f_850_ = lean_alloc_closure((void*)(lp_abraxas_Abraxas_Parser_instMonad___lam__7___boxed), 5, 2);
lean_closure_set(v___f_850_, 0, v___f_844_);
lean_closure_set(v___f_850_, 1, v_a_847_);
v___x_851_ = lean_box(0);
v___x_852_ = lean_apply_1(v_y_845_, v___x_851_);
v___x_853_ = lean_apply_6(v___f_846_, lean_box(0), lean_box(0), v___x_852_, v___f_850_, v___y_848_, v___y_849_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__8(lean_object* v___f_854_, lean_object* v___f_855_, lean_object* v_00_u03b1_856_, lean_object* v_00_u03b2_857_, lean_object* v_x_858_, lean_object* v_y_859_, lean_object* v___y_860_, lean_object* v___y_861_){
_start:
{
lean_object* v___f_862_; lean_object* v___x_863_; 
lean_inc_ref(v___f_855_);
v___f_862_ = lean_alloc_closure((void*)(lp_abraxas_Abraxas_Parser_instMonad___lam__6), 6, 3);
lean_closure_set(v___f_862_, 0, v___f_854_);
lean_closure_set(v___f_862_, 1, v_y_859_);
lean_closure_set(v___f_862_, 2, v___f_855_);
v___x_863_ = lean_apply_6(v___f_855_, lean_box(0), lean_box(0), v_x_858_, v___f_862_, v___y_860_, v___y_861_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonad___lam__9(lean_object* v_00_u03b1_864_, lean_object* v_00_u03b2_865_, lean_object* v_x_866_, lean_object* v_y_867_, lean_object* v___y_868_, lean_object* v___y_869_){
_start:
{
lean_object* v___x_870_; 
lean_inc_ref(v___y_868_);
v___x_870_ = lean_apply_2(v_x_866_, v___y_868_, v___y_869_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v_a_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_878_; 
lean_dec_ref(v___y_868_);
lean_dec_ref(v_y_867_);
v_a_871_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_878_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_878_ == 0)
{
v___x_873_ = v___x_870_;
v_isShared_874_ = v_isSharedCheck_878_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_a_871_);
lean_dec(v___x_870_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_878_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___x_876_; 
if (v_isShared_874_ == 0)
{
v___x_876_ = v___x_873_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v_a_871_);
v___x_876_ = v_reuseFailAlloc_877_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
return v___x_876_;
}
}
}
else
{
lean_object* v_a_879_; lean_object* v_snd_880_; lean_object* v___x_881_; lean_object* v___x_882_; 
v_a_879_ = lean_ctor_get(v___x_870_, 0);
lean_inc(v_a_879_);
lean_dec_ref_known(v___x_870_, 1);
v_snd_880_ = lean_ctor_get(v_a_879_, 1);
lean_inc(v_snd_880_);
lean_dec(v_a_879_);
v___x_881_ = lean_box(0);
v___x_882_ = lean_apply_3(v_y_867_, v___x_881_, v___y_868_, v_snd_880_);
return v___x_882_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__0(lean_object* v_00_u03b1_907_, lean_object* v_d_908_, lean_object* v_x_909_, lean_object* v_x_910_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_911_, 0, v_d_908_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__0___boxed(lean_object* v_00_u03b1_912_, lean_object* v_d_913_, lean_object* v_x_914_, lean_object* v_x_915_){
_start:
{
lean_object* v_res_916_; 
v_res_916_ = lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__0(v_00_u03b1_912_, v_d_913_, v_x_914_, v_x_915_);
lean_dec(v_x_915_);
lean_dec_ref(v_x_914_);
return v_res_916_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_instMonadExceptDiag___lam__1(lean_object* v_00_u03b1_917_, lean_object* v_m_918_, lean_object* v_h_919_, lean_object* v_env_920_, lean_object* v_s_921_){
_start:
{
lean_object* v___x_922_; 
lean_inc(v_s_921_);
lean_inc_ref(v_env_920_);
v___x_922_ = lean_apply_2(v_m_918_, v_env_920_, v_s_921_);
if (lean_obj_tag(v___x_922_) == 0)
{
lean_object* v_a_923_; lean_object* v___x_924_; 
v_a_923_ = lean_ctor_get(v___x_922_, 0);
lean_inc(v_a_923_);
lean_dec_ref_known(v___x_922_, 1);
v___x_924_ = lean_apply_3(v_h_919_, v_a_923_, v_env_920_, v_s_921_);
return v___x_924_;
}
else
{
lean_dec(v_s_921_);
lean_dec_ref(v_env_920_);
lean_dec_ref(v_h_919_);
return v___x_922_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_env(lean_object* v_e_931_, lean_object* v_s_932_){
_start:
{
lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_933_, 0, v_e_931_);
lean_ctor_set(v___x_933_, 1, v_s_932_);
v___x_934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_934_, 0, v___x_933_);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_pos___redArg(lean_object* v_s_935_){
_start:
{
lean_object* v___x_936_; lean_object* v___x_937_; 
lean_inc(v_s_935_);
v___x_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_936_, 0, v_s_935_);
lean_ctor_set(v___x_936_, 1, v_s_935_);
v___x_937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_937_, 0, v___x_936_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_pos(lean_object* v_x_938_, lean_object* v_s_939_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_s_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_pos___boxed(lean_object* v_x_941_, lean_object* v_s_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = lp_abraxas_Abraxas_Parser_pos(v_x_941_, v_s_942_);
lean_dec_ref(v_x_941_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_setPos___redArg(lean_object* v_p_944_){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_945_ = lean_box(0);
v___x_946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_946_, 0, v___x_945_);
lean_ctor_set(v___x_946_, 1, v_p_944_);
v___x_947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_947_, 0, v___x_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_setPos(lean_object* v_p_948_, lean_object* v_x_949_, lean_object* v_x_950_){
_start:
{
lean_object* v___x_951_; 
v___x_951_ = lp_abraxas_Abraxas_Parser_setPos___redArg(v_p_948_);
return v___x_951_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_setPos___boxed(lean_object* v_p_952_, lean_object* v_x_953_, lean_object* v_x_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = lp_abraxas_Abraxas_Parser_setPos(v_p_952_, v_x_953_, v_x_954_);
lean_dec(v_x_954_);
lean_dec_ref(v_x_953_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_fail___redArg(lean_object* v_code_956_, lean_object* v_msg_957_, lean_object* v_hint_958_, lean_object* v_a_959_, lean_object* v_a_960_){
_start:
{
lean_object* v___x_961_; lean_object* v_a_962_; lean_object* v_fst_963_; lean_object* v_snd_964_; lean_object* v___x_965_; lean_object* v_a_966_; lean_object* v___x_968_; uint8_t v_isShared_969_; uint8_t v_isSharedCheck_977_; 
v___x_961_ = lp_abraxas_Abraxas_Parser_env(v_a_959_, v_a_960_);
v_a_962_ = lean_ctor_get(v___x_961_, 0);
lean_inc(v_a_962_);
lean_dec_ref(v___x_961_);
v_fst_963_ = lean_ctor_get(v_a_962_, 0);
lean_inc(v_fst_963_);
v_snd_964_ = lean_ctor_get(v_a_962_, 1);
lean_inc(v_snd_964_);
lean_dec(v_a_962_);
v___x_965_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_964_);
v_a_966_ = lean_ctor_get(v___x_965_, 0);
v_isSharedCheck_977_ = !lean_is_exclusive(v___x_965_);
if (v_isSharedCheck_977_ == 0)
{
v___x_968_ = v___x_965_;
v_isShared_969_ = v_isSharedCheck_977_;
goto v_resetjp_967_;
}
else
{
lean_inc(v_a_966_);
lean_dec(v___x_965_);
v___x_968_ = lean_box(0);
v_isShared_969_ = v_isSharedCheck_977_;
goto v_resetjp_967_;
}
v_resetjp_967_:
{
lean_object* v_fst_970_; uint8_t v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_975_; 
v_fst_970_ = lean_ctor_get(v_a_966_, 0);
lean_inc(v_fst_970_);
lean_dec(v_a_966_);
v___x_971_ = 0;
v___x_972_ = lp_abraxas_Abraxas_spanAt(v_fst_963_, v_fst_970_, v_fst_970_);
lean_dec(v_fst_970_);
v___x_973_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_973_, 0, v_code_956_);
lean_ctor_set(v___x_973_, 1, v___x_972_);
lean_ctor_set(v___x_973_, 2, v_msg_957_);
lean_ctor_set(v___x_973_, 3, v_hint_958_);
lean_ctor_set_uint8(v___x_973_, sizeof(void*)*4, v___x_971_);
if (v_isShared_969_ == 0)
{
lean_ctor_set_tag(v___x_968_, 0);
lean_ctor_set(v___x_968_, 0, v___x_973_);
v___x_975_ = v___x_968_;
goto v_reusejp_974_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v___x_973_);
v___x_975_ = v_reuseFailAlloc_976_;
goto v_reusejp_974_;
}
v_reusejp_974_:
{
return v___x_975_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_fail(lean_object* v_00_u03b1_978_, lean_object* v_code_979_, lean_object* v_msg_980_, lean_object* v_hint_981_, lean_object* v_a_982_, lean_object* v_a_983_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = lp_abraxas_Abraxas_Parser_fail___redArg(v_code_979_, v_msg_980_, v_hint_981_, v_a_982_, v_a_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_peek_x3f(lean_object* v_a_985_, lean_object* v_a_986_){
_start:
{
lean_object* v___x_987_; lean_object* v_a_988_; lean_object* v_fst_989_; lean_object* v_snd_990_; lean_object* v___x_991_; lean_object* v_a_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1009_; 
v___x_987_ = lp_abraxas_Abraxas_Parser_env(v_a_985_, v_a_986_);
v_a_988_ = lean_ctor_get(v___x_987_, 0);
lean_inc(v_a_988_);
lean_dec_ref(v___x_987_);
v_fst_989_ = lean_ctor_get(v_a_988_, 0);
lean_inc(v_fst_989_);
v_snd_990_ = lean_ctor_get(v_a_988_, 1);
lean_inc(v_snd_990_);
lean_dec(v_a_988_);
v___x_991_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_990_);
v_a_992_ = lean_ctor_get(v___x_991_, 0);
v_isSharedCheck_1009_ = !lean_is_exclusive(v___x_991_);
if (v_isSharedCheck_1009_ == 0)
{
v___x_994_ = v___x_991_;
v_isShared_995_ = v_isSharedCheck_1009_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_a_992_);
lean_dec(v___x_991_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1009_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v_fst_996_; lean_object* v_snd_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1008_; 
v_fst_996_ = lean_ctor_get(v_a_992_, 0);
v_snd_997_ = lean_ctor_get(v_a_992_, 1);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_a_992_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_999_ = v_a_992_;
v_isShared_1000_ = v_isSharedCheck_1008_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_snd_997_);
lean_inc(v_fst_996_);
lean_dec(v_a_992_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1008_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v___x_1001_; lean_object* v___x_1003_; 
v___x_1001_ = lean_string_utf8_get_opt(v_fst_989_, v_fst_996_);
lean_dec(v_fst_996_);
lean_dec(v_fst_989_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set(v___x_999_, 0, v___x_1001_);
v___x_1003_ = v___x_999_;
goto v_reusejp_1002_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v_snd_997_);
v___x_1003_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1002_;
}
v_reusejp_1002_:
{
lean_object* v___x_1005_; 
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 0, v___x_1003_);
v___x_1005_ = v___x_994_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v___x_1003_);
v___x_1005_ = v_reuseFailAlloc_1006_;
goto v_reusejp_1004_;
}
v_reusejp_1004_:
{
return v___x_1005_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_advance(lean_object* v_a_1010_, lean_object* v_a_1011_){
_start:
{
lean_object* v___x_1012_; lean_object* v_a_1013_; lean_object* v_fst_1014_; lean_object* v_snd_1015_; lean_object* v___x_1016_; lean_object* v_a_1017_; lean_object* v_fst_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; 
v___x_1012_ = lp_abraxas_Abraxas_Parser_env(v_a_1010_, v_a_1011_);
v_a_1013_ = lean_ctor_get(v___x_1012_, 0);
lean_inc(v_a_1013_);
lean_dec_ref(v___x_1012_);
v_fst_1014_ = lean_ctor_get(v_a_1013_, 0);
lean_inc(v_fst_1014_);
v_snd_1015_ = lean_ctor_get(v_a_1013_, 1);
lean_inc(v_snd_1015_);
lean_dec(v_a_1013_);
v___x_1016_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1015_);
v_a_1017_ = lean_ctor_get(v___x_1016_, 0);
lean_inc(v_a_1017_);
lean_dec_ref(v___x_1016_);
v_fst_1018_ = lean_ctor_get(v_a_1017_, 0);
lean_inc(v_fst_1018_);
lean_dec(v_a_1017_);
v___x_1019_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_nextPos(v_fst_1014_, v_fst_1018_);
lean_dec(v_fst_1018_);
lean_dec(v_fst_1014_);
v___x_1020_ = lp_abraxas_Abraxas_Parser_setPos___redArg(v___x_1019_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_expectChar(uint32_t v_c_1024_, lean_object* v_a_1025_, lean_object* v_a_1026_){
_start:
{
lean_object* v___x_1027_; 
lean_inc_ref(v_a_1025_);
v___x_1027_ = lp_abraxas_Abraxas_Parser_peek_x3f(v_a_1025_, v_a_1026_);
if (lean_obj_tag(v___x_1027_) == 0)
{
lean_object* v_a_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1035_; 
lean_dec_ref(v_a_1025_);
v_a_1028_ = lean_ctor_get(v___x_1027_, 0);
v_isSharedCheck_1035_ = !lean_is_exclusive(v___x_1027_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1030_ = v___x_1027_;
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_a_1028_);
lean_dec(v___x_1027_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1033_; 
if (v_isShared_1031_ == 0)
{
v___x_1033_ = v___x_1030_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_a_1028_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
else
{
lean_object* v_a_1036_; lean_object* v_fst_1037_; lean_object* v_snd_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; uint8_t v___x_1042_; 
v_a_1036_ = lean_ctor_get(v___x_1027_, 0);
lean_inc(v_a_1036_);
lean_dec_ref_known(v___x_1027_, 1);
v_fst_1037_ = lean_ctor_get(v_a_1036_, 0);
lean_inc(v_fst_1037_);
v_snd_1038_ = lean_ctor_get(v_a_1036_, 1);
lean_inc(v_snd_1038_);
lean_dec(v_a_1036_);
v___x_1039_ = lean_alloc_closure((void*)(l_instDecidableEqChar___boxed), 2, 0);
v___x_1040_ = lean_box_uint32(v_c_1024_);
v___x_1041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1041_, 0, v___x_1040_);
v___x_1042_ = l_Option_instDecidableEq___redArg(v___x_1039_, v_fst_1037_, v___x_1041_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; 
v___x_1043_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1044_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__1));
v___x_1045_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1046_ = lean_string_push(v___x_1045_, v_c_1024_);
v___x_1047_ = lean_string_append(v___x_1044_, v___x_1046_);
lean_dec_ref(v___x_1046_);
v___x_1048_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_1049_ = lean_string_append(v___x_1047_, v___x_1048_);
v___x_1050_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1043_, v___x_1049_, v___x_1045_, v_a_1025_, v_snd_1038_);
return v___x_1050_;
}
else
{
lean_object* v___x_1051_; 
v___x_1051_ = lp_abraxas_Abraxas_Parser_advance(v_a_1025_, v_snd_1038_);
return v___x_1051_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Parser_expectChar___boxed(lean_object* v_c_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_){
_start:
{
uint32_t v_c_boxed_1055_; lean_object* v_res_1056_; 
v_c_boxed_1055_ = lean_unbox_uint32(v_c_1052_);
lean_dec(v_c_1052_);
v_res_1056_ = lp_abraxas_Abraxas_Parser_expectChar(v_c_boxed_1055_, v_a_1053_, v_a_1054_);
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipLineComment(lean_object* v_a_1057_, lean_object* v_a_1058_){
_start:
{
lean_object* v___x_1059_; 
lean_inc_ref(v_a_1057_);
v___x_1059_ = lp_abraxas_Abraxas_Parser_env(v_a_1057_, v_a_1058_);
if (lean_obj_tag(v___x_1059_) == 0)
{
lean_object* v_a_1060_; lean_object* v___x_1062_; uint8_t v_isShared_1063_; uint8_t v_isSharedCheck_1067_; 
lean_dec_ref(v_a_1057_);
v_a_1060_ = lean_ctor_get(v___x_1059_, 0);
v_isSharedCheck_1067_ = !lean_is_exclusive(v___x_1059_);
if (v_isSharedCheck_1067_ == 0)
{
v___x_1062_ = v___x_1059_;
v_isShared_1063_ = v_isSharedCheck_1067_;
goto v_resetjp_1061_;
}
else
{
lean_inc(v_a_1060_);
lean_dec(v___x_1059_);
v___x_1062_ = lean_box(0);
v_isShared_1063_ = v_isSharedCheck_1067_;
goto v_resetjp_1061_;
}
v_resetjp_1061_:
{
lean_object* v___x_1065_; 
if (v_isShared_1063_ == 0)
{
v___x_1065_ = v___x_1062_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_a_1060_);
v___x_1065_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
return v___x_1065_;
}
}
}
else
{
lean_object* v_a_1068_; lean_object* v_fst_1069_; lean_object* v_snd_1070_; lean_object* v___x_1071_; 
v_a_1068_ = lean_ctor_get(v___x_1059_, 0);
lean_inc(v_a_1068_);
lean_dec_ref_known(v___x_1059_, 1);
v_fst_1069_ = lean_ctor_get(v_a_1068_, 0);
lean_inc(v_fst_1069_);
v_snd_1070_ = lean_ctor_get(v_a_1068_, 1);
lean_inc(v_snd_1070_);
lean_dec(v_a_1068_);
v___x_1071_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1070_);
if (lean_obj_tag(v___x_1071_) == 0)
{
lean_object* v_a_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1079_; 
lean_dec(v_fst_1069_);
lean_dec_ref(v_a_1057_);
v_a_1072_ = lean_ctor_get(v___x_1071_, 0);
v_isSharedCheck_1079_ = !lean_is_exclusive(v___x_1071_);
if (v_isSharedCheck_1079_ == 0)
{
v___x_1074_ = v___x_1071_;
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_a_1072_);
lean_dec(v___x_1071_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v___x_1077_; 
if (v_isShared_1075_ == 0)
{
v___x_1077_ = v___x_1074_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_a_1072_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
}
}
}
else
{
lean_object* v_a_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1107_; 
v_a_1080_ = lean_ctor_get(v___x_1071_, 0);
v_isSharedCheck_1107_ = !lean_is_exclusive(v___x_1071_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1082_ = v___x_1071_;
v_isShared_1083_ = v_isSharedCheck_1107_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_a_1080_);
lean_dec(v___x_1071_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1107_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v_fst_1084_; lean_object* v_snd_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1106_; 
v_fst_1084_ = lean_ctor_get(v_a_1080_, 0);
v_snd_1085_ = lean_ctor_get(v_a_1080_, 1);
v_isSharedCheck_1106_ = !lean_is_exclusive(v_a_1080_);
if (v_isSharedCheck_1106_ == 0)
{
v___x_1087_ = v_a_1080_;
v_isShared_1088_ = v_isSharedCheck_1106_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_snd_1085_);
lean_inc(v_fst_1084_);
lean_dec(v_a_1080_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1106_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1089_; 
v___x_1089_ = lean_string_utf8_get_opt(v_fst_1069_, v_fst_1084_);
lean_dec(v_fst_1084_);
lean_dec(v_fst_1069_);
if (lean_obj_tag(v___x_1089_) == 0)
{
lean_object* v___x_1090_; lean_object* v___x_1092_; 
lean_dec_ref(v_a_1057_);
v___x_1090_ = lean_box(0);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 0, v___x_1090_);
v___x_1092_ = v___x_1087_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v___x_1090_);
lean_ctor_set(v_reuseFailAlloc_1096_, 1, v_snd_1085_);
v___x_1092_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
lean_object* v___x_1094_; 
if (v_isShared_1083_ == 0)
{
lean_ctor_set(v___x_1082_, 0, v___x_1092_);
v___x_1094_ = v___x_1082_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v___x_1092_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
return v___x_1094_;
}
}
}
else
{
lean_object* v_val_1097_; uint32_t v___x_1098_; uint32_t v___x_1099_; uint8_t v___x_1100_; 
lean_del_object(v___x_1087_);
lean_del_object(v___x_1082_);
v_val_1097_ = lean_ctor_get(v___x_1089_, 0);
lean_inc(v_val_1097_);
lean_dec_ref_known(v___x_1089_, 1);
v___x_1098_ = 10;
v___x_1099_ = lean_unbox_uint32(v_val_1097_);
lean_dec(v_val_1097_);
v___x_1100_ = lean_uint32_dec_eq(v___x_1099_, v___x_1098_);
if (v___x_1100_ == 0)
{
lean_object* v___x_1101_; 
lean_inc_ref(v_a_1057_);
v___x_1101_ = lp_abraxas_Abraxas_Parser_advance(v_a_1057_, v_snd_1085_);
if (lean_obj_tag(v___x_1101_) == 0)
{
lean_dec_ref(v_a_1057_);
return v___x_1101_;
}
else
{
lean_object* v_a_1102_; lean_object* v_snd_1103_; 
v_a_1102_ = lean_ctor_get(v___x_1101_, 0);
lean_inc(v_a_1102_);
lean_dec_ref_known(v___x_1101_, 1);
v_snd_1103_ = lean_ctor_get(v_a_1102_, 1);
lean_inc(v_snd_1103_);
lean_dec(v_a_1102_);
v_a_1058_ = v_snd_1103_;
goto _start;
}
}
else
{
lean_object* v___x_1105_; 
v___x_1105_ = lp_abraxas_Abraxas_Parser_advance(v_a_1057_, v_snd_1085_);
return v___x_1105_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg(lean_object* v_range_1108_, lean_object* v_b_1109_, lean_object* v_i_1110_, lean_object* v___y_1111_, lean_object* v___y_1112_){
_start:
{
lean_object* v_stop_1113_; lean_object* v_step_1114_; uint8_t v___x_1115_; 
v_stop_1113_ = lean_ctor_get(v_range_1108_, 1);
v_step_1114_ = lean_ctor_get(v_range_1108_, 2);
v___x_1115_ = lean_nat_dec_lt(v_i_1110_, v_stop_1113_);
if (v___x_1115_ == 0)
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
lean_dec_ref(v___y_1111_);
lean_dec(v_i_1110_);
v___x_1116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1116_, 0, v_b_1109_);
lean_ctor_set(v___x_1116_, 1, v___y_1112_);
v___x_1117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1117_, 0, v___x_1116_);
return v___x_1117_;
}
else
{
lean_object* v___x_1118_; 
lean_inc_ref(v___y_1111_);
v___x_1118_ = lp_abraxas_Abraxas_Parser_advance(v___y_1111_, v___y_1112_);
if (lean_obj_tag(v___x_1118_) == 0)
{
lean_dec_ref(v___y_1111_);
lean_dec(v_i_1110_);
return v___x_1118_;
}
else
{
lean_object* v_a_1119_; lean_object* v_snd_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; 
v_a_1119_ = lean_ctor_get(v___x_1118_, 0);
lean_inc(v_a_1119_);
lean_dec_ref_known(v___x_1118_, 1);
v_snd_1120_ = lean_ctor_get(v_a_1119_, 1);
lean_inc(v_snd_1120_);
lean_dec(v_a_1119_);
v___x_1121_ = lean_box(0);
v___x_1122_ = lean_nat_add(v_i_1110_, v_step_1114_);
lean_dec(v_i_1110_);
v_b_1109_ = v___x_1121_;
v_i_1110_ = v___x_1122_;
v___y_1112_ = v_snd_1120_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg___boxed(lean_object* v_range_1124_, lean_object* v_b_1125_, lean_object* v_i_1126_, lean_object* v___y_1127_, lean_object* v___y_1128_){
_start:
{
lean_object* v_res_1129_; 
v_res_1129_ = lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg(v_range_1124_, v_b_1125_, v_i_1126_, v___y_1127_, v___y_1128_);
lean_dec_ref(v_range_1124_);
return v_res_1129_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote(lean_object* v_a_1134_, lean_object* v_a_1135_){
_start:
{
lean_object* v___x_1136_; 
lean_inc_ref(v_a_1134_);
v___x_1136_ = lp_abraxas_Abraxas_Parser_env(v_a_1134_, v_a_1135_);
if (lean_obj_tag(v___x_1136_) == 0)
{
lean_object* v_a_1137_; lean_object* v___x_1139_; uint8_t v_isShared_1140_; uint8_t v_isSharedCheck_1144_; 
lean_dec_ref(v_a_1134_);
v_a_1137_ = lean_ctor_get(v___x_1136_, 0);
v_isSharedCheck_1144_ = !lean_is_exclusive(v___x_1136_);
if (v_isSharedCheck_1144_ == 0)
{
v___x_1139_ = v___x_1136_;
v_isShared_1140_ = v_isSharedCheck_1144_;
goto v_resetjp_1138_;
}
else
{
lean_inc(v_a_1137_);
lean_dec(v___x_1136_);
v___x_1139_ = lean_box(0);
v_isShared_1140_ = v_isSharedCheck_1144_;
goto v_resetjp_1138_;
}
v_resetjp_1138_:
{
lean_object* v___x_1142_; 
if (v_isShared_1140_ == 0)
{
v___x_1142_ = v___x_1139_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1143_; 
v_reuseFailAlloc_1143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1143_, 0, v_a_1137_);
v___x_1142_ = v_reuseFailAlloc_1143_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
return v___x_1142_;
}
}
}
else
{
lean_object* v_a_1145_; lean_object* v_fst_1146_; lean_object* v_snd_1147_; lean_object* v___x_1148_; 
v_a_1145_ = lean_ctor_get(v___x_1136_, 0);
lean_inc(v_a_1145_);
lean_dec_ref_known(v___x_1136_, 1);
v_fst_1146_ = lean_ctor_get(v_a_1145_, 0);
lean_inc(v_fst_1146_);
v_snd_1147_ = lean_ctor_get(v_a_1145_, 1);
lean_inc(v_snd_1147_);
lean_dec(v_a_1145_);
v___x_1148_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1147_);
if (lean_obj_tag(v___x_1148_) == 0)
{
lean_object* v_a_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1156_; 
lean_dec(v_fst_1146_);
lean_dec_ref(v_a_1134_);
v_a_1149_ = lean_ctor_get(v___x_1148_, 0);
v_isSharedCheck_1156_ = !lean_is_exclusive(v___x_1148_);
if (v_isSharedCheck_1156_ == 0)
{
v___x_1151_ = v___x_1148_;
v_isShared_1152_ = v_isSharedCheck_1156_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_a_1149_);
lean_dec(v___x_1148_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1156_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1154_; 
if (v_isShared_1152_ == 0)
{
v___x_1154_ = v___x_1151_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v_a_1149_);
v___x_1154_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
return v___x_1154_;
}
}
}
else
{
lean_object* v_a_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1219_; 
v_a_1157_ = lean_ctor_get(v___x_1148_, 0);
v_isSharedCheck_1219_ = !lean_is_exclusive(v___x_1148_);
if (v_isSharedCheck_1219_ == 0)
{
v___x_1159_ = v___x_1148_;
v_isShared_1160_ = v_isSharedCheck_1219_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_a_1157_);
lean_dec(v___x_1148_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1219_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v_fst_1161_; lean_object* v_snd_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1218_; 
v_fst_1161_ = lean_ctor_get(v_a_1157_, 0);
v_snd_1162_ = lean_ctor_get(v_a_1157_, 1);
v_isSharedCheck_1218_ = !lean_is_exclusive(v_a_1157_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1164_ = v_a_1157_;
v_isShared_1165_ = v_isSharedCheck_1218_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_snd_1162_);
lean_inc(v_fst_1161_);
lean_dec(v_a_1157_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1218_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v___x_1166_; uint8_t v___x_1167_; 
v___x_1166_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote;
lean_inc(v_fst_1161_);
v___x_1167_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(v_fst_1146_, v_fst_1161_, v___x_1166_);
if (v___x_1167_ == 0)
{
lean_object* v___x_1168_; 
v___x_1168_ = lean_string_utf8_get_opt(v_fst_1146_, v_fst_1161_);
lean_dec(v_fst_1161_);
lean_dec(v_fst_1146_);
if (lean_obj_tag(v___x_1168_) == 0)
{
lean_object* v___x_1169_; lean_object* v___x_1171_; 
lean_dec_ref(v_a_1134_);
v___x_1169_ = lean_box(v___x_1167_);
if (v_isShared_1165_ == 0)
{
lean_ctor_set(v___x_1164_, 0, v___x_1169_);
v___x_1171_ = v___x_1164_;
goto v_reusejp_1170_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v___x_1169_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v_snd_1162_);
v___x_1171_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1170_;
}
v_reusejp_1170_:
{
lean_object* v___x_1173_; 
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 0, v___x_1171_);
v___x_1173_ = v___x_1159_;
goto v_reusejp_1172_;
}
else
{
lean_object* v_reuseFailAlloc_1174_; 
v_reuseFailAlloc_1174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1174_, 0, v___x_1171_);
v___x_1173_ = v_reuseFailAlloc_1174_;
goto v_reusejp_1172_;
}
v_reusejp_1172_:
{
return v___x_1173_;
}
}
}
else
{
lean_object* v___x_1176_; 
lean_dec_ref_known(v___x_1168_, 1);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1159_);
lean_inc_ref(v_a_1134_);
v___x_1176_ = lp_abraxas_Abraxas_Parser_advance(v_a_1134_, v_snd_1162_);
if (lean_obj_tag(v___x_1176_) == 0)
{
lean_object* v_a_1177_; lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1184_; 
lean_dec_ref(v_a_1134_);
v_a_1177_ = lean_ctor_get(v___x_1176_, 0);
v_isSharedCheck_1184_ = !lean_is_exclusive(v___x_1176_);
if (v_isSharedCheck_1184_ == 0)
{
v___x_1179_ = v___x_1176_;
v_isShared_1180_ = v_isSharedCheck_1184_;
goto v_resetjp_1178_;
}
else
{
lean_inc(v_a_1177_);
lean_dec(v___x_1176_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1184_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v___x_1182_; 
if (v_isShared_1180_ == 0)
{
v___x_1182_ = v___x_1179_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v_a_1177_);
v___x_1182_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
return v___x_1182_;
}
}
}
else
{
lean_object* v_a_1185_; lean_object* v_snd_1186_; 
v_a_1185_ = lean_ctor_get(v___x_1176_, 0);
lean_inc(v_a_1185_);
lean_dec_ref_known(v___x_1176_, 1);
v_snd_1186_ = lean_ctor_get(v_a_1185_, 1);
lean_inc(v_snd_1186_);
lean_dec(v_a_1185_);
v_a_1135_ = v_snd_1186_;
goto _start;
}
}
}
else
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; 
lean_del_object(v___x_1164_);
lean_dec(v_fst_1161_);
lean_del_object(v___x_1159_);
lean_dec(v_fst_1146_);
v___x_1188_ = lean_unsigned_to_nat(0u);
v___x_1189_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote___closed__0));
v___x_1190_ = lean_box(0);
v___x_1191_ = lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg(v___x_1189_, v___x_1190_, v___x_1188_, v_a_1134_, v_snd_1162_);
if (lean_obj_tag(v___x_1191_) == 0)
{
lean_object* v_a_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1199_; 
v_a_1192_ = lean_ctor_get(v___x_1191_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_1191_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1194_ = v___x_1191_;
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_a_1192_);
lean_dec(v___x_1191_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1197_; 
if (v_isShared_1195_ == 0)
{
v___x_1197_ = v___x_1194_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_a_1192_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
else
{
lean_object* v_a_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1217_; 
v_a_1200_ = lean_ctor_get(v___x_1191_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1191_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1202_ = v___x_1191_;
v_isShared_1203_ = v_isSharedCheck_1217_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_a_1200_);
lean_dec(v___x_1191_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1217_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v_snd_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1215_; 
v_snd_1204_ = lean_ctor_get(v_a_1200_, 1);
v_isSharedCheck_1215_ = !lean_is_exclusive(v_a_1200_);
if (v_isSharedCheck_1215_ == 0)
{
lean_object* v_unused_1216_; 
v_unused_1216_ = lean_ctor_get(v_a_1200_, 0);
lean_dec(v_unused_1216_);
v___x_1206_ = v_a_1200_;
v_isShared_1207_ = v_isSharedCheck_1215_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v_snd_1204_);
lean_dec(v_a_1200_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1215_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_object* v___x_1208_; lean_object* v___x_1210_; 
v___x_1208_ = lean_box(v___x_1167_);
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 0, v___x_1208_);
v___x_1210_ = v___x_1206_;
goto v_reusejp_1209_;
}
else
{
lean_object* v_reuseFailAlloc_1214_; 
v_reuseFailAlloc_1214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1214_, 0, v___x_1208_);
lean_ctor_set(v_reuseFailAlloc_1214_, 1, v_snd_1204_);
v___x_1210_ = v_reuseFailAlloc_1214_;
goto v_reusejp_1209_;
}
v_reusejp_1209_:
{
lean_object* v___x_1212_; 
if (v_isShared_1203_ == 0)
{
lean_ctor_set(v___x_1202_, 0, v___x_1210_);
v___x_1212_ = v___x_1202_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v___x_1210_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0(lean_object* v_range_1220_, lean_object* v_b_1221_, lean_object* v_i_1222_, lean_object* v_hs_1223_, lean_object* v_hl_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_){
_start:
{
lean_object* v___x_1227_; 
v___x_1227_ = lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg(v_range_1220_, v_b_1221_, v_i_1222_, v___y_1225_, v___y_1226_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___boxed(lean_object* v_range_1228_, lean_object* v_b_1229_, lean_object* v_i_1230_, lean_object* v_hs_1231_, lean_object* v_hl_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0(v_range_1228_, v_b_1229_, v_i_1230_, v_hs_1231_, v_hl_1232_, v___y_1233_, v___y_1234_);
lean_dec_ref(v_range_1228_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(lean_object* v_a_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v___x_1240_; 
lean_inc_ref(v_a_1238_);
v___x_1240_ = lp_abraxas_Abraxas_Parser_env(v_a_1238_, v_a_1239_);
if (lean_obj_tag(v___x_1240_) == 0)
{
lean_object* v_a_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
lean_dec_ref(v_a_1238_);
v_a_1241_ = lean_ctor_get(v___x_1240_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1240_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___x_1240_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_a_1241_);
lean_dec(v___x_1240_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_a_1241_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
else
{
lean_object* v_a_1249_; lean_object* v_fst_1250_; lean_object* v_snd_1251_; lean_object* v___x_1252_; 
v_a_1249_ = lean_ctor_get(v___x_1240_, 0);
lean_inc(v_a_1249_);
lean_dec_ref_known(v___x_1240_, 1);
v_fst_1250_ = lean_ctor_get(v_a_1249_, 0);
lean_inc(v_fst_1250_);
v_snd_1251_ = lean_ctor_get(v_a_1249_, 1);
lean_inc(v_snd_1251_);
lean_dec(v_a_1249_);
v___x_1252_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1251_);
if (lean_obj_tag(v___x_1252_) == 0)
{
lean_object* v_a_1253_; lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1260_; 
lean_dec(v_fst_1250_);
lean_dec_ref(v_a_1238_);
v_a_1253_ = lean_ctor_get(v___x_1252_, 0);
v_isSharedCheck_1260_ = !lean_is_exclusive(v___x_1252_);
if (v_isSharedCheck_1260_ == 0)
{
v___x_1255_ = v___x_1252_;
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
else
{
lean_inc(v_a_1253_);
lean_dec(v___x_1252_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
lean_object* v___x_1258_; 
if (v_isShared_1256_ == 0)
{
v___x_1258_ = v___x_1255_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_a_1253_);
v___x_1258_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
return v___x_1258_;
}
}
}
else
{
lean_object* v_a_1261_; lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1330_; 
v_a_1261_ = lean_ctor_get(v___x_1252_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1252_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1263_ = v___x_1252_;
v_isShared_1264_ = v_isSharedCheck_1330_;
goto v_resetjp_1262_;
}
else
{
lean_inc(v_a_1261_);
lean_dec(v___x_1252_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1330_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v_fst_1265_; lean_object* v_snd_1266_; lean_object* v___x_1268_; uint8_t v_isShared_1269_; uint8_t v_isSharedCheck_1329_; 
v_fst_1265_ = lean_ctor_get(v_a_1261_, 0);
v_snd_1266_ = lean_ctor_get(v_a_1261_, 1);
v_isSharedCheck_1329_ = !lean_is_exclusive(v_a_1261_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1268_ = v_a_1261_;
v_isShared_1269_ = v_isSharedCheck_1329_;
goto v_resetjp_1267_;
}
else
{
lean_inc(v_snd_1266_);
lean_inc(v_fst_1265_);
lean_dec(v_a_1261_);
v___x_1268_ = lean_box(0);
v_isShared_1269_ = v_isSharedCheck_1329_;
goto v_resetjp_1267_;
}
v_resetjp_1267_:
{
lean_object* v___x_1270_; 
v___x_1270_ = lean_string_utf8_get_opt(v_fst_1250_, v_fst_1265_);
if (lean_obj_tag(v___x_1270_) == 0)
{
lean_object* v___x_1271_; lean_object* v___x_1273_; 
lean_dec(v_fst_1265_);
lean_dec(v_fst_1250_);
lean_dec_ref(v_a_1238_);
v___x_1271_ = lean_box(0);
if (v_isShared_1269_ == 0)
{
lean_ctor_set(v___x_1268_, 0, v___x_1271_);
v___x_1273_ = v___x_1268_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v___x_1271_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v_snd_1266_);
v___x_1273_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
lean_object* v___x_1275_; 
if (v_isShared_1264_ == 0)
{
lean_ctor_set(v___x_1263_, 0, v___x_1273_);
v___x_1275_ = v___x_1263_;
goto v_reusejp_1274_;
}
else
{
lean_object* v_reuseFailAlloc_1276_; 
v_reuseFailAlloc_1276_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1276_, 0, v___x_1273_);
v___x_1275_ = v_reuseFailAlloc_1276_;
goto v_reusejp_1274_;
}
v_reusejp_1274_:
{
return v___x_1275_;
}
}
}
else
{
lean_object* v_val_1278_; uint32_t v___x_1279_; uint8_t v___x_1280_; 
v_val_1278_ = lean_ctor_get(v___x_1270_, 0);
lean_inc(v_val_1278_);
lean_dec_ref_known(v___x_1270_, 1);
v___x_1279_ = lean_unbox_uint32(v_val_1278_);
v___x_1280_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isSpace(v___x_1279_);
if (v___x_1280_ == 0)
{
uint32_t v___x_1281_; uint32_t v___x_1282_; uint8_t v___x_1283_; 
v___x_1281_ = 35;
v___x_1282_ = lean_unbox_uint32(v_val_1278_);
lean_dec(v_val_1278_);
v___x_1283_ = lean_uint32_dec_eq(v___x_1282_, v___x_1281_);
if (v___x_1283_ == 0)
{
lean_object* v___x_1284_; uint8_t v___x_1285_; 
v___x_1284_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote;
v___x_1285_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(v_fst_1250_, v_fst_1265_, v___x_1284_);
lean_dec(v_fst_1250_);
if (v___x_1285_ == 0)
{
lean_object* v___x_1286_; lean_object* v___x_1288_; 
lean_dec_ref(v_a_1238_);
v___x_1286_ = lean_box(0);
if (v_isShared_1269_ == 0)
{
lean_ctor_set(v___x_1268_, 0, v___x_1286_);
v___x_1288_ = v___x_1268_;
goto v_reusejp_1287_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v___x_1286_);
lean_ctor_set(v_reuseFailAlloc_1292_, 1, v_snd_1266_);
v___x_1288_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1287_;
}
v_reusejp_1287_:
{
lean_object* v___x_1290_; 
if (v_isShared_1264_ == 0)
{
lean_ctor_set(v___x_1263_, 0, v___x_1288_);
v___x_1290_ = v___x_1263_;
goto v_reusejp_1289_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v___x_1288_);
v___x_1290_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1289_;
}
v_reusejp_1289_:
{
return v___x_1290_;
}
}
}
else
{
lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; 
lean_del_object(v___x_1268_);
lean_del_object(v___x_1263_);
v___x_1293_ = lean_unsigned_to_nat(0u);
v___x_1294_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote___closed__0));
v___x_1295_ = lean_box(0);
lean_inc_ref(v_a_1238_);
v___x_1296_ = lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg(v___x_1294_, v___x_1295_, v___x_1293_, v_a_1238_, v_snd_1266_);
if (lean_obj_tag(v___x_1296_) == 0)
{
lean_dec_ref(v_a_1238_);
return v___x_1296_;
}
else
{
lean_object* v_a_1297_; lean_object* v_snd_1298_; lean_object* v___x_1299_; 
v_a_1297_ = lean_ctor_get(v___x_1296_, 0);
lean_inc(v_a_1297_);
lean_dec_ref_known(v___x_1296_, 1);
v_snd_1298_ = lean_ctor_get(v_a_1297_, 1);
lean_inc(v_snd_1298_);
lean_dec(v_a_1297_);
lean_inc_ref(v_a_1238_);
v___x_1299_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote(v_a_1238_, v_snd_1298_);
if (lean_obj_tag(v___x_1299_) == 0)
{
lean_object* v_a_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1307_; 
lean_dec_ref(v_a_1238_);
v_a_1300_ = lean_ctor_get(v___x_1299_, 0);
v_isSharedCheck_1307_ = !lean_is_exclusive(v___x_1299_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1302_ = v___x_1299_;
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_a_1300_);
lean_dec(v___x_1299_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v___x_1305_; 
if (v_isShared_1303_ == 0)
{
v___x_1305_ = v___x_1302_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v_a_1300_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
else
{
lean_object* v_a_1308_; lean_object* v_fst_1309_; uint8_t v___x_1310_; 
v_a_1308_ = lean_ctor_get(v___x_1299_, 0);
lean_inc(v_a_1308_);
lean_dec_ref_known(v___x_1299_, 1);
v_fst_1309_ = lean_ctor_get(v_a_1308_, 0);
v___x_1310_ = lean_unbox(v_fst_1309_);
if (v___x_1310_ == 0)
{
lean_object* v_snd_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; 
v_snd_1311_ = lean_ctor_get(v_a_1308_, 1);
lean_inc(v_snd_1311_);
lean_dec(v_a_1308_);
v___x_1312_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1313_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__0));
v___x_1314_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia___closed__1));
lean_inc_ref(v_a_1238_);
v___x_1315_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1312_, v___x_1313_, v___x_1314_, v_a_1238_, v_snd_1311_);
if (lean_obj_tag(v___x_1315_) == 0)
{
lean_dec_ref(v_a_1238_);
return v___x_1315_;
}
else
{
lean_object* v_a_1316_; lean_object* v_snd_1317_; 
v_a_1316_ = lean_ctor_get(v___x_1315_, 0);
lean_inc(v_a_1316_);
lean_dec_ref_known(v___x_1315_, 1);
v_snd_1317_ = lean_ctor_get(v_a_1316_, 1);
lean_inc(v_snd_1317_);
lean_dec(v_a_1316_);
v_a_1239_ = v_snd_1317_;
goto _start;
}
}
else
{
lean_object* v_snd_1319_; 
v_snd_1319_ = lean_ctor_get(v_a_1308_, 1);
lean_inc(v_snd_1319_);
lean_dec(v_a_1308_);
v_a_1239_ = v_snd_1319_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_1321_; 
lean_del_object(v___x_1268_);
lean_dec(v_fst_1265_);
lean_del_object(v___x_1263_);
lean_dec(v_fst_1250_);
lean_inc_ref(v_a_1238_);
v___x_1321_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipLineComment(v_a_1238_, v_snd_1266_);
if (lean_obj_tag(v___x_1321_) == 0)
{
lean_dec_ref(v_a_1238_);
return v___x_1321_;
}
else
{
lean_object* v_a_1322_; lean_object* v_snd_1323_; 
v_a_1322_ = lean_ctor_get(v___x_1321_, 0);
lean_inc(v_a_1322_);
lean_dec_ref_known(v___x_1321_, 1);
v_snd_1323_ = lean_ctor_get(v_a_1322_, 1);
lean_inc(v_snd_1323_);
lean_dec(v_a_1322_);
v_a_1239_ = v_snd_1323_;
goto _start;
}
}
}
else
{
lean_object* v___x_1325_; 
lean_dec(v_val_1278_);
lean_del_object(v___x_1268_);
lean_dec(v_fst_1265_);
lean_del_object(v___x_1263_);
lean_dec(v_fst_1250_);
lean_inc_ref(v_a_1238_);
v___x_1325_ = lp_abraxas_Abraxas_Parser_advance(v_a_1238_, v_snd_1266_);
if (lean_obj_tag(v___x_1325_) == 0)
{
lean_dec_ref(v_a_1238_);
return v___x_1325_;
}
else
{
lean_object* v_a_1326_; lean_object* v_snd_1327_; 
v_a_1326_ = lean_ctor_get(v___x_1325_, 0);
lean_inc(v_a_1326_);
lean_dec_ref_known(v___x_1325_, 1);
v_snd_1327_ = lean_ctor_get(v_a_1326_, 1);
lean_inc(v_snd_1327_);
lean_dec(v_a_1326_);
v_a_1239_ = v_snd_1327_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdentRec(lean_object* v_acc_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_){
_start:
{
lean_object* v___x_1334_; 
lean_inc_ref(v_a_1332_);
v___x_1334_ = lp_abraxas_Abraxas_Parser_env(v_a_1332_, v_a_1333_);
if (lean_obj_tag(v___x_1334_) == 0)
{
lean_object* v_a_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1342_; 
lean_dec_ref(v_a_1332_);
lean_dec_ref(v_acc_1331_);
v_a_1335_ = lean_ctor_get(v___x_1334_, 0);
v_isSharedCheck_1342_ = !lean_is_exclusive(v___x_1334_);
if (v_isSharedCheck_1342_ == 0)
{
v___x_1337_ = v___x_1334_;
v_isShared_1338_ = v_isSharedCheck_1342_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_a_1335_);
lean_dec(v___x_1334_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1342_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v___x_1340_; 
if (v_isShared_1338_ == 0)
{
v___x_1340_ = v___x_1337_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v_a_1335_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
return v___x_1340_;
}
}
}
else
{
lean_object* v_a_1343_; lean_object* v_fst_1344_; lean_object* v_snd_1345_; lean_object* v___x_1346_; 
v_a_1343_ = lean_ctor_get(v___x_1334_, 0);
lean_inc(v_a_1343_);
lean_dec_ref_known(v___x_1334_, 1);
v_fst_1344_ = lean_ctor_get(v_a_1343_, 0);
lean_inc(v_fst_1344_);
v_snd_1345_ = lean_ctor_get(v_a_1343_, 1);
lean_inc(v_snd_1345_);
lean_dec(v_a_1343_);
v___x_1346_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1345_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_object* v_a_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1354_; 
lean_dec(v_fst_1344_);
lean_dec_ref(v_a_1332_);
lean_dec_ref(v_acc_1331_);
v_a_1347_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1354_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1354_ == 0)
{
v___x_1349_ = v___x_1346_;
v_isShared_1350_ = v_isSharedCheck_1354_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_a_1347_);
lean_dec(v___x_1346_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1354_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
lean_object* v___x_1352_; 
if (v_isShared_1350_ == 0)
{
v___x_1352_ = v___x_1349_;
goto v_reusejp_1351_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v_a_1347_);
v___x_1352_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1351_;
}
v_reusejp_1351_:
{
return v___x_1352_;
}
}
}
else
{
lean_object* v_a_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1395_; 
v_a_1355_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1395_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1395_ == 0)
{
v___x_1357_ = v___x_1346_;
v_isShared_1358_ = v_isSharedCheck_1395_;
goto v_resetjp_1356_;
}
else
{
lean_inc(v_a_1355_);
lean_dec(v___x_1346_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1395_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
lean_object* v_fst_1359_; lean_object* v_snd_1360_; lean_object* v___x_1362_; uint8_t v_isShared_1363_; uint8_t v_isSharedCheck_1394_; 
v_fst_1359_ = lean_ctor_get(v_a_1355_, 0);
v_snd_1360_ = lean_ctor_get(v_a_1355_, 1);
v_isSharedCheck_1394_ = !lean_is_exclusive(v_a_1355_);
if (v_isSharedCheck_1394_ == 0)
{
v___x_1362_ = v_a_1355_;
v_isShared_1363_ = v_isSharedCheck_1394_;
goto v_resetjp_1361_;
}
else
{
lean_inc(v_snd_1360_);
lean_inc(v_fst_1359_);
lean_dec(v_a_1355_);
v___x_1362_ = lean_box(0);
v_isShared_1363_ = v_isSharedCheck_1394_;
goto v_resetjp_1361_;
}
v_resetjp_1361_:
{
lean_object* v___x_1364_; 
v___x_1364_ = lean_string_utf8_get_opt(v_fst_1344_, v_fst_1359_);
lean_dec(v_fst_1359_);
lean_dec(v_fst_1344_);
if (lean_obj_tag(v___x_1364_) == 0)
{
lean_object* v___x_1366_; 
lean_dec_ref(v_a_1332_);
if (v_isShared_1363_ == 0)
{
lean_ctor_set(v___x_1362_, 0, v_acc_1331_);
v___x_1366_ = v___x_1362_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_acc_1331_);
lean_ctor_set(v_reuseFailAlloc_1370_, 1, v_snd_1360_);
v___x_1366_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
lean_object* v___x_1368_; 
if (v_isShared_1358_ == 0)
{
lean_ctor_set(v___x_1357_, 0, v___x_1366_);
v___x_1368_ = v___x_1357_;
goto v_reusejp_1367_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v___x_1366_);
v___x_1368_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1367_;
}
v_reusejp_1367_:
{
return v___x_1368_;
}
}
}
else
{
lean_object* v_val_1371_; uint32_t v___x_1372_; uint8_t v___x_1373_; 
v_val_1371_ = lean_ctor_get(v___x_1364_, 0);
lean_inc(v_val_1371_);
lean_dec_ref_known(v___x_1364_, 1);
v___x_1372_ = lean_unbox_uint32(v_val_1371_);
v___x_1373_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIdentChar(v___x_1372_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1375_; 
lean_dec(v_val_1371_);
lean_dec_ref(v_a_1332_);
if (v_isShared_1363_ == 0)
{
lean_ctor_set(v___x_1362_, 0, v_acc_1331_);
v___x_1375_ = v___x_1362_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1379_; 
v_reuseFailAlloc_1379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1379_, 0, v_acc_1331_);
lean_ctor_set(v_reuseFailAlloc_1379_, 1, v_snd_1360_);
v___x_1375_ = v_reuseFailAlloc_1379_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
lean_object* v___x_1377_; 
if (v_isShared_1358_ == 0)
{
lean_ctor_set(v___x_1357_, 0, v___x_1375_);
v___x_1377_ = v___x_1357_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v___x_1375_);
v___x_1377_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
return v___x_1377_;
}
}
}
else
{
lean_object* v___x_1380_; 
lean_del_object(v___x_1362_);
lean_del_object(v___x_1357_);
lean_inc_ref(v_a_1332_);
v___x_1380_ = lp_abraxas_Abraxas_Parser_advance(v_a_1332_, v_snd_1360_);
if (lean_obj_tag(v___x_1380_) == 0)
{
lean_object* v_a_1381_; lean_object* v___x_1383_; uint8_t v_isShared_1384_; uint8_t v_isSharedCheck_1388_; 
lean_dec(v_val_1371_);
lean_dec_ref(v_a_1332_);
lean_dec_ref(v_acc_1331_);
v_a_1381_ = lean_ctor_get(v___x_1380_, 0);
v_isSharedCheck_1388_ = !lean_is_exclusive(v___x_1380_);
if (v_isSharedCheck_1388_ == 0)
{
v___x_1383_ = v___x_1380_;
v_isShared_1384_ = v_isSharedCheck_1388_;
goto v_resetjp_1382_;
}
else
{
lean_inc(v_a_1381_);
lean_dec(v___x_1380_);
v___x_1383_ = lean_box(0);
v_isShared_1384_ = v_isSharedCheck_1388_;
goto v_resetjp_1382_;
}
v_resetjp_1382_:
{
lean_object* v___x_1386_; 
if (v_isShared_1384_ == 0)
{
v___x_1386_ = v___x_1383_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_a_1381_);
v___x_1386_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
return v___x_1386_;
}
}
}
else
{
lean_object* v_a_1389_; lean_object* v_snd_1390_; uint32_t v___x_1391_; lean_object* v___x_1392_; 
v_a_1389_ = lean_ctor_get(v___x_1380_, 0);
lean_inc(v_a_1389_);
lean_dec_ref_known(v___x_1380_, 1);
v_snd_1390_ = lean_ctor_get(v_a_1389_, 1);
lean_inc(v_snd_1390_);
lean_dec(v_a_1389_);
v___x_1391_ = lean_unbox_uint32(v_val_1371_);
lean_dec(v_val_1371_);
v___x_1392_ = lean_string_push(v_acc_1331_, v___x_1391_);
v_acc_1331_ = v___x_1392_;
v_a_1333_ = v_snd_1390_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent(lean_object* v_a_1397_, lean_object* v_a_1398_){
_start:
{
lean_object* v___x_1399_; 
lean_inc_ref(v_a_1397_);
v___x_1399_ = lp_abraxas_Abraxas_Parser_peek_x3f(v_a_1397_, v_a_1398_);
if (lean_obj_tag(v___x_1399_) == 0)
{
lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1407_; 
lean_dec_ref(v_a_1397_);
v_a_1400_ = lean_ctor_get(v___x_1399_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1399_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1402_ = v___x_1399_;
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___x_1399_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1405_; 
if (v_isShared_1403_ == 0)
{
v___x_1405_ = v___x_1402_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_a_1400_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
else
{
lean_object* v_a_1408_; lean_object* v_fst_1409_; 
v_a_1408_ = lean_ctor_get(v___x_1399_, 0);
lean_inc(v_a_1408_);
lean_dec_ref_known(v___x_1399_, 1);
v_fst_1409_ = lean_ctor_get(v_a_1408_, 0);
if (lean_obj_tag(v_fst_1409_) == 0)
{
lean_object* v_snd_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; 
v_snd_1410_ = lean_ctor_get(v_a_1408_, 1);
lean_inc(v_snd_1410_);
lean_dec(v_a_1408_);
v___x_1411_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1412_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent___closed__0));
v___x_1413_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1414_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1411_, v___x_1412_, v___x_1413_, v_a_1397_, v_snd_1410_);
return v___x_1414_;
}
else
{
lean_object* v_snd_1415_; lean_object* v_val_1416_; uint32_t v___x_1417_; uint8_t v___x_1418_; 
lean_inc_ref(v_fst_1409_);
v_snd_1415_ = lean_ctor_get(v_a_1408_, 1);
lean_inc(v_snd_1415_);
lean_dec(v_a_1408_);
v_val_1416_ = lean_ctor_get(v_fst_1409_, 0);
lean_inc(v_val_1416_);
lean_dec_ref_known(v_fst_1409_, 1);
v___x_1417_ = lean_unbox_uint32(v_val_1416_);
lean_dec(v_val_1416_);
v___x_1418_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha(v___x_1417_);
if (v___x_1418_ == 0)
{
lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___x_1419_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1420_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent___closed__0));
v___x_1421_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1422_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1419_, v___x_1420_, v___x_1421_, v_a_1397_, v_snd_1415_);
return v___x_1422_;
}
else
{
lean_object* v___x_1423_; lean_object* v___x_1424_; 
v___x_1423_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1424_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdentRec(v___x_1423_, v_a_1397_, v_snd_1415_);
return v___x_1424_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec(lean_object* v_acc_1430_, lean_object* v_a_1431_, lean_object* v_a_1432_){
_start:
{
lean_object* v___x_1433_; 
lean_inc_ref(v_a_1431_);
v___x_1433_ = lp_abraxas_Abraxas_Parser_peek_x3f(v_a_1431_, v_a_1432_);
if (lean_obj_tag(v___x_1433_) == 0)
{
lean_object* v_a_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1441_; 
lean_dec_ref(v_a_1431_);
lean_dec_ref(v_acc_1430_);
v_a_1434_ = lean_ctor_get(v___x_1433_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1436_ = v___x_1433_;
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_a_1434_);
lean_dec(v___x_1433_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v___x_1439_; 
if (v_isShared_1437_ == 0)
{
v___x_1439_ = v___x_1436_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v_a_1434_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
}
else
{
lean_object* v_a_1442_; lean_object* v_fst_1443_; 
v_a_1442_ = lean_ctor_get(v___x_1433_, 0);
lean_inc(v_a_1442_);
lean_dec_ref_known(v___x_1433_, 1);
v_fst_1443_ = lean_ctor_get(v_a_1442_, 0);
if (lean_obj_tag(v_fst_1443_) == 0)
{
lean_object* v_snd_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; 
lean_dec_ref(v_acc_1430_);
v_snd_1444_ = lean_ctor_get(v_a_1442_, 1);
lean_inc(v_snd_1444_);
lean_dec(v_a_1442_);
v___x_1445_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1446_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__0));
v___x_1447_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__1));
v___x_1448_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1445_, v___x_1446_, v___x_1447_, v_a_1431_, v_snd_1444_);
return v___x_1448_;
}
else
{
lean_object* v_snd_1449_; lean_object* v_val_1450_; uint32_t v___x_1451_; uint32_t v___x_1452_; uint8_t v___x_1453_; 
lean_inc_ref(v_fst_1443_);
v_snd_1449_ = lean_ctor_get(v_a_1442_, 1);
lean_inc(v_snd_1449_);
lean_dec(v_a_1442_);
v_val_1450_ = lean_ctor_get(v_fst_1443_, 0);
lean_inc(v_val_1450_);
lean_dec_ref_known(v_fst_1443_, 1);
v___x_1451_ = 34;
v___x_1452_ = lean_unbox_uint32(v_val_1450_);
v___x_1453_ = lean_uint32_dec_eq(v___x_1452_, v___x_1451_);
if (v___x_1453_ == 0)
{
uint32_t v___x_1454_; uint32_t v___x_1455_; uint8_t v___x_1456_; 
v___x_1454_ = 92;
v___x_1455_ = lean_unbox_uint32(v_val_1450_);
v___x_1456_ = lean_uint32_dec_eq(v___x_1455_, v___x_1454_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; 
lean_inc_ref(v_a_1431_);
v___x_1457_ = lp_abraxas_Abraxas_Parser_advance(v_a_1431_, v_snd_1449_);
if (lean_obj_tag(v___x_1457_) == 0)
{
lean_object* v_a_1458_; lean_object* v___x_1460_; uint8_t v_isShared_1461_; uint8_t v_isSharedCheck_1465_; 
lean_dec(v_val_1450_);
lean_dec_ref(v_a_1431_);
lean_dec_ref(v_acc_1430_);
v_a_1458_ = lean_ctor_get(v___x_1457_, 0);
v_isSharedCheck_1465_ = !lean_is_exclusive(v___x_1457_);
if (v_isSharedCheck_1465_ == 0)
{
v___x_1460_ = v___x_1457_;
v_isShared_1461_ = v_isSharedCheck_1465_;
goto v_resetjp_1459_;
}
else
{
lean_inc(v_a_1458_);
lean_dec(v___x_1457_);
v___x_1460_ = lean_box(0);
v_isShared_1461_ = v_isSharedCheck_1465_;
goto v_resetjp_1459_;
}
v_resetjp_1459_:
{
lean_object* v___x_1463_; 
if (v_isShared_1461_ == 0)
{
v___x_1463_ = v___x_1460_;
goto v_reusejp_1462_;
}
else
{
lean_object* v_reuseFailAlloc_1464_; 
v_reuseFailAlloc_1464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1464_, 0, v_a_1458_);
v___x_1463_ = v_reuseFailAlloc_1464_;
goto v_reusejp_1462_;
}
v_reusejp_1462_:
{
return v___x_1463_;
}
}
}
else
{
lean_object* v_a_1466_; lean_object* v_snd_1467_; uint32_t v___x_1468_; lean_object* v___x_1469_; 
v_a_1466_ = lean_ctor_get(v___x_1457_, 0);
lean_inc(v_a_1466_);
lean_dec_ref_known(v___x_1457_, 1);
v_snd_1467_ = lean_ctor_get(v_a_1466_, 1);
lean_inc(v_snd_1467_);
lean_dec(v_a_1466_);
v___x_1468_ = lean_unbox_uint32(v_val_1450_);
lean_dec(v_val_1450_);
v___x_1469_ = lean_string_push(v_acc_1430_, v___x_1468_);
v_acc_1430_ = v___x_1469_;
v_a_1432_ = v_snd_1467_;
goto _start;
}
}
else
{
lean_object* v___x_1471_; 
lean_dec(v_val_1450_);
lean_inc_ref(v_a_1431_);
v___x_1471_ = lp_abraxas_Abraxas_Parser_advance(v_a_1431_, v_snd_1449_);
if (lean_obj_tag(v___x_1471_) == 0)
{
lean_object* v_a_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1479_; 
lean_dec_ref(v_a_1431_);
lean_dec_ref(v_acc_1430_);
v_a_1472_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1479_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1479_ == 0)
{
v___x_1474_ = v___x_1471_;
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_a_1472_);
lean_dec(v___x_1471_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1477_; 
if (v_isShared_1475_ == 0)
{
v___x_1477_ = v___x_1474_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v_a_1472_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
return v___x_1477_;
}
}
}
else
{
lean_object* v_a_1480_; lean_object* v_snd_1481_; lean_object* v___x_1482_; 
v_a_1480_ = lean_ctor_get(v___x_1471_, 0);
lean_inc(v_a_1480_);
lean_dec_ref_known(v___x_1471_, 1);
v_snd_1481_ = lean_ctor_get(v_a_1480_, 1);
lean_inc(v_snd_1481_);
lean_dec(v_a_1480_);
lean_inc_ref(v_a_1431_);
v___x_1482_ = lp_abraxas_Abraxas_Parser_peek_x3f(v_a_1431_, v_snd_1481_);
if (lean_obj_tag(v___x_1482_) == 0)
{
lean_object* v_a_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1490_; 
lean_dec_ref(v_a_1431_);
lean_dec_ref(v_acc_1430_);
v_a_1483_ = lean_ctor_get(v___x_1482_, 0);
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1482_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1485_ = v___x_1482_;
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_a_1483_);
lean_dec(v___x_1482_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1488_; 
if (v_isShared_1486_ == 0)
{
v___x_1488_ = v___x_1485_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v_a_1483_);
v___x_1488_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
return v___x_1488_;
}
}
}
else
{
lean_object* v_a_1491_; lean_object* v_fst_1492_; lean_object* v_snd_1493_; lean_object* v___x_1494_; 
v_a_1491_ = lean_ctor_get(v___x_1482_, 0);
lean_inc(v_a_1491_);
lean_dec_ref_known(v___x_1482_, 1);
v_fst_1492_ = lean_ctor_get(v_a_1491_, 0);
lean_inc(v_fst_1492_);
v_snd_1493_ = lean_ctor_get(v_a_1491_, 1);
lean_inc(v_snd_1493_);
lean_dec(v_a_1491_);
lean_inc_ref(v_a_1431_);
v___x_1494_ = lp_abraxas_Abraxas_Parser_advance(v_a_1431_, v_snd_1493_);
if (lean_obj_tag(v___x_1494_) == 0)
{
lean_object* v_a_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1502_; 
lean_dec(v_fst_1492_);
lean_dec_ref(v_a_1431_);
lean_dec_ref(v_acc_1430_);
v_a_1495_ = lean_ctor_get(v___x_1494_, 0);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1494_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1497_ = v___x_1494_;
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_a_1495_);
lean_dec(v___x_1494_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1500_; 
if (v_isShared_1498_ == 0)
{
v___x_1500_ = v___x_1497_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_a_1495_);
v___x_1500_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
return v___x_1500_;
}
}
}
else
{
lean_object* v_a_1503_; lean_object* v_snd_1504_; lean_object* v___y_1506_; 
v_a_1503_ = lean_ctor_get(v___x_1494_, 0);
lean_inc(v_a_1503_);
lean_dec_ref_known(v___x_1494_, 1);
v_snd_1504_ = lean_ctor_get(v_a_1503_, 1);
lean_inc(v_snd_1504_);
lean_dec(v_a_1503_);
if (lean_obj_tag(v_fst_1492_) == 1)
{
lean_object* v_val_1511_; uint32_t v___x_1512_; uint8_t v___x_1513_; 
v_val_1511_ = lean_ctor_get(v_fst_1492_, 0);
lean_inc(v_val_1511_);
lean_dec_ref_known(v_fst_1492_, 1);
v___x_1512_ = lean_unbox_uint32(v_val_1511_);
v___x_1513_ = lean_uint32_dec_eq(v___x_1512_, v___x_1454_);
if (v___x_1513_ == 0)
{
uint32_t v___x_1514_; uint8_t v___x_1515_; 
v___x_1514_ = lean_unbox_uint32(v_val_1511_);
v___x_1515_ = lean_uint32_dec_eq(v___x_1514_, v___x_1451_);
if (v___x_1515_ == 0)
{
uint32_t v___x_1516_; uint32_t v___x_1517_; uint8_t v___x_1518_; 
v___x_1516_ = 110;
v___x_1517_ = lean_unbox_uint32(v_val_1511_);
v___x_1518_ = lean_uint32_dec_eq(v___x_1517_, v___x_1516_);
if (v___x_1518_ == 0)
{
uint32_t v___x_1519_; uint32_t v___x_1520_; uint8_t v___x_1521_; 
v___x_1519_ = 116;
v___x_1520_ = lean_unbox_uint32(v_val_1511_);
v___x_1521_ = lean_uint32_dec_eq(v___x_1520_, v___x_1519_);
if (v___x_1521_ == 0)
{
uint32_t v___x_1522_; uint32_t v___x_1523_; uint8_t v___x_1524_; 
v___x_1522_ = 114;
v___x_1523_ = lean_unbox_uint32(v_val_1511_);
lean_dec(v_val_1511_);
v___x_1524_ = lean_uint32_dec_eq(v___x_1523_, v___x_1522_);
if (v___x_1524_ == 0)
{
lean_dec_ref(v_acc_1430_);
v___y_1506_ = v_a_1431_;
goto v___jp_1505_;
}
else
{
uint32_t v___x_1525_; lean_object* v___x_1526_; 
v___x_1525_ = 13;
v___x_1526_ = lean_string_push(v_acc_1430_, v___x_1525_);
v_acc_1430_ = v___x_1526_;
v_a_1432_ = v_snd_1504_;
goto _start;
}
}
else
{
uint32_t v___x_1528_; lean_object* v___x_1529_; 
lean_dec(v_val_1511_);
v___x_1528_ = 9;
v___x_1529_ = lean_string_push(v_acc_1430_, v___x_1528_);
v_acc_1430_ = v___x_1529_;
v_a_1432_ = v_snd_1504_;
goto _start;
}
}
else
{
uint32_t v___x_1531_; lean_object* v___x_1532_; 
lean_dec(v_val_1511_);
v___x_1531_ = 10;
v___x_1532_ = lean_string_push(v_acc_1430_, v___x_1531_);
v_acc_1430_ = v___x_1532_;
v_a_1432_ = v_snd_1504_;
goto _start;
}
}
else
{
lean_object* v___x_1534_; 
lean_dec(v_val_1511_);
v___x_1534_ = lean_string_push(v_acc_1430_, v___x_1451_);
v_acc_1430_ = v___x_1534_;
v_a_1432_ = v_snd_1504_;
goto _start;
}
}
else
{
lean_object* v___x_1536_; 
lean_dec(v_val_1511_);
v___x_1536_ = lean_string_push(v_acc_1430_, v___x_1454_);
v_acc_1430_ = v___x_1536_;
v_a_1432_ = v_snd_1504_;
goto _start;
}
}
else
{
lean_dec(v_fst_1492_);
lean_dec_ref(v_acc_1430_);
v___y_1506_ = v_a_1431_;
goto v___jp_1505_;
}
v___jp_1505_:
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; 
v___x_1507_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2));
v___x_1508_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__3));
v___x_1509_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__4));
v___x_1510_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1507_, v___x_1508_, v___x_1509_, v___y_1506_, v_snd_1504_);
return v___x_1510_;
}
}
}
}
}
}
else
{
lean_object* v___x_1538_; 
lean_dec(v_val_1450_);
v___x_1538_ = lp_abraxas_Abraxas_Parser_advance(v_a_1431_, v_snd_1449_);
if (lean_obj_tag(v___x_1538_) == 0)
{
lean_object* v_a_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1546_; 
lean_dec_ref(v_acc_1430_);
v_a_1539_ = lean_ctor_get(v___x_1538_, 0);
v_isSharedCheck_1546_ = !lean_is_exclusive(v___x_1538_);
if (v_isSharedCheck_1546_ == 0)
{
v___x_1541_ = v___x_1538_;
v_isShared_1542_ = v_isSharedCheck_1546_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_a_1539_);
lean_dec(v___x_1538_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1546_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v___x_1544_; 
if (v_isShared_1542_ == 0)
{
v___x_1544_ = v___x_1541_;
goto v_reusejp_1543_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v_a_1539_);
v___x_1544_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1543_;
}
v_reusejp_1543_:
{
return v___x_1544_;
}
}
}
else
{
lean_object* v_a_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1563_; 
v_a_1547_ = lean_ctor_get(v___x_1538_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v___x_1538_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1549_ = v___x_1538_;
v_isShared_1550_ = v_isSharedCheck_1563_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_a_1547_);
lean_dec(v___x_1538_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1563_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v_snd_1551_; lean_object* v___x_1553_; uint8_t v_isShared_1554_; uint8_t v_isSharedCheck_1561_; 
v_snd_1551_ = lean_ctor_get(v_a_1547_, 1);
v_isSharedCheck_1561_ = !lean_is_exclusive(v_a_1547_);
if (v_isSharedCheck_1561_ == 0)
{
lean_object* v_unused_1562_; 
v_unused_1562_ = lean_ctor_get(v_a_1547_, 0);
lean_dec(v_unused_1562_);
v___x_1553_ = v_a_1547_;
v_isShared_1554_ = v_isSharedCheck_1561_;
goto v_resetjp_1552_;
}
else
{
lean_inc(v_snd_1551_);
lean_dec(v_a_1547_);
v___x_1553_ = lean_box(0);
v_isShared_1554_ = v_isSharedCheck_1561_;
goto v_resetjp_1552_;
}
v_resetjp_1552_:
{
lean_object* v___x_1556_; 
if (v_isShared_1554_ == 0)
{
lean_ctor_set(v___x_1553_, 0, v_acc_1430_);
v___x_1556_ = v___x_1553_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1560_; 
v_reuseFailAlloc_1560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1560_, 0, v_acc_1430_);
lean_ctor_set(v_reuseFailAlloc_1560_, 1, v_snd_1551_);
v___x_1556_ = v_reuseFailAlloc_1560_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
lean_object* v___x_1558_; 
if (v_isShared_1550_ == 0)
{
lean_ctor_set(v___x_1549_, 0, v___x_1556_);
v___x_1558_ = v___x_1549_;
goto v_reusejp_1557_;
}
else
{
lean_object* v_reuseFailAlloc_1559_; 
v_reuseFailAlloc_1559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1559_, 0, v___x_1556_);
v___x_1558_ = v_reuseFailAlloc_1559_;
goto v_reusejp_1557_;
}
v_reusejp_1557_:
{
return v___x_1558_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValue(lean_object* v_a_1564_, lean_object* v_a_1565_){
_start:
{
uint32_t v___x_1566_; lean_object* v___x_1567_; 
v___x_1566_ = 34;
lean_inc_ref(v_a_1564_);
v___x_1567_ = lp_abraxas_Abraxas_Parser_expectChar(v___x_1566_, v_a_1564_, v_a_1565_);
if (lean_obj_tag(v___x_1567_) == 0)
{
lean_object* v_a_1568_; lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1575_; 
lean_dec_ref(v_a_1564_);
v_a_1568_ = lean_ctor_get(v___x_1567_, 0);
v_isSharedCheck_1575_ = !lean_is_exclusive(v___x_1567_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1570_ = v___x_1567_;
v_isShared_1571_ = v_isSharedCheck_1575_;
goto v_resetjp_1569_;
}
else
{
lean_inc(v_a_1568_);
lean_dec(v___x_1567_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1575_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v___x_1573_; 
if (v_isShared_1571_ == 0)
{
v___x_1573_ = v___x_1570_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v_a_1568_);
v___x_1573_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
return v___x_1573_;
}
}
}
else
{
lean_object* v_a_1576_; lean_object* v_snd_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; 
v_a_1576_ = lean_ctor_get(v___x_1567_, 0);
lean_inc(v_a_1576_);
lean_dec_ref_known(v___x_1567_, 1);
v_snd_1577_ = lean_ctor_get(v_a_1576_, 1);
lean_inc(v_snd_1577_);
lean_dec(v_a_1576_);
v___x_1578_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1579_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec(v___x_1578_, v_a_1564_, v_snd_1577_);
return v___x_1579_;
}
}
}
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Parse_0__Abraxas_parseAttrs_spec__0(lean_object* v_fst_1580_, lean_object* v_x_1581_){
_start:
{
if (lean_obj_tag(v_x_1581_) == 0)
{
uint8_t v___x_1582_; 
v___x_1582_ = 0;
return v___x_1582_;
}
else
{
lean_object* v_head_1583_; lean_object* v_tail_1584_; lean_object* v_fst_1585_; uint8_t v___x_1586_; 
v_head_1583_ = lean_ctor_get(v_x_1581_, 0);
v_tail_1584_ = lean_ctor_get(v_x_1581_, 1);
v_fst_1585_ = lean_ctor_get(v_head_1583_, 0);
v___x_1586_ = lean_string_dec_eq(v_fst_1585_, v_fst_1580_);
if (v___x_1586_ == 0)
{
v_x_1581_ = v_tail_1584_;
goto _start;
}
else
{
return v___x_1586_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Parse_0__Abraxas_parseAttrs_spec__0___boxed(lean_object* v_fst_1588_, lean_object* v_x_1589_){
_start:
{
uint8_t v_res_1590_; lean_object* v_r_1591_; 
v_res_1590_ = lp_abraxas_List_any___at___00__private_Abraxas_Parse_0__Abraxas_parseAttrs_spec__0(v_fst_1588_, v_x_1589_);
lean_dec(v_x_1589_);
lean_dec_ref(v_fst_1588_);
v_r_1591_ = lean_box(v_res_1590_);
return v_r_1591_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs(lean_object* v_acc_1596_, lean_object* v_a_1597_, lean_object* v_a_1598_){
_start:
{
lean_object* v___y_1600_; lean_object* v___x_1603_; 
lean_inc_ref(v_a_1597_);
v___x_1603_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(v_a_1597_, v_a_1598_);
if (lean_obj_tag(v___x_1603_) == 0)
{
lean_object* v_a_1604_; lean_object* v___x_1606_; uint8_t v_isShared_1607_; uint8_t v_isSharedCheck_1611_; 
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1604_ = lean_ctor_get(v___x_1603_, 0);
v_isSharedCheck_1611_ = !lean_is_exclusive(v___x_1603_);
if (v_isSharedCheck_1611_ == 0)
{
v___x_1606_ = v___x_1603_;
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
else
{
lean_inc(v_a_1604_);
lean_dec(v___x_1603_);
v___x_1606_ = lean_box(0);
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
v_resetjp_1605_:
{
lean_object* v___x_1609_; 
if (v_isShared_1607_ == 0)
{
v___x_1609_ = v___x_1606_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v_a_1604_);
v___x_1609_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
return v___x_1609_;
}
}
}
else
{
lean_object* v_a_1612_; lean_object* v_snd_1613_; lean_object* v___x_1614_; 
v_a_1612_ = lean_ctor_get(v___x_1603_, 0);
lean_inc(v_a_1612_);
lean_dec_ref_known(v___x_1603_, 1);
v_snd_1613_ = lean_ctor_get(v_a_1612_, 1);
lean_inc(v_snd_1613_);
lean_dec(v_a_1612_);
lean_inc_ref(v_a_1597_);
v___x_1614_ = lp_abraxas_Abraxas_Parser_env(v_a_1597_, v_snd_1613_);
if (lean_obj_tag(v___x_1614_) == 0)
{
lean_object* v_a_1615_; lean_object* v___x_1617_; uint8_t v_isShared_1618_; uint8_t v_isSharedCheck_1622_; 
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1615_ = lean_ctor_get(v___x_1614_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v___x_1614_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1617_ = v___x_1614_;
v_isShared_1618_ = v_isSharedCheck_1622_;
goto v_resetjp_1616_;
}
else
{
lean_inc(v_a_1615_);
lean_dec(v___x_1614_);
v___x_1617_ = lean_box(0);
v_isShared_1618_ = v_isSharedCheck_1622_;
goto v_resetjp_1616_;
}
v_resetjp_1616_:
{
lean_object* v___x_1620_; 
if (v_isShared_1618_ == 0)
{
v___x_1620_ = v___x_1617_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_a_1615_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
}
else
{
lean_object* v_a_1623_; lean_object* v_fst_1624_; lean_object* v_snd_1625_; lean_object* v___x_1626_; 
v_a_1623_ = lean_ctor_get(v___x_1614_, 0);
lean_inc(v_a_1623_);
lean_dec_ref_known(v___x_1614_, 1);
v_fst_1624_ = lean_ctor_get(v_a_1623_, 0);
lean_inc(v_fst_1624_);
v_snd_1625_ = lean_ctor_get(v_a_1623_, 1);
lean_inc(v_snd_1625_);
lean_dec(v_a_1623_);
v___x_1626_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1625_);
if (lean_obj_tag(v___x_1626_) == 0)
{
lean_object* v_a_1627_; lean_object* v___x_1629_; uint8_t v_isShared_1630_; uint8_t v_isSharedCheck_1634_; 
lean_dec(v_fst_1624_);
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1627_ = lean_ctor_get(v___x_1626_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1626_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1629_ = v___x_1626_;
v_isShared_1630_ = v_isSharedCheck_1634_;
goto v_resetjp_1628_;
}
else
{
lean_inc(v_a_1627_);
lean_dec(v___x_1626_);
v___x_1629_ = lean_box(0);
v_isShared_1630_ = v_isSharedCheck_1634_;
goto v_resetjp_1628_;
}
v_resetjp_1628_:
{
lean_object* v___x_1632_; 
if (v_isShared_1630_ == 0)
{
v___x_1632_ = v___x_1629_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v_a_1627_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
return v___x_1632_;
}
}
}
else
{
lean_object* v_a_1635_; lean_object* v_fst_1636_; lean_object* v_snd_1637_; lean_object* v___x_1638_; 
v_a_1635_ = lean_ctor_get(v___x_1626_, 0);
lean_inc(v_a_1635_);
lean_dec_ref_known(v___x_1626_, 1);
v_fst_1636_ = lean_ctor_get(v_a_1635_, 0);
lean_inc(v_fst_1636_);
v_snd_1637_ = lean_ctor_get(v_a_1635_, 1);
lean_inc(v_snd_1637_);
lean_dec(v_a_1635_);
v___x_1638_ = lean_string_utf8_get_opt(v_fst_1624_, v_fst_1636_);
lean_dec(v_fst_1636_);
lean_dec(v_fst_1624_);
if (lean_obj_tag(v___x_1638_) == 0)
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; 
lean_dec(v_acc_1596_);
v___x_1639_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1640_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__0));
v___x_1641_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1642_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1639_, v___x_1640_, v___x_1641_, v_a_1597_, v_snd_1637_);
return v___x_1642_;
}
else
{
lean_object* v_val_1643_; uint32_t v___x_1644_; uint32_t v___x_1645_; uint8_t v___x_1646_; 
v_val_1643_ = lean_ctor_get(v___x_1638_, 0);
lean_inc(v_val_1643_);
lean_dec_ref_known(v___x_1638_, 1);
v___x_1644_ = 62;
v___x_1645_ = lean_unbox_uint32(v_val_1643_);
v___x_1646_ = lean_uint32_dec_eq(v___x_1645_, v___x_1644_);
if (v___x_1646_ == 0)
{
uint32_t v___x_1647_; uint32_t v___x_1648_; uint8_t v___x_1649_; 
v___x_1647_ = 47;
v___x_1648_ = lean_unbox_uint32(v_val_1643_);
v___x_1649_ = lean_uint32_dec_eq(v___x_1648_, v___x_1647_);
if (v___x_1649_ == 0)
{
uint32_t v___x_1650_; uint8_t v___x_1651_; 
v___x_1650_ = lean_unbox_uint32(v_val_1643_);
lean_dec(v_val_1643_);
v___x_1651_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isAlpha(v___x_1650_);
if (v___x_1651_ == 0)
{
lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; 
lean_dec(v_acc_1596_);
v___x_1652_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1653_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__1));
v___x_1654_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1655_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1652_, v___x_1653_, v___x_1654_, v_a_1597_, v_snd_1637_);
return v___x_1655_;
}
else
{
lean_object* v___x_1656_; 
lean_inc_ref(v_a_1597_);
v___x_1656_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent(v_a_1597_, v_snd_1637_);
if (lean_obj_tag(v___x_1656_) == 0)
{
lean_object* v_a_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1664_; 
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1657_ = lean_ctor_get(v___x_1656_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1656_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1659_ = v___x_1656_;
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_a_1657_);
lean_dec(v___x_1656_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1662_; 
if (v_isShared_1660_ == 0)
{
v___x_1662_ = v___x_1659_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_a_1657_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
else
{
lean_object* v_a_1665_; lean_object* v_fst_1666_; lean_object* v_snd_1667_; lean_object* v___x_1668_; 
v_a_1665_ = lean_ctor_get(v___x_1656_, 0);
lean_inc(v_a_1665_);
lean_dec_ref_known(v___x_1656_, 1);
v_fst_1666_ = lean_ctor_get(v_a_1665_, 0);
lean_inc(v_fst_1666_);
v_snd_1667_ = lean_ctor_get(v_a_1665_, 1);
lean_inc(v_snd_1667_);
lean_dec(v_a_1665_);
lean_inc_ref(v_a_1597_);
v___x_1668_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(v_a_1597_, v_snd_1667_);
if (lean_obj_tag(v___x_1668_) == 0)
{
lean_object* v_a_1669_; lean_object* v___x_1671_; uint8_t v_isShared_1672_; uint8_t v_isSharedCheck_1676_; 
lean_dec(v_fst_1666_);
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1669_ = lean_ctor_get(v___x_1668_, 0);
v_isSharedCheck_1676_ = !lean_is_exclusive(v___x_1668_);
if (v_isSharedCheck_1676_ == 0)
{
v___x_1671_ = v___x_1668_;
v_isShared_1672_ = v_isSharedCheck_1676_;
goto v_resetjp_1670_;
}
else
{
lean_inc(v_a_1669_);
lean_dec(v___x_1668_);
v___x_1671_ = lean_box(0);
v_isShared_1672_ = v_isSharedCheck_1676_;
goto v_resetjp_1670_;
}
v_resetjp_1670_:
{
lean_object* v___x_1674_; 
if (v_isShared_1672_ == 0)
{
v___x_1674_ = v___x_1671_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v_a_1669_);
v___x_1674_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
return v___x_1674_;
}
}
}
else
{
lean_object* v_a_1677_; lean_object* v_snd_1678_; uint32_t v___x_1679_; lean_object* v___x_1680_; 
v_a_1677_ = lean_ctor_get(v___x_1668_, 0);
lean_inc(v_a_1677_);
lean_dec_ref_known(v___x_1668_, 1);
v_snd_1678_ = lean_ctor_get(v_a_1677_, 1);
lean_inc(v_snd_1678_);
lean_dec(v_a_1677_);
v___x_1679_ = 61;
lean_inc_ref(v_a_1597_);
v___x_1680_ = lp_abraxas_Abraxas_Parser_expectChar(v___x_1679_, v_a_1597_, v_snd_1678_);
if (lean_obj_tag(v___x_1680_) == 0)
{
lean_object* v_a_1681_; lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1688_; 
lean_dec(v_fst_1666_);
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1681_ = lean_ctor_get(v___x_1680_, 0);
v_isSharedCheck_1688_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1688_ == 0)
{
v___x_1683_ = v___x_1680_;
v_isShared_1684_ = v_isSharedCheck_1688_;
goto v_resetjp_1682_;
}
else
{
lean_inc(v_a_1681_);
lean_dec(v___x_1680_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1688_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
lean_object* v___x_1686_; 
if (v_isShared_1684_ == 0)
{
v___x_1686_ = v___x_1683_;
goto v_reusejp_1685_;
}
else
{
lean_object* v_reuseFailAlloc_1687_; 
v_reuseFailAlloc_1687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1687_, 0, v_a_1681_);
v___x_1686_ = v_reuseFailAlloc_1687_;
goto v_reusejp_1685_;
}
v_reusejp_1685_:
{
return v___x_1686_;
}
}
}
else
{
lean_object* v_a_1689_; lean_object* v_snd_1690_; lean_object* v___x_1691_; 
v_a_1689_ = lean_ctor_get(v___x_1680_, 0);
lean_inc(v_a_1689_);
lean_dec_ref_known(v___x_1680_, 1);
v_snd_1690_ = lean_ctor_get(v_a_1689_, 1);
lean_inc(v_snd_1690_);
lean_dec(v_a_1689_);
lean_inc_ref(v_a_1597_);
v___x_1691_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(v_a_1597_, v_snd_1690_);
if (lean_obj_tag(v___x_1691_) == 0)
{
lean_object* v_a_1692_; lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1699_; 
lean_dec(v_fst_1666_);
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1692_ = lean_ctor_get(v___x_1691_, 0);
v_isSharedCheck_1699_ = !lean_is_exclusive(v___x_1691_);
if (v_isSharedCheck_1699_ == 0)
{
v___x_1694_ = v___x_1691_;
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
else
{
lean_inc(v_a_1692_);
lean_dec(v___x_1691_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
lean_object* v___x_1697_; 
if (v_isShared_1695_ == 0)
{
v___x_1697_ = v___x_1694_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v_a_1692_);
v___x_1697_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
return v___x_1697_;
}
}
}
else
{
lean_object* v_a_1700_; lean_object* v_snd_1701_; lean_object* v___x_1703_; uint8_t v_isShared_1704_; uint8_t v_isSharedCheck_1749_; 
v_a_1700_ = lean_ctor_get(v___x_1691_, 0);
lean_inc(v_a_1700_);
lean_dec_ref_known(v___x_1691_, 1);
v_snd_1701_ = lean_ctor_get(v_a_1700_, 1);
v_isSharedCheck_1749_ = !lean_is_exclusive(v_a_1700_);
if (v_isSharedCheck_1749_ == 0)
{
lean_object* v_unused_1750_; 
v_unused_1750_ = lean_ctor_get(v_a_1700_, 0);
lean_dec(v_unused_1750_);
v___x_1703_ = v_a_1700_;
v_isShared_1704_ = v_isSharedCheck_1749_;
goto v_resetjp_1702_;
}
else
{
lean_inc(v_snd_1701_);
lean_dec(v_a_1700_);
v___x_1703_ = lean_box(0);
v_isShared_1704_ = v_isSharedCheck_1749_;
goto v_resetjp_1702_;
}
v_resetjp_1702_:
{
lean_object* v___x_1705_; 
lean_inc_ref(v_a_1597_);
v___x_1705_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValue(v_a_1597_, v_snd_1701_);
if (lean_obj_tag(v___x_1705_) == 0)
{
lean_object* v_a_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1713_; 
lean_del_object(v___x_1703_);
lean_dec(v_fst_1666_);
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1706_ = lean_ctor_get(v___x_1705_, 0);
v_isSharedCheck_1713_ = !lean_is_exclusive(v___x_1705_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1708_ = v___x_1705_;
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_a_1706_);
lean_dec(v___x_1705_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1711_; 
if (v_isShared_1709_ == 0)
{
v___x_1711_ = v___x_1708_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_a_1706_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
else
{
lean_object* v_a_1714_; lean_object* v_fst_1715_; lean_object* v_snd_1716_; lean_object* v___x_1718_; uint8_t v_isShared_1719_; uint8_t v_isSharedCheck_1748_; 
v_a_1714_ = lean_ctor_get(v___x_1705_, 0);
lean_inc(v_a_1714_);
lean_dec_ref_known(v___x_1705_, 1);
v_fst_1715_ = lean_ctor_get(v_a_1714_, 0);
v_snd_1716_ = lean_ctor_get(v_a_1714_, 1);
v_isSharedCheck_1748_ = !lean_is_exclusive(v_a_1714_);
if (v_isSharedCheck_1748_ == 0)
{
v___x_1718_ = v_a_1714_;
v_isShared_1719_ = v_isSharedCheck_1748_;
goto v_resetjp_1717_;
}
else
{
lean_inc(v_snd_1716_);
lean_inc(v_fst_1715_);
lean_dec(v_a_1714_);
v___x_1718_ = lean_box(0);
v_isShared_1719_ = v_isSharedCheck_1748_;
goto v_resetjp_1717_;
}
v_resetjp_1717_:
{
lean_object* v___y_1721_; lean_object* v___y_1722_; uint8_t v___x_1730_; 
v___x_1730_ = lp_abraxas_List_any___at___00__private_Abraxas_Parse_0__Abraxas_parseAttrs_spec__0(v_fst_1666_, v_acc_1596_);
if (v___x_1730_ == 0)
{
v___y_1721_ = v_a_1597_;
v___y_1722_ = v_snd_1716_;
goto v___jp_1720_;
}
else
{
lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; 
v___x_1731_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__2));
v___x_1732_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs___closed__3));
v___x_1733_ = lean_string_append(v___x_1732_, v_fst_1666_);
v___x_1734_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_1735_ = lean_string_append(v___x_1733_, v___x_1734_);
v___x_1736_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
lean_inc_ref(v_a_1597_);
v___x_1737_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1731_, v___x_1735_, v___x_1736_, v_a_1597_, v_snd_1716_);
if (lean_obj_tag(v___x_1737_) == 0)
{
lean_object* v_a_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1745_; 
lean_del_object(v___x_1718_);
lean_dec(v_fst_1715_);
lean_del_object(v___x_1703_);
lean_dec(v_fst_1666_);
lean_dec_ref(v_a_1597_);
lean_dec(v_acc_1596_);
v_a_1738_ = lean_ctor_get(v___x_1737_, 0);
v_isSharedCheck_1745_ = !lean_is_exclusive(v___x_1737_);
if (v_isSharedCheck_1745_ == 0)
{
v___x_1740_ = v___x_1737_;
v_isShared_1741_ = v_isSharedCheck_1745_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_a_1738_);
lean_dec(v___x_1737_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1745_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v___x_1743_; 
if (v_isShared_1741_ == 0)
{
v___x_1743_ = v___x_1740_;
goto v_reusejp_1742_;
}
else
{
lean_object* v_reuseFailAlloc_1744_; 
v_reuseFailAlloc_1744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1744_, 0, v_a_1738_);
v___x_1743_ = v_reuseFailAlloc_1744_;
goto v_reusejp_1742_;
}
v_reusejp_1742_:
{
return v___x_1743_;
}
}
}
else
{
lean_object* v_a_1746_; lean_object* v_snd_1747_; 
v_a_1746_ = lean_ctor_get(v___x_1737_, 0);
lean_inc(v_a_1746_);
lean_dec_ref_known(v___x_1737_, 1);
v_snd_1747_ = lean_ctor_get(v_a_1746_, 1);
lean_inc(v_snd_1747_);
lean_dec(v_a_1746_);
v___y_1721_ = v_a_1597_;
v___y_1722_ = v_snd_1747_;
goto v___jp_1720_;
}
}
v___jp_1720_:
{
lean_object* v___x_1724_; 
if (v_isShared_1719_ == 0)
{
lean_ctor_set(v___x_1718_, 1, v_fst_1715_);
lean_ctor_set(v___x_1718_, 0, v_fst_1666_);
v___x_1724_ = v___x_1718_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v_fst_1666_);
lean_ctor_set(v_reuseFailAlloc_1729_, 1, v_fst_1715_);
v___x_1724_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
lean_object* v___x_1726_; 
if (v_isShared_1704_ == 0)
{
lean_ctor_set_tag(v___x_1703_, 1);
lean_ctor_set(v___x_1703_, 1, v_acc_1596_);
lean_ctor_set(v___x_1703_, 0, v___x_1724_);
v___x_1726_ = v___x_1703_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v___x_1724_);
lean_ctor_set(v_reuseFailAlloc_1728_, 1, v_acc_1596_);
v___x_1726_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
v_acc_1596_ = v___x_1726_;
v_a_1597_ = v___y_1721_;
v_a_1598_ = v___y_1722_;
goto _start;
}
}
}
}
}
}
}
}
}
}
}
}
else
{
lean_dec(v_val_1643_);
lean_dec_ref(v_a_1597_);
v___y_1600_ = v_snd_1637_;
goto v___jp_1599_;
}
}
else
{
lean_dec(v_val_1643_);
lean_dec_ref(v_a_1597_);
v___y_1600_ = v_snd_1637_;
goto v___jp_1599_;
}
}
}
}
}
v___jp_1599_:
{
lean_object* v___x_1601_; lean_object* v___x_1602_; 
v___x_1601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1601_, 0, v_acc_1596_);
lean_ctor_set(v___x_1601_, 1, v___y_1600_);
v___x_1602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1601_);
return v___x_1602_;
}
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4___boxed__const__1(void){
_start:
{
uint32_t v___x_1758_; lean_object* v___x_1759_; 
v___x_1758_ = 47;
v___x_1759_ = lean_box_uint32(v___x_1758_);
return v___x_1759_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4(void){
_start:
{
lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; 
v___x_1760_ = lean_box(0);
v___x_1761_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4___boxed__const__1;
v___x_1762_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1762_, 0, v___x_1761_);
lean_ctor_set(v___x_1762_, 1, v___x_1760_);
return v___x_1762_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5___boxed__const__1(void){
_start:
{
uint32_t v___x_1763_; lean_object* v___x_1764_; 
v___x_1763_ = 60;
v___x_1764_ = lean_box_uint32(v___x_1763_);
return v___x_1764_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5(void){
_start:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; 
v___x_1765_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4);
v___x_1766_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5___boxed__const__1;
v___x_1767_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1767_, 0, v___x_1766_);
lean_ctor_set(v___x_1767_, 1, v___x_1765_);
return v___x_1767_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag(lean_object* v_expected_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_){
_start:
{
lean_object* v___y_1773_; lean_object* v___y_1774_; lean_object* v___y_1781_; lean_object* v___y_1782_; lean_object* v___x_1812_; lean_object* v_a_1813_; lean_object* v_fst_1814_; lean_object* v_snd_1815_; lean_object* v___x_1816_; lean_object* v_a_1817_; lean_object* v_fst_1818_; lean_object* v_snd_1819_; lean_object* v___x_1820_; uint8_t v___x_1821_; 
lean_inc_ref(v_a_1770_);
v___x_1812_ = lp_abraxas_Abraxas_Parser_env(v_a_1770_, v_a_1771_);
v_a_1813_ = lean_ctor_get(v___x_1812_, 0);
lean_inc(v_a_1813_);
lean_dec_ref(v___x_1812_);
v_fst_1814_ = lean_ctor_get(v_a_1813_, 0);
lean_inc(v_fst_1814_);
v_snd_1815_ = lean_ctor_get(v_a_1813_, 1);
lean_inc(v_snd_1815_);
lean_dec(v_a_1813_);
v___x_1816_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1815_);
v_a_1817_ = lean_ctor_get(v___x_1816_, 0);
lean_inc(v_a_1817_);
lean_dec_ref(v___x_1816_);
v_fst_1818_ = lean_ctor_get(v_a_1817_, 0);
lean_inc(v_fst_1818_);
v_snd_1819_ = lean_ctor_get(v_a_1817_, 1);
lean_inc(v_snd_1819_);
lean_dec(v_a_1817_);
v___x_1820_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5);
v___x_1821_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(v_fst_1814_, v_fst_1818_, v___x_1820_);
lean_dec(v_fst_1814_);
if (v___x_1821_ == 0)
{
lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; 
v___x_1822_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1823_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__6));
v___x_1824_ = lean_string_append(v___x_1823_, v_expected_1769_);
v___x_1825_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__3));
v___x_1826_ = lean_string_append(v___x_1824_, v___x_1825_);
v___x_1827_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1828_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1822_, v___x_1826_, v___x_1827_, v_a_1770_, v_snd_1819_);
return v___x_1828_;
}
else
{
v___y_1781_ = v_a_1770_;
v___y_1782_ = v_snd_1819_;
goto v___jp_1780_;
}
v___jp_1772_:
{
lean_object* v___x_1775_; 
lean_inc_ref(v___y_1773_);
v___x_1775_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(v___y_1773_, v___y_1774_);
if (lean_obj_tag(v___x_1775_) == 0)
{
lean_dec_ref(v___y_1773_);
return v___x_1775_;
}
else
{
lean_object* v_a_1776_; lean_object* v_snd_1777_; uint32_t v___x_1778_; lean_object* v___x_1779_; 
v_a_1776_ = lean_ctor_get(v___x_1775_, 0);
lean_inc(v_a_1776_);
lean_dec_ref_known(v___x_1775_, 1);
v_snd_1777_ = lean_ctor_get(v_a_1776_, 1);
lean_inc(v_snd_1777_);
lean_dec(v_a_1776_);
v___x_1778_ = 62;
v___x_1779_ = lp_abraxas_Abraxas_Parser_expectChar(v___x_1778_, v___y_1773_, v_snd_1777_);
return v___x_1779_;
}
}
v___jp_1780_:
{
lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1783_ = lean_unsigned_to_nat(0u);
v___x_1784_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__0));
v___x_1785_ = lean_box(0);
lean_inc_ref(v___y_1781_);
v___x_1786_ = lp_abraxas___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_skipUntilTripleQuote_spec__0___redArg(v___x_1784_, v___x_1785_, v___x_1783_, v___y_1781_, v___y_1782_);
if (lean_obj_tag(v___x_1786_) == 0)
{
lean_dec_ref(v___y_1781_);
return v___x_1786_;
}
else
{
lean_object* v_a_1787_; lean_object* v_snd_1788_; lean_object* v___x_1789_; 
v_a_1787_ = lean_ctor_get(v___x_1786_, 0);
lean_inc(v_a_1787_);
lean_dec_ref_known(v___x_1786_, 1);
v_snd_1788_ = lean_ctor_get(v_a_1787_, 1);
lean_inc(v_snd_1788_);
lean_dec(v_a_1787_);
lean_inc_ref(v___y_1781_);
v___x_1789_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent(v___y_1781_, v_snd_1788_);
if (lean_obj_tag(v___x_1789_) == 0)
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1797_; 
lean_dec_ref(v___y_1781_);
v_a_1790_ = lean_ctor_get(v___x_1789_, 0);
v_isSharedCheck_1797_ = !lean_is_exclusive(v___x_1789_);
if (v_isSharedCheck_1797_ == 0)
{
v___x_1792_ = v___x_1789_;
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v___x_1789_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1795_; 
if (v_isShared_1793_ == 0)
{
v___x_1795_ = v___x_1792_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_a_1790_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
}
else
{
lean_object* v_a_1798_; lean_object* v_fst_1799_; lean_object* v_snd_1800_; uint8_t v___x_1801_; 
v_a_1798_ = lean_ctor_get(v___x_1789_, 0);
lean_inc(v_a_1798_);
lean_dec_ref_known(v___x_1789_, 1);
v_fst_1799_ = lean_ctor_get(v_a_1798_, 0);
lean_inc(v_fst_1799_);
v_snd_1800_ = lean_ctor_get(v_a_1798_, 1);
lean_inc(v_snd_1800_);
lean_dec(v_a_1798_);
v___x_1801_ = lean_string_dec_eq(v_fst_1799_, v_expected_1769_);
if (v___x_1801_ == 0)
{
lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; 
v___x_1802_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1803_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__1));
v___x_1804_ = lean_string_append(v___x_1803_, v_expected_1769_);
v___x_1805_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__2));
v___x_1806_ = lean_string_append(v___x_1804_, v___x_1805_);
v___x_1807_ = lean_string_append(v___x_1806_, v_fst_1799_);
lean_dec(v_fst_1799_);
v___x_1808_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__3));
v___x_1809_ = lean_string_append(v___x_1807_, v___x_1808_);
v___x_1810_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1811_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1802_, v___x_1809_, v___x_1810_, v___y_1781_, v_snd_1800_);
return v___x_1811_;
}
else
{
lean_dec(v_fst_1799_);
v___y_1773_ = v___y_1781_;
v___y_1774_ = v_snd_1800_;
goto v___jp_1772_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___boxed(lean_object* v_expected_1829_, lean_object* v_a_1830_, lean_object* v_a_1831_){
_start:
{
lean_object* v_res_1832_; 
v_res_1832_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag(v_expected_1829_, v_a_1830_, v_a_1831_);
lean_dec_ref(v_expected_1829_);
return v_res_1832_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseTextChunkRec(lean_object* v_acc_1833_, lean_object* v_a_1834_, lean_object* v_a_1835_){
_start:
{
lean_object* v___y_1837_; lean_object* v___x_1840_; 
lean_inc_ref(v_a_1834_);
v___x_1840_ = lp_abraxas_Abraxas_Parser_env(v_a_1834_, v_a_1835_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v_a_1841_; lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1848_; 
lean_dec_ref(v_a_1834_);
lean_dec_ref(v_acc_1833_);
v_a_1841_ = lean_ctor_get(v___x_1840_, 0);
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1843_ = v___x_1840_;
v_isShared_1844_ = v_isSharedCheck_1848_;
goto v_resetjp_1842_;
}
else
{
lean_inc(v_a_1841_);
lean_dec(v___x_1840_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1848_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v___x_1846_; 
if (v_isShared_1844_ == 0)
{
v___x_1846_ = v___x_1843_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v_a_1841_);
v___x_1846_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
return v___x_1846_;
}
}
}
else
{
lean_object* v_a_1849_; lean_object* v_fst_1850_; lean_object* v_snd_1851_; lean_object* v___x_1852_; 
v_a_1849_ = lean_ctor_get(v___x_1840_, 0);
lean_inc(v_a_1849_);
lean_dec_ref_known(v___x_1840_, 1);
v_fst_1850_ = lean_ctor_get(v_a_1849_, 0);
lean_inc(v_fst_1850_);
v_snd_1851_ = lean_ctor_get(v_a_1849_, 1);
lean_inc(v_snd_1851_);
lean_dec(v_a_1849_);
v___x_1852_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1851_);
if (lean_obj_tag(v___x_1852_) == 0)
{
lean_object* v_a_1853_; lean_object* v___x_1855_; uint8_t v_isShared_1856_; uint8_t v_isSharedCheck_1860_; 
lean_dec(v_fst_1850_);
lean_dec_ref(v_a_1834_);
lean_dec_ref(v_acc_1833_);
v_a_1853_ = lean_ctor_get(v___x_1852_, 0);
v_isSharedCheck_1860_ = !lean_is_exclusive(v___x_1852_);
if (v_isSharedCheck_1860_ == 0)
{
v___x_1855_ = v___x_1852_;
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
else
{
lean_inc(v_a_1853_);
lean_dec(v___x_1852_);
v___x_1855_ = lean_box(0);
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
v_resetjp_1854_:
{
lean_object* v___x_1858_; 
if (v_isShared_1856_ == 0)
{
v___x_1858_ = v___x_1855_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1859_; 
v_reuseFailAlloc_1859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1859_, 0, v_a_1853_);
v___x_1858_ = v_reuseFailAlloc_1859_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
return v___x_1858_;
}
}
}
else
{
lean_object* v_a_1861_; lean_object* v___x_1863_; uint8_t v_isShared_1864_; uint8_t v_isSharedCheck_1901_; 
v_a_1861_ = lean_ctor_get(v___x_1852_, 0);
v_isSharedCheck_1901_ = !lean_is_exclusive(v___x_1852_);
if (v_isSharedCheck_1901_ == 0)
{
v___x_1863_ = v___x_1852_;
v_isShared_1864_ = v_isSharedCheck_1901_;
goto v_resetjp_1862_;
}
else
{
lean_inc(v_a_1861_);
lean_dec(v___x_1852_);
v___x_1863_ = lean_box(0);
v_isShared_1864_ = v_isSharedCheck_1901_;
goto v_resetjp_1862_;
}
v_resetjp_1862_:
{
lean_object* v_fst_1865_; lean_object* v_snd_1866_; lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1900_; 
v_fst_1865_ = lean_ctor_get(v_a_1861_, 0);
v_snd_1866_ = lean_ctor_get(v_a_1861_, 1);
v_isSharedCheck_1900_ = !lean_is_exclusive(v_a_1861_);
if (v_isSharedCheck_1900_ == 0)
{
v___x_1868_ = v_a_1861_;
v_isShared_1869_ = v_isSharedCheck_1900_;
goto v_resetjp_1867_;
}
else
{
lean_inc(v_snd_1866_);
lean_inc(v_fst_1865_);
lean_dec(v_a_1861_);
v___x_1868_ = lean_box(0);
v_isShared_1869_ = v_isSharedCheck_1900_;
goto v_resetjp_1867_;
}
v_resetjp_1867_:
{
lean_object* v___x_1870_; uint8_t v___x_1871_; 
v___x_1870_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote;
lean_inc(v_fst_1865_);
v___x_1871_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(v_fst_1850_, v_fst_1865_, v___x_1870_);
if (v___x_1871_ == 0)
{
lean_object* v___x_1872_; 
lean_del_object(v___x_1868_);
lean_del_object(v___x_1863_);
v___x_1872_ = lean_string_utf8_get_opt(v_fst_1850_, v_fst_1865_);
lean_dec(v_fst_1865_);
lean_dec(v_fst_1850_);
if (lean_obj_tag(v___x_1872_) == 0)
{
lean_dec_ref(v_a_1834_);
v___y_1837_ = v_snd_1866_;
goto v___jp_1836_;
}
else
{
lean_object* v_val_1873_; uint32_t v___x_1874_; uint32_t v___x_1875_; uint8_t v___x_1876_; 
v_val_1873_ = lean_ctor_get(v___x_1872_, 0);
lean_inc(v_val_1873_);
lean_dec_ref_known(v___x_1872_, 1);
v___x_1874_ = 60;
v___x_1875_ = lean_unbox_uint32(v_val_1873_);
v___x_1876_ = lean_uint32_dec_eq(v___x_1875_, v___x_1874_);
if (v___x_1876_ == 0)
{
uint32_t v___x_1877_; uint32_t v___x_1878_; uint8_t v___x_1879_; 
v___x_1877_ = 35;
v___x_1878_ = lean_unbox_uint32(v_val_1873_);
v___x_1879_ = lean_uint32_dec_eq(v___x_1878_, v___x_1877_);
if (v___x_1879_ == 0)
{
lean_object* v___x_1880_; 
lean_inc_ref(v_a_1834_);
v___x_1880_ = lp_abraxas_Abraxas_Parser_advance(v_a_1834_, v_snd_1866_);
if (lean_obj_tag(v___x_1880_) == 0)
{
lean_object* v_a_1881_; lean_object* v___x_1883_; uint8_t v_isShared_1884_; uint8_t v_isSharedCheck_1888_; 
lean_dec(v_val_1873_);
lean_dec_ref(v_a_1834_);
lean_dec_ref(v_acc_1833_);
v_a_1881_ = lean_ctor_get(v___x_1880_, 0);
v_isSharedCheck_1888_ = !lean_is_exclusive(v___x_1880_);
if (v_isSharedCheck_1888_ == 0)
{
v___x_1883_ = v___x_1880_;
v_isShared_1884_ = v_isSharedCheck_1888_;
goto v_resetjp_1882_;
}
else
{
lean_inc(v_a_1881_);
lean_dec(v___x_1880_);
v___x_1883_ = lean_box(0);
v_isShared_1884_ = v_isSharedCheck_1888_;
goto v_resetjp_1882_;
}
v_resetjp_1882_:
{
lean_object* v___x_1886_; 
if (v_isShared_1884_ == 0)
{
v___x_1886_ = v___x_1883_;
goto v_reusejp_1885_;
}
else
{
lean_object* v_reuseFailAlloc_1887_; 
v_reuseFailAlloc_1887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1887_, 0, v_a_1881_);
v___x_1886_ = v_reuseFailAlloc_1887_;
goto v_reusejp_1885_;
}
v_reusejp_1885_:
{
return v___x_1886_;
}
}
}
else
{
lean_object* v_a_1889_; lean_object* v_snd_1890_; uint32_t v___x_1891_; lean_object* v___x_1892_; 
v_a_1889_ = lean_ctor_get(v___x_1880_, 0);
lean_inc(v_a_1889_);
lean_dec_ref_known(v___x_1880_, 1);
v_snd_1890_ = lean_ctor_get(v_a_1889_, 1);
lean_inc(v_snd_1890_);
lean_dec(v_a_1889_);
v___x_1891_ = lean_unbox_uint32(v_val_1873_);
lean_dec(v_val_1873_);
v___x_1892_ = lean_string_push(v_acc_1833_, v___x_1891_);
v_acc_1833_ = v___x_1892_;
v_a_1835_ = v_snd_1890_;
goto _start;
}
}
else
{
lean_dec(v_val_1873_);
lean_dec_ref(v_a_1834_);
v___y_1837_ = v_snd_1866_;
goto v___jp_1836_;
}
}
else
{
lean_dec(v_val_1873_);
lean_dec_ref(v_a_1834_);
v___y_1837_ = v_snd_1866_;
goto v___jp_1836_;
}
}
}
else
{
lean_object* v___x_1895_; 
lean_dec(v_fst_1865_);
lean_dec(v_fst_1850_);
lean_dec_ref(v_a_1834_);
if (v_isShared_1869_ == 0)
{
lean_ctor_set(v___x_1868_, 0, v_acc_1833_);
v___x_1895_ = v___x_1868_;
goto v_reusejp_1894_;
}
else
{
lean_object* v_reuseFailAlloc_1899_; 
v_reuseFailAlloc_1899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1899_, 0, v_acc_1833_);
lean_ctor_set(v_reuseFailAlloc_1899_, 1, v_snd_1866_);
v___x_1895_ = v_reuseFailAlloc_1899_;
goto v_reusejp_1894_;
}
v_reusejp_1894_:
{
lean_object* v___x_1897_; 
if (v_isShared_1864_ == 0)
{
lean_ctor_set(v___x_1863_, 0, v___x_1895_);
v___x_1897_ = v___x_1863_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v___x_1895_);
v___x_1897_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
return v___x_1897_;
}
}
}
}
}
}
}
v___jp_1836_:
{
lean_object* v___x_1838_; lean_object* v___x_1839_; 
v___x_1838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1838_, 0, v_acc_1833_);
lean_ctor_set(v___x_1838_, 1, v___y_1837_);
v___x_1839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1839_, 0, v___x_1838_);
return v___x_1839_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseTextChunk(lean_object* v_a_1902_, lean_object* v_a_1903_){
_start:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; 
v___x_1904_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1905_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseTextChunkRec(v___x_1904_, v_a_1902_, v_a_1903_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec(lean_object* v_acc_1909_, lean_object* v_a_1910_, lean_object* v_a_1911_){
_start:
{
lean_object* v___x_1912_; 
lean_inc_ref(v_a_1910_);
v___x_1912_ = lp_abraxas_Abraxas_Parser_env(v_a_1910_, v_a_1911_);
if (lean_obj_tag(v___x_1912_) == 0)
{
lean_object* v_a_1913_; lean_object* v___x_1915_; uint8_t v_isShared_1916_; uint8_t v_isSharedCheck_1920_; 
lean_dec_ref(v_a_1910_);
lean_dec_ref(v_acc_1909_);
v_a_1913_ = lean_ctor_get(v___x_1912_, 0);
v_isSharedCheck_1920_ = !lean_is_exclusive(v___x_1912_);
if (v_isSharedCheck_1920_ == 0)
{
v___x_1915_ = v___x_1912_;
v_isShared_1916_ = v_isSharedCheck_1920_;
goto v_resetjp_1914_;
}
else
{
lean_inc(v_a_1913_);
lean_dec(v___x_1912_);
v___x_1915_ = lean_box(0);
v_isShared_1916_ = v_isSharedCheck_1920_;
goto v_resetjp_1914_;
}
v_resetjp_1914_:
{
lean_object* v___x_1918_; 
if (v_isShared_1916_ == 0)
{
v___x_1918_ = v___x_1915_;
goto v_reusejp_1917_;
}
else
{
lean_object* v_reuseFailAlloc_1919_; 
v_reuseFailAlloc_1919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1919_, 0, v_a_1913_);
v___x_1918_ = v_reuseFailAlloc_1919_;
goto v_reusejp_1917_;
}
v_reusejp_1917_:
{
return v___x_1918_;
}
}
}
else
{
lean_object* v_a_1921_; lean_object* v_fst_1922_; lean_object* v_snd_1923_; lean_object* v___x_1924_; 
v_a_1921_ = lean_ctor_get(v___x_1912_, 0);
lean_inc(v_a_1921_);
lean_dec_ref_known(v___x_1912_, 1);
v_fst_1922_ = lean_ctor_get(v_a_1921_, 0);
lean_inc(v_fst_1922_);
v_snd_1923_ = lean_ctor_get(v_a_1921_, 1);
lean_inc(v_snd_1923_);
lean_dec(v_a_1921_);
v___x_1924_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_1923_);
if (lean_obj_tag(v___x_1924_) == 0)
{
lean_object* v_a_1925_; lean_object* v___x_1927_; uint8_t v_isShared_1928_; uint8_t v_isSharedCheck_1932_; 
lean_dec(v_fst_1922_);
lean_dec_ref(v_a_1910_);
lean_dec_ref(v_acc_1909_);
v_a_1925_ = lean_ctor_get(v___x_1924_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v___x_1924_);
if (v_isSharedCheck_1932_ == 0)
{
v___x_1927_ = v___x_1924_;
v_isShared_1928_ = v_isSharedCheck_1932_;
goto v_resetjp_1926_;
}
else
{
lean_inc(v_a_1925_);
lean_dec(v___x_1924_);
v___x_1927_ = lean_box(0);
v_isShared_1928_ = v_isSharedCheck_1932_;
goto v_resetjp_1926_;
}
v_resetjp_1926_:
{
lean_object* v___x_1930_; 
if (v_isShared_1928_ == 0)
{
v___x_1930_ = v___x_1927_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v_a_1925_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
else
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1978_; 
v_a_1933_ = lean_ctor_get(v___x_1924_, 0);
v_isSharedCheck_1978_ = !lean_is_exclusive(v___x_1924_);
if (v_isSharedCheck_1978_ == 0)
{
v___x_1935_ = v___x_1924_;
v_isShared_1936_ = v_isSharedCheck_1978_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1924_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1978_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v_fst_1937_; lean_object* v_snd_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1977_; 
v_fst_1937_ = lean_ctor_get(v_a_1933_, 0);
v_snd_1938_ = lean_ctor_get(v_a_1933_, 1);
v_isSharedCheck_1977_ = !lean_is_exclusive(v_a_1933_);
if (v_isSharedCheck_1977_ == 0)
{
v___x_1940_ = v_a_1933_;
v_isShared_1941_ = v_isSharedCheck_1977_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_snd_1938_);
lean_inc(v_fst_1937_);
lean_dec(v_a_1933_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1977_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
uint32_t v___x_1942_; lean_object* v___x_1943_; uint8_t v___x_1944_; 
v___x_1942_ = 60;
v___x_1943_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5);
lean_inc(v_fst_1937_);
v___x_1944_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(v_fst_1922_, v_fst_1937_, v___x_1943_);
if (v___x_1944_ == 0)
{
lean_object* v___x_1945_; 
lean_del_object(v___x_1940_);
lean_del_object(v___x_1935_);
v___x_1945_ = lean_string_utf8_get_opt(v_fst_1922_, v_fst_1937_);
lean_dec(v_fst_1937_);
lean_dec(v_fst_1922_);
if (lean_obj_tag(v___x_1945_) == 0)
{
lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
lean_dec_ref(v_acc_1909_);
v___x_1946_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1947_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__0));
v___x_1948_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__1));
v___x_1949_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1946_, v___x_1947_, v___x_1948_, v_a_1910_, v_snd_1938_);
return v___x_1949_;
}
else
{
lean_object* v_val_1950_; uint32_t v___x_1951_; uint8_t v___x_1952_; 
v_val_1950_ = lean_ctor_get(v___x_1945_, 0);
lean_inc(v_val_1950_);
lean_dec_ref_known(v___x_1945_, 1);
v___x_1951_ = lean_unbox_uint32(v_val_1950_);
v___x_1952_ = lean_uint32_dec_eq(v___x_1951_, v___x_1942_);
if (v___x_1952_ == 0)
{
lean_object* v___x_1953_; 
lean_inc_ref(v_a_1910_);
v___x_1953_ = lp_abraxas_Abraxas_Parser_advance(v_a_1910_, v_snd_1938_);
if (lean_obj_tag(v___x_1953_) == 0)
{
lean_object* v_a_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1961_; 
lean_dec(v_val_1950_);
lean_dec_ref(v_a_1910_);
lean_dec_ref(v_acc_1909_);
v_a_1954_ = lean_ctor_get(v___x_1953_, 0);
v_isSharedCheck_1961_ = !lean_is_exclusive(v___x_1953_);
if (v_isSharedCheck_1961_ == 0)
{
v___x_1956_ = v___x_1953_;
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_a_1954_);
lean_dec(v___x_1953_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1959_; 
if (v_isShared_1957_ == 0)
{
v___x_1959_ = v___x_1956_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v_a_1954_);
v___x_1959_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
return v___x_1959_;
}
}
}
else
{
lean_object* v_a_1962_; lean_object* v_snd_1963_; uint32_t v___x_1964_; lean_object* v___x_1965_; 
v_a_1962_ = lean_ctor_get(v___x_1953_, 0);
lean_inc(v_a_1962_);
lean_dec_ref_known(v___x_1953_, 1);
v_snd_1963_ = lean_ctor_get(v_a_1962_, 1);
lean_inc(v_snd_1963_);
lean_dec(v_a_1962_);
v___x_1964_ = lean_unbox_uint32(v_val_1950_);
lean_dec(v_val_1950_);
v___x_1965_ = lean_string_push(v_acc_1909_, v___x_1964_);
v_acc_1909_ = v___x_1965_;
v_a_1911_ = v_snd_1963_;
goto _start;
}
}
else
{
lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; 
lean_dec(v_val_1950_);
lean_dec_ref(v_acc_1909_);
v___x_1967_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_1968_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec___closed__2));
v___x_1969_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1970_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_1967_, v___x_1968_, v___x_1969_, v_a_1910_, v_snd_1938_);
return v___x_1970_;
}
}
}
else
{
lean_object* v___x_1972_; 
lean_dec(v_fst_1937_);
lean_dec(v_fst_1922_);
lean_dec_ref(v_a_1910_);
if (v_isShared_1941_ == 0)
{
lean_ctor_set(v___x_1940_, 0, v_acc_1909_);
v___x_1972_ = v___x_1940_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v_acc_1909_);
lean_ctor_set(v_reuseFailAlloc_1976_, 1, v_snd_1938_);
v___x_1972_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
lean_object* v___x_1974_; 
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 0, v___x_1972_);
v___x_1974_ = v___x_1935_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v___x_1972_);
v___x_1974_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
return v___x_1974_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBody(lean_object* v_a_1979_, lean_object* v_a_1980_){
_start:
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
v___x_1981_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_1982_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBodyRec(v___x_1981_, v_a_1979_, v_a_1980_);
return v___x_1982_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore(lean_object* v_parseElem_1986_, lean_object* v_parent_1987_, uint8_t v_rawString_1988_, lean_object* v_start_1989_, lean_object* v_acc_1990_, lean_object* v_a_1991_, lean_object* v_a_1992_){
_start:
{
lean_object* v___x_1993_; 
lean_inc_ref(v_a_1991_);
v___x_1993_ = lp_abraxas_Abraxas_Parser_env(v_a_1991_, v_a_1992_);
if (lean_obj_tag(v___x_1993_) == 0)
{
lean_object* v_a_1994_; lean_object* v___x_1996_; uint8_t v_isShared_1997_; uint8_t v_isSharedCheck_2001_; 
lean_dec_ref(v_a_1991_);
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v_a_1994_ = lean_ctor_get(v___x_1993_, 0);
v_isSharedCheck_2001_ = !lean_is_exclusive(v___x_1993_);
if (v_isSharedCheck_2001_ == 0)
{
v___x_1996_ = v___x_1993_;
v_isShared_1997_ = v_isSharedCheck_2001_;
goto v_resetjp_1995_;
}
else
{
lean_inc(v_a_1994_);
lean_dec(v___x_1993_);
v___x_1996_ = lean_box(0);
v_isShared_1997_ = v_isSharedCheck_2001_;
goto v_resetjp_1995_;
}
v_resetjp_1995_:
{
lean_object* v___x_1999_; 
if (v_isShared_1997_ == 0)
{
v___x_1999_ = v___x_1996_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v_a_1994_);
v___x_1999_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
return v___x_1999_;
}
}
}
else
{
lean_object* v_a_2002_; 
v_a_2002_ = lean_ctor_get(v___x_1993_, 0);
lean_inc(v_a_2002_);
lean_dec_ref_known(v___x_1993_, 1);
if (v_rawString_1988_ == 0)
{
lean_object* v_fst_2003_; lean_object* v_snd_2004_; lean_object* v___x_2005_; 
v_fst_2003_ = lean_ctor_get(v_a_2002_, 0);
lean_inc(v_fst_2003_);
v_snd_2004_ = lean_ctor_get(v_a_2002_, 1);
lean_inc(v_snd_2004_);
lean_dec(v_a_2002_);
lean_inc_ref(v_a_1991_);
v___x_2005_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(v_a_1991_, v_snd_2004_);
if (lean_obj_tag(v___x_2005_) == 0)
{
lean_object* v_a_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2013_; 
lean_dec(v_fst_2003_);
lean_dec_ref(v_a_1991_);
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v_a_2006_ = lean_ctor_get(v___x_2005_, 0);
v_isSharedCheck_2013_ = !lean_is_exclusive(v___x_2005_);
if (v_isSharedCheck_2013_ == 0)
{
v___x_2008_ = v___x_2005_;
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_a_2006_);
lean_dec(v___x_2005_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2011_; 
if (v_isShared_2009_ == 0)
{
v___x_2011_ = v___x_2008_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v_a_2006_);
v___x_2011_ = v_reuseFailAlloc_2012_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
return v___x_2011_;
}
}
}
else
{
lean_object* v_a_2014_; lean_object* v_snd_2015_; lean_object* v___x_2016_; 
v_a_2014_ = lean_ctor_get(v___x_2005_, 0);
lean_inc(v_a_2014_);
lean_dec_ref_known(v___x_2005_, 1);
v_snd_2015_ = lean_ctor_get(v_a_2014_, 1);
lean_inc(v_snd_2015_);
lean_dec(v_a_2014_);
v___x_2016_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2015_);
if (lean_obj_tag(v___x_2016_) == 0)
{
lean_object* v_a_2017_; lean_object* v___x_2019_; uint8_t v_isShared_2020_; uint8_t v_isSharedCheck_2024_; 
lean_dec(v_fst_2003_);
lean_dec_ref(v_a_1991_);
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v_a_2017_ = lean_ctor_get(v___x_2016_, 0);
v_isSharedCheck_2024_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2024_ == 0)
{
v___x_2019_ = v___x_2016_;
v_isShared_2020_ = v_isSharedCheck_2024_;
goto v_resetjp_2018_;
}
else
{
lean_inc(v_a_2017_);
lean_dec(v___x_2016_);
v___x_2019_ = lean_box(0);
v_isShared_2020_ = v_isSharedCheck_2024_;
goto v_resetjp_2018_;
}
v_resetjp_2018_:
{
lean_object* v___x_2022_; 
if (v_isShared_2020_ == 0)
{
v___x_2022_ = v___x_2019_;
goto v_reusejp_2021_;
}
else
{
lean_object* v_reuseFailAlloc_2023_; 
v_reuseFailAlloc_2023_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2023_, 0, v_a_2017_);
v___x_2022_ = v_reuseFailAlloc_2023_;
goto v_reusejp_2021_;
}
v_reusejp_2021_:
{
return v___x_2022_;
}
}
}
else
{
lean_object* v_a_2025_; lean_object* v_fst_2026_; lean_object* v_snd_2027_; uint32_t v___x_2028_; lean_object* v___x_2029_; uint8_t v___x_2030_; 
v_a_2025_ = lean_ctor_get(v___x_2016_, 0);
lean_inc(v_a_2025_);
lean_dec_ref_known(v___x_2016_, 1);
v_fst_2026_ = lean_ctor_get(v_a_2025_, 0);
lean_inc_n(v_fst_2026_, 2);
v_snd_2027_ = lean_ctor_get(v_a_2025_, 1);
lean_inc(v_snd_2027_);
lean_dec(v_a_2025_);
v___x_2028_ = 60;
v___x_2029_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5);
v___x_2030_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_startsWithAt(v_fst_2003_, v_fst_2026_, v___x_2029_);
if (v___x_2030_ == 0)
{
lean_object* v___x_2031_; 
v___x_2031_ = lean_string_utf8_get_opt(v_fst_2003_, v_fst_2026_);
if (lean_obj_tag(v___x_2031_) == 0)
{
lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; 
lean_dec(v_fst_2026_);
lean_dec(v_fst_2003_);
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v___x_2032_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_2033_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__0));
v___x_2034_ = lean_string_append(v___x_2033_, v_parent_1987_);
v___x_2035_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__1));
v___x_2036_ = lean_string_append(v___x_2034_, v___x_2035_);
v___x_2037_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___closed__2));
v___x_2038_ = lean_string_append(v___x_2037_, v_parent_1987_);
v___x_2039_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__3));
v___x_2040_ = lean_string_append(v___x_2038_, v___x_2039_);
v___x_2041_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_2032_, v___x_2036_, v___x_2040_, v_a_1991_, v_snd_2027_);
return v___x_2041_;
}
else
{
lean_object* v_val_2042_; uint32_t v___x_2043_; uint8_t v___x_2044_; 
v_val_2042_ = lean_ctor_get(v___x_2031_, 0);
lean_inc(v_val_2042_);
lean_dec_ref_known(v___x_2031_, 1);
v___x_2043_ = lean_unbox_uint32(v_val_2042_);
lean_dec(v_val_2042_);
v___x_2044_ = lean_uint32_dec_eq(v___x_2043_, v___x_2028_);
if (v___x_2044_ == 0)
{
lean_object* v___x_2045_; 
lean_inc_ref(v_a_1991_);
v___x_2045_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseTextChunk(v_a_1991_, v_snd_2027_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_object* v_a_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2053_; 
lean_dec(v_fst_2026_);
lean_dec(v_fst_2003_);
lean_dec_ref(v_a_1991_);
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v_a_2046_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2053_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2053_ == 0)
{
v___x_2048_ = v___x_2045_;
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_a_2046_);
lean_dec(v___x_2045_);
v___x_2048_ = lean_box(0);
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
v_resetjp_2047_:
{
lean_object* v___x_2051_; 
if (v_isShared_2049_ == 0)
{
v___x_2051_ = v___x_2048_;
goto v_reusejp_2050_;
}
else
{
lean_object* v_reuseFailAlloc_2052_; 
v_reuseFailAlloc_2052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2052_, 0, v_a_2046_);
v___x_2051_ = v_reuseFailAlloc_2052_;
goto v_reusejp_2050_;
}
v_reusejp_2050_:
{
return v___x_2051_;
}
}
}
else
{
lean_object* v_a_2054_; lean_object* v_fst_2055_; lean_object* v_snd_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2087_; 
v_a_2054_ = lean_ctor_get(v___x_2045_, 0);
lean_inc(v_a_2054_);
lean_dec_ref_known(v___x_2045_, 1);
v_fst_2055_ = lean_ctor_get(v_a_2054_, 0);
v_snd_2056_ = lean_ctor_get(v_a_2054_, 1);
v_isSharedCheck_2087_ = !lean_is_exclusive(v_a_2054_);
if (v_isSharedCheck_2087_ == 0)
{
v___x_2058_ = v_a_2054_;
v_isShared_2059_ = v_isSharedCheck_2087_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_snd_2056_);
lean_inc(v_fst_2055_);
lean_dec(v_a_2054_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2087_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2060_; uint8_t v___x_2061_; 
v___x_2060_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2061_ = lean_string_dec_eq(v_fst_2055_, v___x_2060_);
if (v___x_2061_ == 0)
{
lean_object* v___x_2062_; 
v___x_2062_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2056_);
if (lean_obj_tag(v___x_2062_) == 0)
{
lean_object* v_a_2063_; lean_object* v___x_2065_; uint8_t v_isShared_2066_; uint8_t v_isSharedCheck_2070_; 
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_dec(v_fst_2026_);
lean_dec(v_fst_2003_);
lean_dec_ref(v_a_1991_);
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v_a_2063_ = lean_ctor_get(v___x_2062_, 0);
v_isSharedCheck_2070_ = !lean_is_exclusive(v___x_2062_);
if (v_isSharedCheck_2070_ == 0)
{
v___x_2065_ = v___x_2062_;
v_isShared_2066_ = v_isSharedCheck_2070_;
goto v_resetjp_2064_;
}
else
{
lean_inc(v_a_2063_);
lean_dec(v___x_2062_);
v___x_2065_ = lean_box(0);
v_isShared_2066_ = v_isSharedCheck_2070_;
goto v_resetjp_2064_;
}
v_resetjp_2064_:
{
lean_object* v___x_2068_; 
if (v_isShared_2066_ == 0)
{
v___x_2068_ = v___x_2065_;
goto v_reusejp_2067_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v_a_2063_);
v___x_2068_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2067_;
}
v_reusejp_2067_:
{
return v___x_2068_;
}
}
}
else
{
lean_object* v_a_2071_; lean_object* v_fst_2072_; lean_object* v_snd_2073_; lean_object* v___x_2075_; uint8_t v_isShared_2076_; uint8_t v_isSharedCheck_2085_; 
v_a_2071_ = lean_ctor_get(v___x_2062_, 0);
lean_inc(v_a_2071_);
lean_dec_ref_known(v___x_2062_, 1);
v_fst_2072_ = lean_ctor_get(v_a_2071_, 0);
v_snd_2073_ = lean_ctor_get(v_a_2071_, 1);
v_isSharedCheck_2085_ = !lean_is_exclusive(v_a_2071_);
if (v_isSharedCheck_2085_ == 0)
{
v___x_2075_ = v_a_2071_;
v_isShared_2076_ = v_isSharedCheck_2085_;
goto v_resetjp_2074_;
}
else
{
lean_inc(v_snd_2073_);
lean_inc(v_fst_2072_);
lean_dec(v_a_2071_);
v___x_2075_ = lean_box(0);
v_isShared_2076_ = v_isSharedCheck_2085_;
goto v_resetjp_2074_;
}
v_resetjp_2074_:
{
lean_object* v___x_2077_; lean_object* v___x_2079_; 
v___x_2077_ = lp_abraxas_Abraxas_spanAt(v_fst_2003_, v_fst_2026_, v_fst_2072_);
lean_dec(v_fst_2072_);
lean_dec(v_fst_2026_);
if (v_isShared_2076_ == 0)
{
lean_ctor_set_tag(v___x_2075_, 1);
lean_ctor_set(v___x_2075_, 1, v___x_2077_);
lean_ctor_set(v___x_2075_, 0, v_fst_2055_);
v___x_2079_ = v___x_2075_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2084_; 
v_reuseFailAlloc_2084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2084_, 0, v_fst_2055_);
lean_ctor_set(v_reuseFailAlloc_2084_, 1, v___x_2077_);
v___x_2079_ = v_reuseFailAlloc_2084_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
lean_object* v___x_2081_; 
if (v_isShared_2059_ == 0)
{
lean_ctor_set_tag(v___x_2058_, 1);
lean_ctor_set(v___x_2058_, 1, v_acc_1990_);
lean_ctor_set(v___x_2058_, 0, v___x_2079_);
v___x_2081_ = v___x_2058_;
goto v_reusejp_2080_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v___x_2079_);
lean_ctor_set(v_reuseFailAlloc_2083_, 1, v_acc_1990_);
v___x_2081_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2080_;
}
v_reusejp_2080_:
{
v_rawString_1988_ = v___x_2061_;
v_acc_1990_ = v___x_2081_;
v_a_1992_ = v_snd_2073_;
goto _start;
}
}
}
}
}
else
{
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_dec(v_fst_2026_);
lean_dec(v_fst_2003_);
v_rawString_1988_ = v___x_2030_;
v_a_1992_ = v_snd_2056_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2088_; 
lean_dec(v_fst_2026_);
lean_dec(v_fst_2003_);
lean_inc_ref(v_parseElem_1986_);
lean_inc_ref(v_a_1991_);
v___x_2088_ = lean_apply_2(v_parseElem_1986_, v_a_1991_, v_snd_2027_);
if (lean_obj_tag(v___x_2088_) == 0)
{
lean_object* v_a_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2096_; 
lean_dec_ref(v_a_1991_);
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v_a_2089_ = lean_ctor_get(v___x_2088_, 0);
v_isSharedCheck_2096_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2091_ = v___x_2088_;
v_isShared_2092_ = v_isSharedCheck_2096_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_a_2089_);
lean_dec(v___x_2088_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2096_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___x_2094_; 
if (v_isShared_2092_ == 0)
{
v___x_2094_ = v___x_2091_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v_a_2089_);
v___x_2094_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
return v___x_2094_;
}
}
}
else
{
lean_object* v_a_2097_; lean_object* v_fst_2098_; lean_object* v_snd_2099_; lean_object* v___x_2101_; uint8_t v_isShared_2102_; uint8_t v_isSharedCheck_2107_; 
v_a_2097_ = lean_ctor_get(v___x_2088_, 0);
lean_inc(v_a_2097_);
lean_dec_ref_known(v___x_2088_, 1);
v_fst_2098_ = lean_ctor_get(v_a_2097_, 0);
v_snd_2099_ = lean_ctor_get(v_a_2097_, 1);
v_isSharedCheck_2107_ = !lean_is_exclusive(v_a_2097_);
if (v_isSharedCheck_2107_ == 0)
{
v___x_2101_ = v_a_2097_;
v_isShared_2102_ = v_isSharedCheck_2107_;
goto v_resetjp_2100_;
}
else
{
lean_inc(v_snd_2099_);
lean_inc(v_fst_2098_);
lean_dec(v_a_2097_);
v___x_2101_ = lean_box(0);
v_isShared_2102_ = v_isSharedCheck_2107_;
goto v_resetjp_2100_;
}
v_resetjp_2100_:
{
lean_object* v___x_2104_; 
if (v_isShared_2102_ == 0)
{
lean_ctor_set_tag(v___x_2101_, 1);
lean_ctor_set(v___x_2101_, 1, v_acc_1990_);
v___x_2104_ = v___x_2101_;
goto v_reusejp_2103_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v_fst_2098_);
lean_ctor_set(v_reuseFailAlloc_2106_, 1, v_acc_1990_);
v___x_2104_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2103_;
}
v_reusejp_2103_:
{
v_rawString_1988_ = v___x_2030_;
v_acc_1990_ = v___x_2104_;
v_a_1992_ = v_snd_2099_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_2108_; 
lean_dec(v_fst_2026_);
lean_dec(v_fst_2003_);
lean_dec_ref(v_parseElem_1986_);
v___x_2108_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag(v_parent_1987_, v_a_1991_, v_snd_2027_);
if (lean_obj_tag(v___x_2108_) == 0)
{
lean_object* v_a_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2116_; 
lean_dec(v_acc_1990_);
v_a_2109_ = lean_ctor_get(v___x_2108_, 0);
v_isSharedCheck_2116_ = !lean_is_exclusive(v___x_2108_);
if (v_isSharedCheck_2116_ == 0)
{
v___x_2111_ = v___x_2108_;
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_a_2109_);
lean_dec(v___x_2108_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v___x_2114_; 
if (v_isShared_2112_ == 0)
{
v___x_2114_ = v___x_2111_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v_a_2109_);
v___x_2114_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
return v___x_2114_;
}
}
}
else
{
lean_object* v_a_2117_; lean_object* v___x_2119_; uint8_t v_isShared_2120_; uint8_t v_isSharedCheck_2134_; 
v_a_2117_ = lean_ctor_get(v___x_2108_, 0);
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2108_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2119_ = v___x_2108_;
v_isShared_2120_ = v_isSharedCheck_2134_;
goto v_resetjp_2118_;
}
else
{
lean_inc(v_a_2117_);
lean_dec(v___x_2108_);
v___x_2119_ = lean_box(0);
v_isShared_2120_ = v_isSharedCheck_2134_;
goto v_resetjp_2118_;
}
v_resetjp_2118_:
{
lean_object* v_snd_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2132_; 
v_snd_2121_ = lean_ctor_get(v_a_2117_, 1);
v_isSharedCheck_2132_ = !lean_is_exclusive(v_a_2117_);
if (v_isSharedCheck_2132_ == 0)
{
lean_object* v_unused_2133_; 
v_unused_2133_ = lean_ctor_get(v_a_2117_, 0);
lean_dec(v_unused_2133_);
v___x_2123_ = v_a_2117_;
v_isShared_2124_ = v_isSharedCheck_2132_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_snd_2121_);
lean_dec(v_a_2117_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2132_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v___x_2125_; lean_object* v___x_2127_; 
v___x_2125_ = l_List_reverse___redArg(v_acc_1990_);
if (v_isShared_2124_ == 0)
{
lean_ctor_set(v___x_2123_, 0, v___x_2125_);
v___x_2127_ = v___x_2123_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2131_, 1, v_snd_2121_);
v___x_2127_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
lean_object* v___x_2129_; 
if (v_isShared_2120_ == 0)
{
lean_ctor_set(v___x_2119_, 0, v___x_2127_);
v___x_2129_ = v___x_2119_;
goto v_reusejp_2128_;
}
else
{
lean_object* v_reuseFailAlloc_2130_; 
v_reuseFailAlloc_2130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2130_, 0, v___x_2127_);
v___x_2129_ = v_reuseFailAlloc_2130_;
goto v_reusejp_2128_;
}
v_reusejp_2128_:
{
return v___x_2129_;
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_fst_2135_; lean_object* v_snd_2136_; lean_object* v___x_2137_; 
lean_dec(v_acc_1990_);
lean_dec_ref(v_parseElem_1986_);
v_fst_2135_ = lean_ctor_get(v_a_2002_, 0);
lean_inc(v_fst_2135_);
v_snd_2136_ = lean_ctor_get(v_a_2002_, 1);
lean_inc(v_snd_2136_);
lean_dec(v_a_2002_);
lean_inc_ref(v_a_1991_);
v___x_2137_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseStringBody(v_a_1991_, v_snd_2136_);
if (lean_obj_tag(v___x_2137_) == 0)
{
lean_object* v_a_2138_; lean_object* v___x_2140_; uint8_t v_isShared_2141_; uint8_t v_isSharedCheck_2145_; 
lean_dec(v_fst_2135_);
lean_dec_ref(v_a_1991_);
v_a_2138_ = lean_ctor_get(v___x_2137_, 0);
v_isSharedCheck_2145_ = !lean_is_exclusive(v___x_2137_);
if (v_isSharedCheck_2145_ == 0)
{
v___x_2140_ = v___x_2137_;
v_isShared_2141_ = v_isSharedCheck_2145_;
goto v_resetjp_2139_;
}
else
{
lean_inc(v_a_2138_);
lean_dec(v___x_2137_);
v___x_2140_ = lean_box(0);
v_isShared_2141_ = v_isSharedCheck_2145_;
goto v_resetjp_2139_;
}
v_resetjp_2139_:
{
lean_object* v___x_2143_; 
if (v_isShared_2141_ == 0)
{
v___x_2143_ = v___x_2140_;
goto v_reusejp_2142_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v_a_2138_);
v___x_2143_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2142_;
}
v_reusejp_2142_:
{
return v___x_2143_;
}
}
}
else
{
lean_object* v_a_2146_; lean_object* v_fst_2147_; lean_object* v_snd_2148_; lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2207_; 
v_a_2146_ = lean_ctor_get(v___x_2137_, 0);
lean_inc(v_a_2146_);
lean_dec_ref_known(v___x_2137_, 1);
v_fst_2147_ = lean_ctor_get(v_a_2146_, 0);
v_snd_2148_ = lean_ctor_get(v_a_2146_, 1);
v_isSharedCheck_2207_ = !lean_is_exclusive(v_a_2146_);
if (v_isSharedCheck_2207_ == 0)
{
v___x_2150_ = v_a_2146_;
v_isShared_2151_ = v_isSharedCheck_2207_;
goto v_resetjp_2149_;
}
else
{
lean_inc(v_snd_2148_);
lean_inc(v_fst_2147_);
lean_dec(v_a_2146_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2207_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v___x_2152_; 
v___x_2152_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag(v_parent_1987_, v_a_1991_, v_snd_2148_);
if (lean_obj_tag(v___x_2152_) == 0)
{
lean_object* v_a_2153_; lean_object* v___x_2155_; uint8_t v_isShared_2156_; uint8_t v_isSharedCheck_2160_; 
lean_del_object(v___x_2150_);
lean_dec(v_fst_2147_);
lean_dec(v_fst_2135_);
v_a_2153_ = lean_ctor_get(v___x_2152_, 0);
v_isSharedCheck_2160_ = !lean_is_exclusive(v___x_2152_);
if (v_isSharedCheck_2160_ == 0)
{
v___x_2155_ = v___x_2152_;
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
else
{
lean_inc(v_a_2153_);
lean_dec(v___x_2152_);
v___x_2155_ = lean_box(0);
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
v_resetjp_2154_:
{
lean_object* v___x_2158_; 
if (v_isShared_2156_ == 0)
{
v___x_2158_ = v___x_2155_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2159_; 
v_reuseFailAlloc_2159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2159_, 0, v_a_2153_);
v___x_2158_ = v_reuseFailAlloc_2159_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
return v___x_2158_;
}
}
}
else
{
lean_object* v_a_2161_; lean_object* v_snd_2162_; lean_object* v___x_2164_; uint8_t v_isShared_2165_; uint8_t v_isSharedCheck_2205_; 
v_a_2161_ = lean_ctor_get(v___x_2152_, 0);
lean_inc(v_a_2161_);
lean_dec_ref_known(v___x_2152_, 1);
v_snd_2162_ = lean_ctor_get(v_a_2161_, 1);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_a_2161_);
if (v_isSharedCheck_2205_ == 0)
{
lean_object* v_unused_2206_; 
v_unused_2206_ = lean_ctor_get(v_a_2161_, 0);
lean_dec(v_unused_2206_);
v___x_2164_ = v_a_2161_;
v_isShared_2165_ = v_isSharedCheck_2205_;
goto v_resetjp_2163_;
}
else
{
lean_inc(v_snd_2162_);
lean_dec(v_a_2161_);
v___x_2164_ = lean_box(0);
v_isShared_2165_ = v_isSharedCheck_2205_;
goto v_resetjp_2163_;
}
v_resetjp_2163_:
{
lean_object* v___x_2166_; 
v___x_2166_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2162_);
if (lean_obj_tag(v___x_2166_) == 0)
{
lean_object* v_a_2167_; lean_object* v___x_2169_; uint8_t v_isShared_2170_; uint8_t v_isSharedCheck_2174_; 
lean_del_object(v___x_2164_);
lean_del_object(v___x_2150_);
lean_dec(v_fst_2147_);
lean_dec(v_fst_2135_);
v_a_2167_ = lean_ctor_get(v___x_2166_, 0);
v_isSharedCheck_2174_ = !lean_is_exclusive(v___x_2166_);
if (v_isSharedCheck_2174_ == 0)
{
v___x_2169_ = v___x_2166_;
v_isShared_2170_ = v_isSharedCheck_2174_;
goto v_resetjp_2168_;
}
else
{
lean_inc(v_a_2167_);
lean_dec(v___x_2166_);
v___x_2169_ = lean_box(0);
v_isShared_2170_ = v_isSharedCheck_2174_;
goto v_resetjp_2168_;
}
v_resetjp_2168_:
{
lean_object* v___x_2172_; 
if (v_isShared_2170_ == 0)
{
v___x_2172_ = v___x_2169_;
goto v_reusejp_2171_;
}
else
{
lean_object* v_reuseFailAlloc_2173_; 
v_reuseFailAlloc_2173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2173_, 0, v_a_2167_);
v___x_2172_ = v_reuseFailAlloc_2173_;
goto v_reusejp_2171_;
}
v_reusejp_2171_:
{
return v___x_2172_;
}
}
}
else
{
lean_object* v_a_2175_; lean_object* v___x_2177_; uint8_t v_isShared_2178_; uint8_t v_isSharedCheck_2204_; 
v_a_2175_ = lean_ctor_get(v___x_2166_, 0);
v_isSharedCheck_2204_ = !lean_is_exclusive(v___x_2166_);
if (v_isSharedCheck_2204_ == 0)
{
v___x_2177_ = v___x_2166_;
v_isShared_2178_ = v_isSharedCheck_2204_;
goto v_resetjp_2176_;
}
else
{
lean_inc(v_a_2175_);
lean_dec(v___x_2166_);
v___x_2177_ = lean_box(0);
v_isShared_2178_ = v_isSharedCheck_2204_;
goto v_resetjp_2176_;
}
v_resetjp_2176_:
{
lean_object* v_fst_2179_; lean_object* v_snd_2180_; lean_object* v___x_2182_; uint8_t v_isShared_2183_; uint8_t v_isSharedCheck_2203_; 
v_fst_2179_ = lean_ctor_get(v_a_2175_, 0);
v_snd_2180_ = lean_ctor_get(v_a_2175_, 1);
v_isSharedCheck_2203_ = !lean_is_exclusive(v_a_2175_);
if (v_isSharedCheck_2203_ == 0)
{
v___x_2182_ = v_a_2175_;
v_isShared_2183_ = v_isSharedCheck_2203_;
goto v_resetjp_2181_;
}
else
{
lean_inc(v_snd_2180_);
lean_inc(v_fst_2179_);
lean_dec(v_a_2175_);
v___x_2182_ = lean_box(0);
v_isShared_2183_ = v_isSharedCheck_2203_;
goto v_resetjp_2181_;
}
v_resetjp_2181_:
{
lean_object* v___y_2185_; lean_object* v___x_2192_; uint8_t v___x_2193_; 
v___x_2192_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2193_ = lean_string_dec_eq(v_fst_2147_, v___x_2192_);
if (v___x_2193_ == 0)
{
lean_object* v___x_2194_; lean_object* v___x_2196_; 
v___x_2194_ = lp_abraxas_Abraxas_spanAt(v_fst_2135_, v_start_1989_, v_fst_2179_);
lean_dec(v_fst_2179_);
if (v_isShared_2165_ == 0)
{
lean_ctor_set_tag(v___x_2164_, 1);
lean_ctor_set(v___x_2164_, 1, v___x_2194_);
lean_ctor_set(v___x_2164_, 0, v_fst_2147_);
v___x_2196_ = v___x_2164_;
goto v_reusejp_2195_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v_fst_2147_);
lean_ctor_set(v_reuseFailAlloc_2201_, 1, v___x_2194_);
v___x_2196_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2195_;
}
v_reusejp_2195_:
{
lean_object* v___x_2197_; lean_object* v___x_2199_; 
v___x_2197_ = lean_box(0);
if (v_isShared_2151_ == 0)
{
lean_ctor_set_tag(v___x_2150_, 1);
lean_ctor_set(v___x_2150_, 1, v___x_2197_);
lean_ctor_set(v___x_2150_, 0, v___x_2196_);
v___x_2199_ = v___x_2150_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v___x_2196_);
lean_ctor_set(v_reuseFailAlloc_2200_, 1, v___x_2197_);
v___x_2199_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
v___y_2185_ = v___x_2199_;
goto v___jp_2184_;
}
}
}
else
{
lean_object* v___x_2202_; 
lean_dec(v_fst_2179_);
lean_del_object(v___x_2164_);
lean_del_object(v___x_2150_);
lean_dec(v_fst_2147_);
lean_dec(v_fst_2135_);
v___x_2202_ = lean_box(0);
v___y_2185_ = v___x_2202_;
goto v___jp_2184_;
}
v___jp_2184_:
{
lean_object* v___x_2187_; 
if (v_isShared_2183_ == 0)
{
lean_ctor_set(v___x_2182_, 0, v___y_2185_);
v___x_2187_ = v___x_2182_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v___y_2185_);
lean_ctor_set(v_reuseFailAlloc_2191_, 1, v_snd_2180_);
v___x_2187_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
lean_object* v___x_2189_; 
if (v_isShared_2178_ == 0)
{
lean_ctor_set(v___x_2177_, 0, v___x_2187_);
v___x_2189_ = v___x_2177_;
goto v_reusejp_2188_;
}
else
{
lean_object* v_reuseFailAlloc_2190_; 
v_reuseFailAlloc_2190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2190_, 0, v___x_2187_);
v___x_2189_ = v_reuseFailAlloc_2190_;
goto v_reusejp_2188_;
}
v_reusejp_2188_:
{
return v___x_2189_;
}
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore___boxed(lean_object* v_parseElem_2208_, lean_object* v_parent_2209_, lean_object* v_rawString_2210_, lean_object* v_start_2211_, lean_object* v_acc_2212_, lean_object* v_a_2213_, lean_object* v_a_2214_){
_start:
{
uint8_t v_rawString_boxed_2215_; lean_object* v_res_2216_; 
v_rawString_boxed_2215_ = lean_unbox(v_rawString_2210_);
v_res_2216_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore(v_parseElem_2208_, v_parent_2209_, v_rawString_boxed_2215_, v_start_2211_, v_acc_2212_, v_a_2213_, v_a_2214_);
lean_dec(v_start_2211_);
lean_dec_ref(v_parent_2209_);
return v_res_2216_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement(lean_object* v_a_2219_, lean_object* v_a_2220_){
_start:
{
lean_object* v___x_2221_; 
lean_inc_ref(v_a_2219_);
v___x_2221_ = lp_abraxas_Abraxas_Parser_env(v_a_2219_, v_a_2220_);
if (lean_obj_tag(v___x_2221_) == 0)
{
lean_object* v_a_2222_; lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2229_; 
lean_dec_ref(v_a_2219_);
v_a_2222_ = lean_ctor_get(v___x_2221_, 0);
v_isSharedCheck_2229_ = !lean_is_exclusive(v___x_2221_);
if (v_isSharedCheck_2229_ == 0)
{
v___x_2224_ = v___x_2221_;
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
else
{
lean_inc(v_a_2222_);
lean_dec(v___x_2221_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v___x_2227_; 
if (v_isShared_2225_ == 0)
{
v___x_2227_ = v___x_2224_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2228_; 
v_reuseFailAlloc_2228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2228_, 0, v_a_2222_);
v___x_2227_ = v_reuseFailAlloc_2228_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
return v___x_2227_;
}
}
}
else
{
lean_object* v_a_2230_; lean_object* v_fst_2231_; lean_object* v_snd_2232_; lean_object* v___x_2233_; 
v_a_2230_ = lean_ctor_get(v___x_2221_, 0);
lean_inc(v_a_2230_);
lean_dec_ref_known(v___x_2221_, 1);
v_fst_2231_ = lean_ctor_get(v_a_2230_, 0);
lean_inc(v_fst_2231_);
v_snd_2232_ = lean_ctor_get(v_a_2230_, 1);
lean_inc(v_snd_2232_);
lean_dec(v_a_2230_);
v___x_2233_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2232_);
if (lean_obj_tag(v___x_2233_) == 0)
{
lean_object* v_a_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2241_; 
lean_dec(v_fst_2231_);
lean_dec_ref(v_a_2219_);
v_a_2234_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2241_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2241_ == 0)
{
v___x_2236_ = v___x_2233_;
v_isShared_2237_ = v_isSharedCheck_2241_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_a_2234_);
lean_dec(v___x_2233_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2241_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v___x_2239_; 
if (v_isShared_2237_ == 0)
{
v___x_2239_ = v___x_2236_;
goto v_reusejp_2238_;
}
else
{
lean_object* v_reuseFailAlloc_2240_; 
v_reuseFailAlloc_2240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2240_, 0, v_a_2234_);
v___x_2239_ = v_reuseFailAlloc_2240_;
goto v_reusejp_2238_;
}
v_reusejp_2238_:
{
return v___x_2239_;
}
}
}
else
{
lean_object* v_a_2242_; lean_object* v_fst_2243_; lean_object* v_snd_2244_; uint32_t v___x_2245_; lean_object* v___x_2246_; 
v_a_2242_ = lean_ctor_get(v___x_2233_, 0);
lean_inc(v_a_2242_);
lean_dec_ref_known(v___x_2233_, 1);
v_fst_2243_ = lean_ctor_get(v_a_2242_, 0);
lean_inc(v_fst_2243_);
v_snd_2244_ = lean_ctor_get(v_a_2242_, 1);
lean_inc(v_snd_2244_);
lean_dec(v_a_2242_);
v___x_2245_ = 60;
lean_inc_ref(v_a_2219_);
v___x_2246_ = lp_abraxas_Abraxas_Parser_expectChar(v___x_2245_, v_a_2219_, v_snd_2244_);
if (lean_obj_tag(v___x_2246_) == 0)
{
lean_object* v_a_2247_; lean_object* v___x_2249_; uint8_t v_isShared_2250_; uint8_t v_isSharedCheck_2254_; 
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
lean_dec_ref(v_a_2219_);
v_a_2247_ = lean_ctor_get(v___x_2246_, 0);
v_isSharedCheck_2254_ = !lean_is_exclusive(v___x_2246_);
if (v_isSharedCheck_2254_ == 0)
{
v___x_2249_ = v___x_2246_;
v_isShared_2250_ = v_isSharedCheck_2254_;
goto v_resetjp_2248_;
}
else
{
lean_inc(v_a_2247_);
lean_dec(v___x_2246_);
v___x_2249_ = lean_box(0);
v_isShared_2250_ = v_isSharedCheck_2254_;
goto v_resetjp_2248_;
}
v_resetjp_2248_:
{
lean_object* v___x_2252_; 
if (v_isShared_2250_ == 0)
{
v___x_2252_ = v___x_2249_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v_a_2247_);
v___x_2252_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
return v___x_2252_;
}
}
}
else
{
lean_object* v_a_2255_; lean_object* v_snd_2256_; lean_object* v___x_2257_; 
v_a_2255_ = lean_ctor_get(v___x_2246_, 0);
lean_inc(v_a_2255_);
lean_dec_ref_known(v___x_2246_, 1);
v_snd_2256_ = lean_ctor_get(v_a_2255_, 1);
lean_inc(v_snd_2256_);
lean_dec(v_a_2255_);
lean_inc_ref(v_a_2219_);
v___x_2257_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseIdent(v_a_2219_, v_snd_2256_);
if (lean_obj_tag(v___x_2257_) == 0)
{
lean_object* v_a_2258_; lean_object* v___x_2260_; uint8_t v_isShared_2261_; uint8_t v_isSharedCheck_2265_; 
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
lean_dec_ref(v_a_2219_);
v_a_2258_ = lean_ctor_get(v___x_2257_, 0);
v_isSharedCheck_2265_ = !lean_is_exclusive(v___x_2257_);
if (v_isSharedCheck_2265_ == 0)
{
v___x_2260_ = v___x_2257_;
v_isShared_2261_ = v_isSharedCheck_2265_;
goto v_resetjp_2259_;
}
else
{
lean_inc(v_a_2258_);
lean_dec(v___x_2257_);
v___x_2260_ = lean_box(0);
v_isShared_2261_ = v_isSharedCheck_2265_;
goto v_resetjp_2259_;
}
v_resetjp_2259_:
{
lean_object* v___x_2263_; 
if (v_isShared_2261_ == 0)
{
v___x_2263_ = v___x_2260_;
goto v_reusejp_2262_;
}
else
{
lean_object* v_reuseFailAlloc_2264_; 
v_reuseFailAlloc_2264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2264_, 0, v_a_2258_);
v___x_2263_ = v_reuseFailAlloc_2264_;
goto v_reusejp_2262_;
}
v_reusejp_2262_:
{
return v___x_2263_;
}
}
}
else
{
lean_object* v_a_2266_; lean_object* v_fst_2267_; lean_object* v_snd_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; 
v_a_2266_ = lean_ctor_get(v___x_2257_, 0);
lean_inc(v_a_2266_);
lean_dec_ref_known(v___x_2257_, 1);
v_fst_2267_ = lean_ctor_get(v_a_2266_, 0);
lean_inc(v_fst_2267_);
v_snd_2268_ = lean_ctor_get(v_a_2266_, 1);
lean_inc(v_snd_2268_);
lean_dec(v_a_2266_);
v___x_2269_ = lean_box(0);
lean_inc_ref(v_a_2219_);
v___x_2270_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrs(v___x_2269_, v_a_2219_, v_snd_2268_);
if (lean_obj_tag(v___x_2270_) == 0)
{
lean_object* v_a_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2278_; 
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
lean_dec_ref(v_a_2219_);
v_a_2271_ = lean_ctor_get(v___x_2270_, 0);
v_isSharedCheck_2278_ = !lean_is_exclusive(v___x_2270_);
if (v_isSharedCheck_2278_ == 0)
{
v___x_2273_ = v___x_2270_;
v_isShared_2274_ = v_isSharedCheck_2278_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_a_2271_);
lean_dec(v___x_2270_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2278_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v___x_2276_; 
if (v_isShared_2274_ == 0)
{
v___x_2276_ = v___x_2273_;
goto v_reusejp_2275_;
}
else
{
lean_object* v_reuseFailAlloc_2277_; 
v_reuseFailAlloc_2277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2277_, 0, v_a_2271_);
v___x_2276_ = v_reuseFailAlloc_2277_;
goto v_reusejp_2275_;
}
v_reusejp_2275_:
{
return v___x_2276_;
}
}
}
else
{
lean_object* v_a_2279_; lean_object* v_fst_2280_; lean_object* v_snd_2281_; lean_object* v___x_2282_; 
v_a_2279_ = lean_ctor_get(v___x_2270_, 0);
lean_inc(v_a_2279_);
lean_dec_ref_known(v___x_2270_, 1);
v_fst_2280_ = lean_ctor_get(v_a_2279_, 0);
lean_inc(v_fst_2280_);
v_snd_2281_ = lean_ctor_get(v_a_2279_, 1);
lean_inc(v_snd_2281_);
lean_dec(v_a_2279_);
v___x_2282_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2281_);
if (lean_obj_tag(v___x_2282_) == 0)
{
lean_object* v_a_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2290_; 
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
lean_dec_ref(v_a_2219_);
v_a_2283_ = lean_ctor_get(v___x_2282_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2285_ = v___x_2282_;
v_isShared_2286_ = v_isSharedCheck_2290_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_a_2283_);
lean_dec(v___x_2282_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2290_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v___x_2288_; 
if (v_isShared_2286_ == 0)
{
v___x_2288_ = v___x_2285_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_a_2283_);
v___x_2288_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
return v___x_2288_;
}
}
}
else
{
lean_object* v_a_2291_; lean_object* v_fst_2292_; lean_object* v_snd_2293_; lean_object* v___y_2295_; lean_object* v___x_2300_; 
v_a_2291_ = lean_ctor_get(v___x_2282_, 0);
lean_inc(v_a_2291_);
lean_dec_ref_known(v___x_2282_, 1);
v_fst_2292_ = lean_ctor_get(v_a_2291_, 0);
lean_inc(v_fst_2292_);
v_snd_2293_ = lean_ctor_get(v_a_2291_, 1);
lean_inc(v_snd_2293_);
lean_dec(v_a_2291_);
v___x_2300_ = lean_string_utf8_get_opt(v_fst_2231_, v_fst_2292_);
lean_dec(v_fst_2292_);
if (lean_obj_tag(v___x_2300_) == 1)
{
lean_object* v_val_2301_; uint32_t v___x_2302_; uint32_t v___x_2303_; uint8_t v___x_2304_; 
v_val_2301_ = lean_ctor_get(v___x_2300_, 0);
lean_inc(v_val_2301_);
lean_dec_ref_known(v___x_2300_, 1);
v___x_2302_ = 47;
v___x_2303_ = lean_unbox_uint32(v_val_2301_);
v___x_2304_ = lean_uint32_dec_eq(v___x_2303_, v___x_2302_);
if (v___x_2304_ == 0)
{
uint32_t v___x_2305_; uint32_t v___x_2306_; uint8_t v___x_2307_; 
v___x_2305_ = 62;
v___x_2306_ = lean_unbox_uint32(v_val_2301_);
lean_dec(v_val_2301_);
v___x_2307_ = lean_uint32_dec_eq(v___x_2306_, v___x_2305_);
if (v___x_2307_ == 0)
{
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
v___y_2295_ = v_a_2219_;
goto v___jp_2294_;
}
else
{
lean_object* v___x_2308_; 
lean_inc_ref(v_a_2219_);
v___x_2308_ = lp_abraxas_Abraxas_Parser_advance(v_a_2219_, v_snd_2293_);
if (lean_obj_tag(v___x_2308_) == 0)
{
lean_object* v_a_2309_; lean_object* v___x_2311_; uint8_t v_isShared_2312_; uint8_t v_isSharedCheck_2316_; 
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
lean_dec_ref(v_a_2219_);
v_a_2309_ = lean_ctor_get(v___x_2308_, 0);
v_isSharedCheck_2316_ = !lean_is_exclusive(v___x_2308_);
if (v_isSharedCheck_2316_ == 0)
{
v___x_2311_ = v___x_2308_;
v_isShared_2312_ = v_isSharedCheck_2316_;
goto v_resetjp_2310_;
}
else
{
lean_inc(v_a_2309_);
lean_dec(v___x_2308_);
v___x_2311_ = lean_box(0);
v_isShared_2312_ = v_isSharedCheck_2316_;
goto v_resetjp_2310_;
}
v_resetjp_2310_:
{
lean_object* v___x_2314_; 
if (v_isShared_2312_ == 0)
{
v___x_2314_ = v___x_2311_;
goto v_reusejp_2313_;
}
else
{
lean_object* v_reuseFailAlloc_2315_; 
v_reuseFailAlloc_2315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2315_, 0, v_a_2309_);
v___x_2314_ = v_reuseFailAlloc_2315_;
goto v_reusejp_2313_;
}
v_reusejp_2313_:
{
return v___x_2314_;
}
}
}
else
{
lean_object* v_a_2317_; lean_object* v_snd_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; uint8_t v___x_2321_; lean_object* v___x_2322_; 
v_a_2317_ = lean_ctor_get(v___x_2308_, 0);
lean_inc(v_a_2317_);
lean_dec_ref_known(v___x_2308_, 1);
v_snd_2318_ = lean_ctor_get(v_a_2317_, 1);
lean_inc(v_snd_2318_);
lean_dec(v_a_2317_);
v___x_2319_ = lean_alloc_closure((void*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement), 2, 0);
v___x_2320_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__1));
v___x_2321_ = lean_string_dec_eq(v_fst_2267_, v___x_2320_);
v___x_2322_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseChildrenCore(v___x_2319_, v_fst_2267_, v___x_2321_, v_fst_2243_, v___x_2269_, v_a_2219_, v_snd_2318_);
if (lean_obj_tag(v___x_2322_) == 0)
{
lean_object* v_a_2323_; lean_object* v___x_2325_; uint8_t v_isShared_2326_; uint8_t v_isSharedCheck_2330_; 
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
v_a_2323_ = lean_ctor_get(v___x_2322_, 0);
v_isSharedCheck_2330_ = !lean_is_exclusive(v___x_2322_);
if (v_isSharedCheck_2330_ == 0)
{
v___x_2325_ = v___x_2322_;
v_isShared_2326_ = v_isSharedCheck_2330_;
goto v_resetjp_2324_;
}
else
{
lean_inc(v_a_2323_);
lean_dec(v___x_2322_);
v___x_2325_ = lean_box(0);
v_isShared_2326_ = v_isSharedCheck_2330_;
goto v_resetjp_2324_;
}
v_resetjp_2324_:
{
lean_object* v___x_2328_; 
if (v_isShared_2326_ == 0)
{
v___x_2328_ = v___x_2325_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v_a_2323_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
}
else
{
lean_object* v_a_2331_; lean_object* v_fst_2332_; lean_object* v_snd_2333_; lean_object* v___x_2334_; 
v_a_2331_ = lean_ctor_get(v___x_2322_, 0);
lean_inc(v_a_2331_);
lean_dec_ref_known(v___x_2322_, 1);
v_fst_2332_ = lean_ctor_get(v_a_2331_, 0);
lean_inc(v_fst_2332_);
v_snd_2333_ = lean_ctor_get(v_a_2331_, 1);
lean_inc(v_snd_2333_);
lean_dec(v_a_2331_);
v___x_2334_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2333_);
if (lean_obj_tag(v___x_2334_) == 0)
{
lean_object* v_a_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2342_; 
lean_dec(v_fst_2332_);
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2337_ = v___x_2334_;
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_a_2335_);
lean_dec(v___x_2334_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v___x_2340_; 
if (v_isShared_2338_ == 0)
{
v___x_2340_ = v___x_2337_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_a_2335_);
v___x_2340_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
return v___x_2340_;
}
}
}
else
{
lean_object* v_a_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2361_; 
v_a_2343_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2361_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2361_ == 0)
{
v___x_2345_ = v___x_2334_;
v_isShared_2346_ = v_isSharedCheck_2361_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_a_2343_);
lean_dec(v___x_2334_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2361_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v_fst_2347_; lean_object* v_snd_2348_; lean_object* v___x_2350_; uint8_t v_isShared_2351_; uint8_t v_isSharedCheck_2360_; 
v_fst_2347_ = lean_ctor_get(v_a_2343_, 0);
v_snd_2348_ = lean_ctor_get(v_a_2343_, 1);
v_isSharedCheck_2360_ = !lean_is_exclusive(v_a_2343_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2350_ = v_a_2343_;
v_isShared_2351_ = v_isSharedCheck_2360_;
goto v_resetjp_2349_;
}
else
{
lean_inc(v_snd_2348_);
lean_inc(v_fst_2347_);
lean_dec(v_a_2343_);
v___x_2350_ = lean_box(0);
v_isShared_2351_ = v_isSharedCheck_2360_;
goto v_resetjp_2349_;
}
v_resetjp_2349_:
{
lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2355_; 
v___x_2352_ = lp_abraxas_Abraxas_spanAt(v_fst_2231_, v_fst_2243_, v_fst_2347_);
lean_dec(v_fst_2347_);
lean_dec(v_fst_2243_);
v___x_2353_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2353_, 0, v_fst_2267_);
lean_ctor_set(v___x_2353_, 1, v_fst_2280_);
lean_ctor_set(v___x_2353_, 2, v_fst_2332_);
lean_ctor_set(v___x_2353_, 3, v___x_2352_);
if (v_isShared_2351_ == 0)
{
lean_ctor_set(v___x_2350_, 0, v___x_2353_);
v___x_2355_ = v___x_2350_;
goto v_reusejp_2354_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v___x_2353_);
lean_ctor_set(v_reuseFailAlloc_2359_, 1, v_snd_2348_);
v___x_2355_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2354_;
}
v_reusejp_2354_:
{
lean_object* v___x_2357_; 
if (v_isShared_2346_ == 0)
{
lean_ctor_set(v___x_2345_, 0, v___x_2355_);
v___x_2357_ = v___x_2345_;
goto v_reusejp_2356_;
}
else
{
lean_object* v_reuseFailAlloc_2358_; 
v_reuseFailAlloc_2358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2358_, 0, v___x_2355_);
v___x_2357_ = v_reuseFailAlloc_2358_;
goto v_reusejp_2356_;
}
v_reusejp_2356_:
{
return v___x_2357_;
}
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_2362_; 
lean_dec(v_val_2301_);
lean_inc_ref(v_a_2219_);
v___x_2362_ = lp_abraxas_Abraxas_Parser_advance(v_a_2219_, v_snd_2293_);
if (lean_obj_tag(v___x_2362_) == 0)
{
lean_object* v_a_2363_; lean_object* v___x_2365_; uint8_t v_isShared_2366_; uint8_t v_isSharedCheck_2370_; 
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
lean_dec_ref(v_a_2219_);
v_a_2363_ = lean_ctor_get(v___x_2362_, 0);
v_isSharedCheck_2370_ = !lean_is_exclusive(v___x_2362_);
if (v_isSharedCheck_2370_ == 0)
{
v___x_2365_ = v___x_2362_;
v_isShared_2366_ = v_isSharedCheck_2370_;
goto v_resetjp_2364_;
}
else
{
lean_inc(v_a_2363_);
lean_dec(v___x_2362_);
v___x_2365_ = lean_box(0);
v_isShared_2366_ = v_isSharedCheck_2370_;
goto v_resetjp_2364_;
}
v_resetjp_2364_:
{
lean_object* v___x_2368_; 
if (v_isShared_2366_ == 0)
{
v___x_2368_ = v___x_2365_;
goto v_reusejp_2367_;
}
else
{
lean_object* v_reuseFailAlloc_2369_; 
v_reuseFailAlloc_2369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2369_, 0, v_a_2363_);
v___x_2368_ = v_reuseFailAlloc_2369_;
goto v_reusejp_2367_;
}
v_reusejp_2367_:
{
return v___x_2368_;
}
}
}
else
{
lean_object* v_a_2371_; lean_object* v_snd_2372_; uint32_t v___x_2373_; lean_object* v___x_2374_; 
v_a_2371_ = lean_ctor_get(v___x_2362_, 0);
lean_inc(v_a_2371_);
lean_dec_ref_known(v___x_2362_, 1);
v_snd_2372_ = lean_ctor_get(v_a_2371_, 1);
lean_inc(v_snd_2372_);
lean_dec(v_a_2371_);
v___x_2373_ = 62;
v___x_2374_ = lp_abraxas_Abraxas_Parser_expectChar(v___x_2373_, v_a_2219_, v_snd_2372_);
if (lean_obj_tag(v___x_2374_) == 0)
{
lean_object* v_a_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2382_; 
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
v_a_2375_ = lean_ctor_get(v___x_2374_, 0);
v_isSharedCheck_2382_ = !lean_is_exclusive(v___x_2374_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2377_ = v___x_2374_;
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_a_2375_);
lean_dec(v___x_2374_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
v_resetjp_2376_:
{
lean_object* v___x_2380_; 
if (v_isShared_2378_ == 0)
{
v___x_2380_ = v___x_2377_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v_a_2375_);
v___x_2380_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
return v___x_2380_;
}
}
}
else
{
lean_object* v_a_2383_; lean_object* v_snd_2384_; lean_object* v___x_2385_; 
v_a_2383_ = lean_ctor_get(v___x_2374_, 0);
lean_inc(v_a_2383_);
lean_dec_ref_known(v___x_2374_, 1);
v_snd_2384_ = lean_ctor_get(v_a_2383_, 1);
lean_inc(v_snd_2384_);
lean_dec(v_a_2383_);
v___x_2385_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2384_);
if (lean_obj_tag(v___x_2385_) == 0)
{
lean_object* v_a_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2393_; 
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
v_a_2386_ = lean_ctor_get(v___x_2385_, 0);
v_isSharedCheck_2393_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2393_ == 0)
{
v___x_2388_ = v___x_2385_;
v_isShared_2389_ = v_isSharedCheck_2393_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_a_2386_);
lean_dec(v___x_2385_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2393_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
lean_object* v___x_2391_; 
if (v_isShared_2389_ == 0)
{
v___x_2391_ = v___x_2388_;
goto v_reusejp_2390_;
}
else
{
lean_object* v_reuseFailAlloc_2392_; 
v_reuseFailAlloc_2392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2392_, 0, v_a_2386_);
v___x_2391_ = v_reuseFailAlloc_2392_;
goto v_reusejp_2390_;
}
v_reusejp_2390_:
{
return v___x_2391_;
}
}
}
else
{
lean_object* v_a_2394_; lean_object* v___x_2396_; uint8_t v_isShared_2397_; uint8_t v_isSharedCheck_2412_; 
v_a_2394_ = lean_ctor_get(v___x_2385_, 0);
v_isSharedCheck_2412_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2412_ == 0)
{
v___x_2396_ = v___x_2385_;
v_isShared_2397_ = v_isSharedCheck_2412_;
goto v_resetjp_2395_;
}
else
{
lean_inc(v_a_2394_);
lean_dec(v___x_2385_);
v___x_2396_ = lean_box(0);
v_isShared_2397_ = v_isSharedCheck_2412_;
goto v_resetjp_2395_;
}
v_resetjp_2395_:
{
lean_object* v_fst_2398_; lean_object* v_snd_2399_; lean_object* v___x_2401_; uint8_t v_isShared_2402_; uint8_t v_isSharedCheck_2411_; 
v_fst_2398_ = lean_ctor_get(v_a_2394_, 0);
v_snd_2399_ = lean_ctor_get(v_a_2394_, 1);
v_isSharedCheck_2411_ = !lean_is_exclusive(v_a_2394_);
if (v_isSharedCheck_2411_ == 0)
{
v___x_2401_ = v_a_2394_;
v_isShared_2402_ = v_isSharedCheck_2411_;
goto v_resetjp_2400_;
}
else
{
lean_inc(v_snd_2399_);
lean_inc(v_fst_2398_);
lean_dec(v_a_2394_);
v___x_2401_ = lean_box(0);
v_isShared_2402_ = v_isSharedCheck_2411_;
goto v_resetjp_2400_;
}
v_resetjp_2400_:
{
lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2406_; 
v___x_2403_ = lp_abraxas_Abraxas_spanAt(v_fst_2231_, v_fst_2243_, v_fst_2398_);
lean_dec(v_fst_2398_);
lean_dec(v_fst_2243_);
v___x_2404_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2404_, 0, v_fst_2267_);
lean_ctor_set(v___x_2404_, 1, v_fst_2280_);
lean_ctor_set(v___x_2404_, 2, v___x_2269_);
lean_ctor_set(v___x_2404_, 3, v___x_2403_);
if (v_isShared_2402_ == 0)
{
lean_ctor_set(v___x_2401_, 0, v___x_2404_);
v___x_2406_ = v___x_2401_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2410_; 
v_reuseFailAlloc_2410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2410_, 0, v___x_2404_);
lean_ctor_set(v_reuseFailAlloc_2410_, 1, v_snd_2399_);
v___x_2406_ = v_reuseFailAlloc_2410_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
lean_object* v___x_2408_; 
if (v_isShared_2397_ == 0)
{
lean_ctor_set(v___x_2396_, 0, v___x_2406_);
v___x_2408_ = v___x_2396_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v___x_2406_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
}
}
}
}
}
}
else
{
lean_dec(v___x_2300_);
lean_dec(v_fst_2280_);
lean_dec(v_fst_2267_);
lean_dec(v_fst_2243_);
lean_dec(v_fst_2231_);
v___y_2295_ = v_a_2219_;
goto v___jp_2294_;
}
v___jp_2294_:
{
lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; 
v___x_2296_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_2297_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__0));
v___x_2298_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2299_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_2296_, v___x_2297_, v___x_2298_, v___y_2295_, v_snd_2293_);
return v___x_2299_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseDocument(lean_object* v_a_2414_, lean_object* v_a_2415_){
_start:
{
lean_object* v___x_2416_; 
lean_inc_ref(v_a_2414_);
v___x_2416_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(v_a_2414_, v_a_2415_);
if (lean_obj_tag(v___x_2416_) == 0)
{
lean_object* v_a_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2424_; 
lean_dec_ref(v_a_2414_);
v_a_2417_ = lean_ctor_get(v___x_2416_, 0);
v_isSharedCheck_2424_ = !lean_is_exclusive(v___x_2416_);
if (v_isSharedCheck_2424_ == 0)
{
v___x_2419_ = v___x_2416_;
v_isShared_2420_ = v_isSharedCheck_2424_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_a_2417_);
lean_dec(v___x_2416_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2424_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v___x_2422_; 
if (v_isShared_2420_ == 0)
{
v___x_2422_ = v___x_2419_;
goto v_reusejp_2421_;
}
else
{
lean_object* v_reuseFailAlloc_2423_; 
v_reuseFailAlloc_2423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2423_, 0, v_a_2417_);
v___x_2422_ = v_reuseFailAlloc_2423_;
goto v_reusejp_2421_;
}
v_reusejp_2421_:
{
return v___x_2422_;
}
}
}
else
{
lean_object* v_a_2425_; lean_object* v_snd_2426_; lean_object* v___x_2427_; 
v_a_2425_ = lean_ctor_get(v___x_2416_, 0);
lean_inc(v_a_2425_);
lean_dec_ref_known(v___x_2416_, 1);
v_snd_2426_ = lean_ctor_get(v_a_2425_, 1);
lean_inc(v_snd_2426_);
lean_dec(v_a_2425_);
lean_inc_ref(v_a_2414_);
v___x_2427_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement(v_a_2414_, v_snd_2426_);
if (lean_obj_tag(v___x_2427_) == 0)
{
lean_dec_ref(v_a_2414_);
return v___x_2427_;
}
else
{
lean_object* v_a_2428_; lean_object* v_fst_2429_; lean_object* v_snd_2430_; lean_object* v___x_2431_; 
v_a_2428_ = lean_ctor_get(v___x_2427_, 0);
lean_inc(v_a_2428_);
lean_dec_ref_known(v___x_2427_, 1);
v_fst_2429_ = lean_ctor_get(v_a_2428_, 0);
lean_inc(v_fst_2429_);
v_snd_2430_ = lean_ctor_get(v_a_2428_, 1);
lean_inc(v_snd_2430_);
lean_dec(v_a_2428_);
lean_inc_ref(v_a_2414_);
v___x_2431_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_skipTrivia(v_a_2414_, v_snd_2430_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2439_; 
lean_dec(v_fst_2429_);
lean_dec_ref(v_a_2414_);
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2439_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2439_ == 0)
{
v___x_2434_ = v___x_2431_;
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2431_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2437_; 
if (v_isShared_2435_ == 0)
{
v___x_2437_ = v___x_2434_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v_a_2432_);
v___x_2437_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
return v___x_2437_;
}
}
}
else
{
lean_object* v_a_2440_; lean_object* v_snd_2441_; lean_object* v___x_2442_; lean_object* v_a_2443_; lean_object* v_fst_2444_; lean_object* v_snd_2445_; lean_object* v___x_2446_; lean_object* v_a_2447_; lean_object* v___x_2449_; uint8_t v_isShared_2450_; uint8_t v_isSharedCheck_2468_; 
v_a_2440_ = lean_ctor_get(v___x_2431_, 0);
lean_inc(v_a_2440_);
lean_dec_ref_known(v___x_2431_, 1);
v_snd_2441_ = lean_ctor_get(v_a_2440_, 1);
lean_inc(v_snd_2441_);
lean_dec(v_a_2440_);
lean_inc_ref(v_a_2414_);
v___x_2442_ = lp_abraxas_Abraxas_Parser_env(v_a_2414_, v_snd_2441_);
v_a_2443_ = lean_ctor_get(v___x_2442_, 0);
lean_inc(v_a_2443_);
lean_dec_ref(v___x_2442_);
v_fst_2444_ = lean_ctor_get(v_a_2443_, 0);
lean_inc(v_fst_2444_);
v_snd_2445_ = lean_ctor_get(v_a_2443_, 1);
lean_inc(v_snd_2445_);
lean_dec(v_a_2443_);
v___x_2446_ = lp_abraxas_Abraxas_Parser_pos___redArg(v_snd_2445_);
v_a_2447_ = lean_ctor_get(v___x_2446_, 0);
v_isSharedCheck_2468_ = !lean_is_exclusive(v___x_2446_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2449_ = v___x_2446_;
v_isShared_2450_ = v_isSharedCheck_2468_;
goto v_resetjp_2448_;
}
else
{
lean_inc(v_a_2447_);
lean_dec(v___x_2446_);
v___x_2449_ = lean_box(0);
v_isShared_2450_ = v_isSharedCheck_2468_;
goto v_resetjp_2448_;
}
v_resetjp_2448_:
{
lean_object* v_fst_2451_; lean_object* v_snd_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2467_; 
v_fst_2451_ = lean_ctor_get(v_a_2447_, 0);
v_snd_2452_ = lean_ctor_get(v_a_2447_, 1);
v_isSharedCheck_2467_ = !lean_is_exclusive(v_a_2447_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2454_ = v_a_2447_;
v_isShared_2455_ = v_isSharedCheck_2467_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_snd_2452_);
lean_inc(v_fst_2451_);
lean_dec(v_a_2447_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2467_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v___x_2456_; 
v___x_2456_ = lean_string_utf8_get_opt(v_fst_2444_, v_fst_2451_);
lean_dec(v_fst_2451_);
lean_dec(v_fst_2444_);
if (lean_obj_tag(v___x_2456_) == 0)
{
lean_object* v___x_2458_; 
lean_dec_ref(v_a_2414_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 0, v_fst_2429_);
v___x_2458_ = v___x_2454_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v_fst_2429_);
lean_ctor_set(v_reuseFailAlloc_2462_, 1, v_snd_2452_);
v___x_2458_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
lean_object* v___x_2460_; 
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 0, v___x_2458_);
v___x_2460_ = v___x_2449_;
goto v_reusejp_2459_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v___x_2458_);
v___x_2460_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2459_;
}
v_reusejp_2459_:
{
return v___x_2460_;
}
}
}
else
{
lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
lean_dec_ref_known(v___x_2456_, 1);
lean_del_object(v___x_2454_);
lean_del_object(v___x_2449_);
lean_dec(v_fst_2429_);
v___x_2463_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__0));
v___x_2464_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseDocument___closed__0));
v___x_2465_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2466_ = lp_abraxas_Abraxas_Parser_fail___redArg(v___x_2463_, v___x_2464_, v___x_2465_, v_a_2414_, v_snd_2452_);
return v___x_2466_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_parse(lean_object* v_src_2469_){
_start:
{
lean_object* v___x_2470_; lean_object* v___x_2471_; 
v___x_2470_ = lean_unsigned_to_nat(0u);
v___x_2471_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseDocument(v_src_2469_, v___x_2470_);
if (lean_obj_tag(v___x_2471_) == 0)
{
lean_object* v_a_2472_; lean_object* v___x_2474_; uint8_t v_isShared_2475_; uint8_t v_isSharedCheck_2479_; 
v_a_2472_ = lean_ctor_get(v___x_2471_, 0);
v_isSharedCheck_2479_ = !lean_is_exclusive(v___x_2471_);
if (v_isSharedCheck_2479_ == 0)
{
v___x_2474_ = v___x_2471_;
v_isShared_2475_ = v_isSharedCheck_2479_;
goto v_resetjp_2473_;
}
else
{
lean_inc(v_a_2472_);
lean_dec(v___x_2471_);
v___x_2474_ = lean_box(0);
v_isShared_2475_ = v_isSharedCheck_2479_;
goto v_resetjp_2473_;
}
v_resetjp_2473_:
{
lean_object* v___x_2477_; 
if (v_isShared_2475_ == 0)
{
v___x_2477_ = v___x_2474_;
goto v_reusejp_2476_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v_a_2472_);
v___x_2477_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2476_;
}
v_reusejp_2476_:
{
return v___x_2477_;
}
}
}
else
{
lean_object* v_a_2480_; lean_object* v___x_2482_; uint8_t v_isShared_2483_; uint8_t v_isSharedCheck_2488_; 
v_a_2480_ = lean_ctor_get(v___x_2471_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___x_2471_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2482_ = v___x_2471_;
v_isShared_2483_ = v_isSharedCheck_2488_;
goto v_resetjp_2481_;
}
else
{
lean_inc(v_a_2480_);
lean_dec(v___x_2471_);
v___x_2482_ = lean_box(0);
v_isShared_2483_ = v_isSharedCheck_2488_;
goto v_resetjp_2481_;
}
v_resetjp_2481_:
{
lean_object* v_fst_2484_; lean_object* v___x_2486_; 
v_fst_2484_ = lean_ctor_get(v_a_2480_, 0);
lean_inc(v_fst_2484_);
lean_dec(v_a_2480_);
if (v_isShared_2483_ == 0)
{
lean_ctor_set(v___x_2482_, 0, v_fst_2484_);
v___x_2486_ = v___x_2482_;
goto v_reusejp_2485_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v_fst_2484_);
v___x_2486_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2485_;
}
v_reusejp_2485_:
{
return v___x_2486_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(lean_object* v_span_2489_, lean_object* v_code_2490_, lean_object* v_msg_2491_, lean_object* v_hint_2492_){
_start:
{
uint8_t v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; 
v___x_2493_ = 0;
v___x_2494_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2494_, 0, v_code_2490_);
lean_ctor_set(v___x_2494_, 1, v_span_2489_);
lean_ctor_set(v___x_2494_, 2, v_msg_2491_);
lean_ctor_set(v___x_2494_, 3, v_hint_2492_);
lean_ctor_set_uint8(v___x_2494_, sizeof(void*)*4, v___x_2493_);
v___x_2495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2495_, 0, v___x_2494_);
return v___x_2495_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_err(lean_object* v_00_u03b1_2496_, lean_object* v_span_2497_, lean_object* v_code_2498_, lean_object* v_msg_2499_, lean_object* v_hint_2500_){
_start:
{
lean_object* v___x_2501_; 
v___x_2501_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2497_, v_code_2498_, v_msg_2499_, v_hint_2500_);
return v___x_2501_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg(lean_object* v_attrs_2503_, lean_object* v_span_2504_, lean_object* v_as_x27_2505_, lean_object* v_b_2506_){
_start:
{
if (lean_obj_tag(v_as_x27_2505_) == 0)
{
lean_object* v___x_2507_; 
lean_dec_ref(v_span_2504_);
v___x_2507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2507_, 0, v_b_2506_);
return v___x_2507_;
}
else
{
lean_object* v_head_2508_; lean_object* v_tail_2509_; lean_object* v___x_2510_; uint8_t v___x_2511_; 
v_head_2508_ = lean_ctor_get(v_as_x27_2505_, 0);
v_tail_2509_ = lean_ctor_get(v_as_x27_2505_, 1);
v___x_2510_ = lean_box(0);
v___x_2511_ = lp_abraxas_List_any___at___00__private_Abraxas_Parse_0__Abraxas_parseAttrs_spec__0(v_head_2508_, v_attrs_2503_);
if (v___x_2511_ == 0)
{
lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; 
v___x_2512_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2));
v___x_2513_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg___closed__0));
v___x_2514_ = lean_string_append(v___x_2513_, v_head_2508_);
v___x_2515_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_2516_ = lean_string_append(v___x_2514_, v___x_2515_);
v___x_2517_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2518_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2504_, v___x_2512_, v___x_2516_, v___x_2517_);
return v___x_2518_;
}
else
{
v_as_x27_2505_ = v_tail_2509_;
v_b_2506_ = v___x_2510_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg___boxed(lean_object* v_attrs_2520_, lean_object* v_span_2521_, lean_object* v_as_x27_2522_, lean_object* v_b_2523_){
_start:
{
lean_object* v_res_2524_; 
v_res_2524_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg(v_attrs_2520_, v_span_2521_, v_as_x27_2522_, v_b_2523_);
lean_dec(v_as_x27_2522_);
lean_dec(v_attrs_2520_);
return v_res_2524_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg(lean_object* v_allowed_2529_, lean_object* v_span_2530_, lean_object* v_as_x27_2531_, lean_object* v_b_2532_){
_start:
{
if (lean_obj_tag(v_as_x27_2531_) == 0)
{
lean_object* v___x_2533_; 
lean_dec_ref(v_span_2530_);
lean_dec(v_allowed_2529_);
v___x_2533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2533_, 0, v_b_2532_);
return v___x_2533_;
}
else
{
lean_object* v_head_2534_; lean_object* v_tail_2535_; lean_object* v_fst_2536_; lean_object* v___x_2537_; uint8_t v___x_2538_; 
v_head_2534_ = lean_ctor_get(v_as_x27_2531_, 0);
v_tail_2535_ = lean_ctor_get(v_as_x27_2531_, 1);
v_fst_2536_ = lean_ctor_get(v_head_2534_, 0);
v___x_2537_ = lean_box(0);
v___x_2538_ = lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(v_fst_2536_, v_allowed_2529_);
if (v___x_2538_ == 0)
{
lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2539_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__0));
v___x_2540_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__1));
v___x_2541_ = lean_string_append(v___x_2540_, v_fst_2536_);
v___x_2542_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_2543_ = lean_string_append(v___x_2541_, v___x_2542_);
v___x_2544_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__2));
v___x_2545_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___closed__3));
v___x_2546_ = l_String_intercalate(v___x_2545_, v_allowed_2529_);
v___x_2547_ = lean_string_append(v___x_2544_, v___x_2546_);
lean_dec_ref(v___x_2546_);
v___x_2548_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2530_, v___x_2539_, v___x_2543_, v___x_2547_);
return v___x_2548_;
}
else
{
v_as_x27_2531_ = v_tail_2535_;
v_b_2532_ = v___x_2537_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg___boxed(lean_object* v_allowed_2550_, lean_object* v_span_2551_, lean_object* v_as_x27_2552_, lean_object* v_b_2553_){
_start:
{
lean_object* v_res_2554_; 
v_res_2554_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg(v_allowed_2550_, v_span_2551_, v_as_x27_2552_, v_b_2553_);
lean_dec(v_as_x27_2552_);
return v_res_2554_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(lean_object* v_allowed_2557_, lean_object* v_required_2558_, lean_object* v_attrs_2559_, lean_object* v_span_2560_){
_start:
{
lean_object* v___x_2561_; lean_object* v___x_2562_; 
v___x_2561_ = lean_box(0);
lean_inc_ref(v_span_2560_);
v___x_2562_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg(v_allowed_2557_, v_span_2560_, v_attrs_2559_, v___x_2561_);
if (lean_obj_tag(v___x_2562_) == 0)
{
lean_dec_ref(v_span_2560_);
return v___x_2562_;
}
else
{
lean_object* v___x_2563_; 
lean_dec_ref_known(v___x_2562_, 1);
v___x_2563_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg(v_attrs_2559_, v_span_2560_, v_required_2558_, v___x_2561_);
if (lean_obj_tag(v___x_2563_) == 0)
{
return v___x_2563_;
}
else
{
lean_object* v___x_2564_; 
lean_dec_ref_known(v___x_2563_, 1);
v___x_2564_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs___closed__0));
return v___x_2564_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs___boxed(lean_object* v_allowed_2565_, lean_object* v_required_2566_, lean_object* v_attrs_2567_, lean_object* v_span_2568_){
_start:
{
lean_object* v_res_2569_; 
v_res_2569_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v_allowed_2565_, v_required_2566_, v_attrs_2567_, v_span_2568_);
lean_dec(v_attrs_2567_);
lean_dec(v_required_2566_);
return v_res_2569_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0(lean_object* v_allowed_2570_, lean_object* v_span_2571_, lean_object* v_as_2572_, lean_object* v_as_x27_2573_, lean_object* v_b_2574_, lean_object* v_a_2575_){
_start:
{
lean_object* v___x_2576_; 
v___x_2576_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___redArg(v_allowed_2570_, v_span_2571_, v_as_x27_2573_, v_b_2574_);
return v___x_2576_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0___boxed(lean_object* v_allowed_2577_, lean_object* v_span_2578_, lean_object* v_as_2579_, lean_object* v_as_x27_2580_, lean_object* v_b_2581_, lean_object* v_a_2582_){
_start:
{
lean_object* v_res_2583_; 
v_res_2583_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__0(v_allowed_2577_, v_span_2578_, v_as_2579_, v_as_x27_2580_, v_b_2581_, v_a_2582_);
lean_dec(v_as_x27_2580_);
lean_dec(v_as_2579_);
return v_res_2583_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1(lean_object* v_attrs_2584_, lean_object* v_span_2585_, lean_object* v_as_2586_, lean_object* v_as_x27_2587_, lean_object* v_b_2588_, lean_object* v_a_2589_){
_start:
{
lean_object* v___x_2590_; 
v___x_2590_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___redArg(v_attrs_2584_, v_span_2585_, v_as_x27_2587_, v_b_2588_);
return v___x_2590_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1___boxed(lean_object* v_attrs_2591_, lean_object* v_span_2592_, lean_object* v_as_2593_, lean_object* v_as_x27_2594_, lean_object* v_b_2595_, lean_object* v_a_2596_){
_start:
{
lean_object* v_res_2597_; 
v_res_2597_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_checkAttrs_spec__1(v_attrs_2591_, v_span_2592_, v_as_2593_, v_as_x27_2594_, v_b_2595_, v_a_2596_);
lean_dec(v_as_x27_2594_);
lean_dec(v_as_2593_);
lean_dec(v_attrs_2591_);
return v_res_2597_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0(lean_object* v_x_2599_){
_start:
{
if (lean_obj_tag(v_x_2599_) == 0)
{
lean_object* v___x_2600_; 
v___x_2600_ = lean_box(0);
return v___x_2600_;
}
else
{
lean_object* v_head_2601_; lean_object* v_tail_2602_; lean_object* v_fst_2603_; lean_object* v___x_2604_; uint8_t v___x_2605_; 
v_head_2601_ = lean_ctor_get(v_x_2599_, 0);
v_tail_2602_ = lean_ctor_get(v_x_2599_, 1);
v_fst_2603_ = lean_ctor_get(v_head_2601_, 0);
v___x_2604_ = ((lean_object*)(lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___closed__0));
v___x_2605_ = lean_string_dec_eq(v_fst_2603_, v___x_2604_);
if (v___x_2605_ == 0)
{
v_x_2599_ = v_tail_2602_;
goto _start;
}
else
{
lean_object* v___x_2607_; 
lean_inc(v_head_2601_);
v___x_2607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2607_, 0, v_head_2601_);
return v___x_2607_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0___boxed(lean_object* v_x_2608_){
_start:
{
lean_object* v_res_2609_; 
v_res_2609_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0(v_x_2608_);
lean_dec(v_x_2608_);
return v_res_2609_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(lean_object* v_attrs_2614_, lean_object* v_span_2615_){
_start:
{
lean_object* v___x_2616_; 
v___x_2616_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getName_spec__0(v_attrs_2614_);
if (lean_obj_tag(v___x_2616_) == 0)
{
lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; 
v___x_2617_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2));
v___x_2618_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__0));
v___x_2619_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2620_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2615_, v___x_2617_, v___x_2618_, v___x_2619_);
return v___x_2620_;
}
else
{
lean_object* v_val_2621_; lean_object* v___x_2623_; uint8_t v_isShared_2624_; uint8_t v_isSharedCheck_2637_; 
v_val_2621_ = lean_ctor_get(v___x_2616_, 0);
v_isSharedCheck_2637_ = !lean_is_exclusive(v___x_2616_);
if (v_isSharedCheck_2637_ == 0)
{
v___x_2623_ = v___x_2616_;
v_isShared_2624_ = v_isSharedCheck_2637_;
goto v_resetjp_2622_;
}
else
{
lean_inc(v_val_2621_);
lean_dec(v___x_2616_);
v___x_2623_ = lean_box(0);
v_isShared_2624_ = v_isSharedCheck_2637_;
goto v_resetjp_2622_;
}
v_resetjp_2622_:
{
lean_object* v_snd_2625_; uint8_t v___x_2626_; 
v_snd_2625_ = lean_ctor_get(v_val_2621_, 1);
lean_inc_n(v_snd_2625_, 2);
lean_dec(v_val_2621_);
v___x_2626_ = lp_abraxas_Abraxas_isValidName(v_snd_2625_);
if (v___x_2626_ == 0)
{
lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; 
lean_del_object(v___x_2623_);
v___x_2627_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__1));
v___x_2628_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__2));
v___x_2629_ = lean_string_append(v___x_2628_, v_snd_2625_);
lean_dec(v_snd_2625_);
v___x_2630_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_2631_ = lean_string_append(v___x_2629_, v___x_2630_);
v___x_2632_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__3));
v___x_2633_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2615_, v___x_2627_, v___x_2631_, v___x_2632_);
return v___x_2633_;
}
else
{
lean_object* v___x_2635_; 
lean_dec_ref(v_span_2615_);
if (v_isShared_2624_ == 0)
{
lean_ctor_set(v___x_2623_, 0, v_snd_2625_);
v___x_2635_ = v___x_2623_;
goto v_reusejp_2634_;
}
else
{
lean_object* v_reuseFailAlloc_2636_; 
v_reuseFailAlloc_2636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2636_, 0, v_snd_2625_);
v___x_2635_ = v_reuseFailAlloc_2636_;
goto v_reusejp_2634_;
}
v_reusejp_2634_:
{
return v___x_2635_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___boxed(lean_object* v_attrs_2638_, lean_object* v_span_2639_){
_start:
{
lean_object* v_res_2640_; 
v_res_2640_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_2638_, v_span_2639_);
lean_dec(v_attrs_2638_);
return v_res_2640_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getAttr_spec__0(lean_object* v_key_2641_, lean_object* v_x_2642_){
_start:
{
if (lean_obj_tag(v_x_2642_) == 0)
{
lean_object* v___x_2643_; 
v___x_2643_ = lean_box(0);
return v___x_2643_;
}
else
{
lean_object* v_head_2644_; lean_object* v_tail_2645_; lean_object* v_fst_2646_; uint8_t v___x_2647_; 
v_head_2644_ = lean_ctor_get(v_x_2642_, 0);
v_tail_2645_ = lean_ctor_get(v_x_2642_, 1);
v_fst_2646_ = lean_ctor_get(v_head_2644_, 0);
v___x_2647_ = lean_string_dec_eq(v_fst_2646_, v_key_2641_);
if (v___x_2647_ == 0)
{
v_x_2642_ = v_tail_2645_;
goto _start;
}
else
{
lean_object* v___x_2649_; 
lean_inc(v_head_2644_);
v___x_2649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2649_, 0, v_head_2644_);
return v___x_2649_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getAttr_spec__0___boxed(lean_object* v_key_2650_, lean_object* v_x_2651_){
_start:
{
lean_object* v_res_2652_; 
v_res_2652_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getAttr_spec__0(v_key_2650_, v_x_2651_);
lean_dec(v_x_2651_);
lean_dec_ref(v_key_2650_);
return v_res_2652_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr(lean_object* v_key_2653_, lean_object* v_attrs_2654_){
_start:
{
lean_object* v___x_2655_; 
v___x_2655_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Parse_0__Abraxas_getAttr_spec__0(v_key_2653_, v_attrs_2654_);
if (lean_obj_tag(v___x_2655_) == 0)
{
lean_object* v___x_2656_; 
v___x_2656_ = lean_box(0);
return v___x_2656_;
}
else
{
lean_object* v_val_2657_; lean_object* v___x_2659_; uint8_t v_isShared_2660_; uint8_t v_isSharedCheck_2665_; 
v_val_2657_ = lean_ctor_get(v___x_2655_, 0);
v_isSharedCheck_2665_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2665_ == 0)
{
v___x_2659_ = v___x_2655_;
v_isShared_2660_ = v_isSharedCheck_2665_;
goto v_resetjp_2658_;
}
else
{
lean_inc(v_val_2657_);
lean_dec(v___x_2655_);
v___x_2659_ = lean_box(0);
v_isShared_2660_ = v_isSharedCheck_2665_;
goto v_resetjp_2658_;
}
v_resetjp_2658_:
{
lean_object* v_snd_2661_; lean_object* v___x_2663_; 
v_snd_2661_ = lean_ctor_get(v_val_2657_, 1);
lean_inc(v_snd_2661_);
lean_dec(v_val_2657_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 0, v_snd_2661_);
v___x_2663_ = v___x_2659_;
goto v_reusejp_2662_;
}
else
{
lean_object* v_reuseFailAlloc_2664_; 
v_reuseFailAlloc_2664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2664_, 0, v_snd_2661_);
v___x_2663_ = v_reuseFailAlloc_2664_;
goto v_reusejp_2662_;
}
v_reusejp_2662_:
{
return v___x_2663_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr___boxed(lean_object* v_key_2666_, lean_object* v_attrs_2667_){
_start:
{
lean_object* v_res_2668_; 
v_res_2668_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr(v_key_2666_, v_attrs_2667_);
lean_dec(v_attrs_2667_);
lean_dec_ref(v_key_2666_);
return v_res_2668_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf(lean_object* v_children_2675_, lean_object* v_span_2676_){
_start:
{
if (lean_obj_tag(v_children_2675_) == 0)
{
lean_object* v___x_2682_; 
lean_dec_ref(v_span_2676_);
v___x_2682_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__2));
return v___x_2682_;
}
else
{
lean_object* v_head_2683_; 
v_head_2683_ = lean_ctor_get(v_children_2675_, 0);
lean_inc(v_head_2683_);
if (lean_obj_tag(v_head_2683_) == 0)
{
lean_object* v_tail_2684_; 
v_tail_2684_ = lean_ctor_get(v_children_2675_, 1);
lean_inc(v_tail_2684_);
lean_dec_ref_known(v_children_2675_, 2);
if (lean_obj_tag(v_tail_2684_) == 0)
{
lean_object* v_name_2685_; lean_object* v_span_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; 
lean_dec_ref(v_span_2676_);
v_name_2685_ = lean_ctor_get(v_head_2683_, 0);
lean_inc_ref(v_name_2685_);
v_span_2686_ = lean_ctor_get(v_head_2683_, 3);
lean_inc_ref(v_span_2686_);
lean_dec_ref_known(v_head_2683_, 4);
v___x_2687_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_2688_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__3));
v___x_2689_ = lean_string_append(v___x_2688_, v_name_2685_);
lean_dec_ref(v_name_2685_);
v___x_2690_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__4));
v___x_2691_ = lean_string_append(v___x_2689_, v___x_2690_);
v___x_2692_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2693_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2686_, v___x_2687_, v___x_2691_, v___x_2692_);
return v___x_2693_;
}
else
{
lean_dec(v_tail_2684_);
lean_dec_ref_known(v_head_2683_, 4);
goto v___jp_2677_;
}
}
else
{
lean_object* v_tail_2694_; 
v_tail_2694_ = lean_ctor_get(v_children_2675_, 1);
lean_inc(v_tail_2694_);
lean_dec_ref_known(v_children_2675_, 2);
if (lean_obj_tag(v_tail_2694_) == 0)
{
lean_object* v_text_2695_; lean_object* v___x_2696_; 
lean_dec_ref(v_span_2676_);
v_text_2695_ = lean_ctor_get(v_head_2683_, 0);
lean_inc_ref(v_text_2695_);
lean_dec_ref_known(v_head_2683_, 2);
v___x_2696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2696_, 0, v_text_2695_);
return v___x_2696_;
}
else
{
lean_dec(v_tail_2694_);
lean_dec_ref_known(v_head_2683_, 2);
goto v___jp_2677_;
}
}
}
v___jp_2677_:
{
lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; 
v___x_2678_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_2679_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__1));
v___x_2680_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2681_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2676_, v___x_2678_, v___x_2679_, v___x_2680_);
return v___x_2681_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go(lean_object* v_span_2701_, lean_object* v_a_2702_, lean_object* v_a_2703_){
_start:
{
if (lean_obj_tag(v_a_2702_) == 0)
{
lean_object* v___x_2704_; 
lean_dec_ref(v_span_2701_);
v___x_2704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2704_, 0, v_a_2703_);
return v___x_2704_;
}
else
{
lean_object* v_head_2705_; lean_object* v_tail_2706_; uint32_t v___x_2707_; uint32_t v___x_2708_; uint8_t v___x_2709_; 
v_head_2705_ = lean_ctor_get(v_a_2702_, 0);
v_tail_2706_ = lean_ctor_get(v_a_2702_, 1);
v___x_2707_ = 92;
v___x_2708_ = lean_unbox_uint32(v_head_2705_);
v___x_2709_ = lean_uint32_dec_eq(v___x_2708_, v___x_2707_);
if (v___x_2709_ == 0)
{
uint32_t v___x_2710_; lean_object* v___x_2711_; 
v___x_2710_ = lean_unbox_uint32(v_head_2705_);
v___x_2711_ = lean_string_push(v_a_2703_, v___x_2710_);
v_a_2702_ = v_tail_2706_;
v_a_2703_ = v___x_2711_;
goto _start;
}
else
{
if (lean_obj_tag(v_tail_2706_) == 0)
{
lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; 
lean_dec_ref(v_a_2703_);
v___x_2713_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__0));
v___x_2714_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__1));
v___x_2715_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2716_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2701_, v___x_2713_, v___x_2714_, v___x_2715_);
return v___x_2716_;
}
else
{
lean_object* v_head_2717_; lean_object* v_tail_2718_; uint32_t v___x_2719_; uint8_t v___x_2720_; 
v_head_2717_ = lean_ctor_get(v_tail_2706_, 0);
v_tail_2718_ = lean_ctor_get(v_tail_2706_, 1);
v___x_2719_ = lean_unbox_uint32(v_head_2717_);
v___x_2720_ = lean_uint32_dec_eq(v___x_2719_, v___x_2707_);
if (v___x_2720_ == 0)
{
uint32_t v___x_2721_; uint32_t v___x_2722_; uint8_t v___x_2723_; 
v___x_2721_ = 34;
v___x_2722_ = lean_unbox_uint32(v_head_2717_);
v___x_2723_ = lean_uint32_dec_eq(v___x_2722_, v___x_2721_);
if (v___x_2723_ == 0)
{
uint32_t v___x_2724_; uint32_t v___x_2725_; uint8_t v___x_2726_; 
v___x_2724_ = 110;
v___x_2725_ = lean_unbox_uint32(v_head_2717_);
v___x_2726_ = lean_uint32_dec_eq(v___x_2725_, v___x_2724_);
if (v___x_2726_ == 0)
{
uint32_t v___x_2727_; uint32_t v___x_2728_; uint8_t v___x_2729_; 
v___x_2727_ = 116;
v___x_2728_ = lean_unbox_uint32(v_head_2717_);
v___x_2729_ = lean_uint32_dec_eq(v___x_2728_, v___x_2727_);
if (v___x_2729_ == 0)
{
uint32_t v___x_2730_; uint32_t v___x_2731_; uint8_t v___x_2732_; 
v___x_2730_ = 114;
v___x_2731_ = lean_unbox_uint32(v_head_2717_);
v___x_2732_ = lean_uint32_dec_eq(v___x_2731_, v___x_2730_);
if (v___x_2732_ == 0)
{
lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; uint32_t v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; 
lean_dec_ref(v_a_2703_);
v___x_2733_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__0));
v___x_2734_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__2));
v___x_2735_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2736_ = lean_unbox_uint32(v_head_2717_);
v___x_2737_ = lean_string_push(v___x_2735_, v___x_2736_);
v___x_2738_ = lean_string_append(v___x_2734_, v___x_2737_);
lean_dec_ref(v___x_2737_);
v___x_2739_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___closed__3));
v___x_2740_ = lean_string_append(v___x_2738_, v___x_2739_);
v___x_2741_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__4));
v___x_2742_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_2701_, v___x_2733_, v___x_2740_, v___x_2741_);
return v___x_2742_;
}
else
{
uint32_t v___x_2743_; lean_object* v___x_2744_; 
v___x_2743_ = 13;
v___x_2744_ = lean_string_push(v_a_2703_, v___x_2743_);
v_a_2702_ = v_tail_2718_;
v_a_2703_ = v___x_2744_;
goto _start;
}
}
else
{
uint32_t v___x_2746_; lean_object* v___x_2747_; 
v___x_2746_ = 9;
v___x_2747_ = lean_string_push(v_a_2703_, v___x_2746_);
v_a_2702_ = v_tail_2718_;
v_a_2703_ = v___x_2747_;
goto _start;
}
}
else
{
uint32_t v___x_2749_; lean_object* v___x_2750_; 
v___x_2749_ = 10;
v___x_2750_ = lean_string_push(v_a_2703_, v___x_2749_);
v_a_2702_ = v_tail_2718_;
v_a_2703_ = v___x_2750_;
goto _start;
}
}
else
{
lean_object* v___x_2752_; 
v___x_2752_ = lean_string_push(v_a_2703_, v___x_2721_);
v_a_2702_ = v_tail_2718_;
v_a_2703_ = v___x_2752_;
goto _start;
}
}
else
{
lean_object* v___x_2754_; 
v___x_2754_ = lean_string_push(v_a_2703_, v___x_2707_);
v_a_2702_ = v_tail_2718_;
v_a_2703_ = v___x_2754_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go___boxed(lean_object* v_span_2756_, lean_object* v_a_2757_, lean_object* v_a_2758_){
_start:
{
lean_object* v_res_2759_; 
v_res_2759_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go(v_span_2756_, v_a_2757_, v_a_2758_);
lean_dec(v_a_2757_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString(lean_object* v_s_2760_, lean_object* v_span_2761_){
_start:
{
lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
v___x_2762_ = l_String_toListImpl(v_s_2760_);
v___x_2763_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2764_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString_go(v_span_2761_, v___x_2762_, v___x_2763_);
lean_dec(v___x_2762_);
return v___x_2764_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign(lean_object* v_t_2766_){
_start:
{
lean_object* v___x_2772_; lean_object* v___x_2773_; uint8_t v___x_2774_; 
v___x_2772_ = lean_string_utf8_byte_size(v_t_2766_);
v___x_2773_ = lean_unsigned_to_nat(1u);
v___x_2774_ = lean_nat_dec_le(v___x_2773_, v___x_2772_);
if (v___x_2774_ == 0)
{
goto v___jp_2767_;
}
else
{
lean_object* v___x_2775_; lean_object* v___x_2776_; uint8_t v___x_2777_; 
v___x_2775_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign___closed__0));
v___x_2776_ = lean_unsigned_to_nat(0u);
v___x_2777_ = lean_string_memcmp(v_t_2766_, v___x_2775_, v___x_2776_, v___x_2776_, v___x_2773_);
if (v___x_2777_ == 0)
{
goto v___jp_2767_;
}
else
{
lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; 
lean_inc_ref(v_t_2766_);
v___x_2778_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2778_, 0, v_t_2766_);
lean_ctor_set(v___x_2778_, 1, v___x_2776_);
lean_ctor_set(v___x_2778_, 2, v___x_2772_);
v___x_2779_ = l_String_Slice_Pos_nextn(v___x_2778_, v___x_2776_, v___x_2773_);
lean_dec_ref_known(v___x_2778_, 3);
v___x_2780_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2780_, 0, v_t_2766_);
lean_ctor_set(v___x_2780_, 1, v___x_2779_);
lean_ctor_set(v___x_2780_, 2, v___x_2772_);
v___x_2781_ = l_String_Slice_toString(v___x_2780_);
lean_dec_ref_known(v___x_2780_, 3);
return v___x_2781_;
}
}
v___jp_2767_:
{
lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; 
v___x_2768_ = lean_unsigned_to_nat(0u);
v___x_2769_ = lean_string_utf8_byte_size(v_t_2766_);
v___x_2770_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2770_, 0, v_t_2766_);
lean_ctor_set(v___x_2770_, 1, v___x_2768_);
lean_ctor_set(v___x_2770_, 2, v___x_2769_);
v___x_2771_ = l_String_Slice_toString(v___x_2770_);
lean_dec_ref_known(v___x_2770_, 3);
return v___x_2771_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(lean_object* v_s_2782_, lean_object* v_pos_2783_){
_start:
{
lean_object* v_str_2784_; lean_object* v_startInclusive_2785_; lean_object* v_endExclusive_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; uint8_t v_decide_2790_; 
v_str_2784_ = lean_ctor_get(v_s_2782_, 0);
v_startInclusive_2785_ = lean_ctor_get(v_s_2782_, 1);
v_endExclusive_2786_ = lean_ctor_get(v_s_2782_, 2);
v___x_2787_ = lean_nat_add(v_startInclusive_2785_, v_pos_2783_);
v___x_2788_ = lean_unsigned_to_nat(0u);
v___x_2789_ = lean_nat_sub(v_endExclusive_2786_, v___x_2787_);
v_decide_2790_ = lean_nat_dec_eq(v___x_2788_, v___x_2789_);
lean_dec(v___x_2789_);
if (v_decide_2790_ == 0)
{
uint32_t v___x_2791_; uint8_t v___x_2792_; 
v___x_2791_ = lean_string_utf8_get_fast(v_str_2784_, v___x_2787_);
v___x_2792_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isDigit(v___x_2791_);
if (v___x_2792_ == 0)
{
lean_dec(v___x_2787_);
return v_pos_2783_;
}
else
{
lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; uint8_t v___x_2798_; 
v___x_2793_ = lean_string_utf8_next_fast(v_str_2784_, v___x_2787_);
v___x_2794_ = lean_nat_sub(v___x_2793_, v___x_2787_);
lean_dec(v___x_2787_);
v___x_2795_ = lean_nat_add(v_pos_2783_, v___x_2794_);
lean_dec(v___x_2794_);
v___x_2796_ = lean_unsigned_to_nat(1u);
v___x_2797_ = lean_nat_add(v_pos_2783_, v___x_2796_);
v___x_2798_ = lean_nat_dec_le(v___x_2797_, v___x_2795_);
lean_dec(v___x_2797_);
if (v___x_2798_ == 0)
{
lean_dec(v___x_2795_);
return v_pos_2783_;
}
else
{
lean_dec(v_pos_2783_);
v_pos_2783_ = v___x_2795_;
goto _start;
}
}
}
else
{
lean_dec(v___x_2787_);
return v_pos_2783_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0___boxed(lean_object* v_s_2800_, lean_object* v_pos_2801_){
_start:
{
lean_object* v_res_2802_; 
v_res_2802_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(v_s_2800_, v_pos_2801_);
lean_dec_ref(v_s_2800_);
return v_res_2802_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIntText(lean_object* v_t_2803_){
_start:
{
lean_object* v_digits_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; uint8_t v___x_2807_; 
v_digits_2804_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign(v_t_2803_);
v___x_2805_ = lean_string_utf8_byte_size(v_digits_2804_);
v___x_2806_ = lean_unsigned_to_nat(0u);
v___x_2807_ = lean_nat_dec_eq(v___x_2805_, v___x_2806_);
if (v___x_2807_ == 0)
{
lean_object* v___x_2808_; lean_object* v___x_2809_; uint8_t v_decide_2810_; 
v___x_2808_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2808_, 0, v_digits_2804_);
lean_ctor_set(v___x_2808_, 1, v___x_2806_);
lean_ctor_set(v___x_2808_, 2, v___x_2805_);
v___x_2809_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(v___x_2808_, v___x_2806_);
lean_dec_ref_known(v___x_2808_, 3);
v_decide_2810_ = lean_nat_dec_eq(v___x_2809_, v___x_2805_);
lean_dec(v___x_2809_);
return v_decide_2810_;
}
else
{
uint8_t v___x_2811_; 
lean_dec_ref(v_digits_2804_);
v___x_2811_ = 0;
return v___x_2811_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIntText___boxed(lean_object* v_t_2812_){
_start:
{
uint8_t v_res_2813_; lean_object* v_r_2814_; 
v_res_2813_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIntText(v_t_2812_);
v_r_2814_ = lean_box(v_res_2813_);
return v_r_2814_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__0(lean_object* v_m_2815_, lean_object* v_e_2816_){
_start:
{
lean_object* v___x_2817_; lean_object* v___x_2818_; 
v___x_2817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2817_, 0, v_e_2816_);
v___x_2818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2818_, 0, v_m_2815_);
lean_ctor_set(v___x_2818_, 1, v___x_2817_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1(lean_object* v_t_2819_, lean_object* v_x_2820_){
_start:
{
lean_object* v___x_2821_; lean_object* v___x_2822_; 
v___x_2821_ = lean_box(0);
v___x_2822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2822_, 0, v_t_2819_);
lean_ctor_set(v___x_2822_, 1, v___x_2821_);
return v___x_2822_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1___boxed(lean_object* v_t_2823_, lean_object* v_x_2824_){
_start:
{
lean_object* v_res_2825_; 
v_res_2825_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1(v_t_2823_, v_x_2824_);
lean_dec(v_x_2824_);
return v_res_2825_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText(lean_object* v_t_2829_){
_start:
{
lean_object* v___y_2831_; uint8_t v___y_2832_; lean_object* v___y_2843_; lean_object* v_fst_2846_; lean_object* v_snd_2847_; lean_object* v___y_2878_; lean_object* v_t_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; 
v_t_2881_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign(v_t_2829_);
v___x_2882_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__1));
v___x_2883_ = lean_unsigned_to_nat(0u);
v___x_2884_ = lean_box(0);
v___x_2885_ = l_String_splitOnAux(v_t_2881_, v___x_2882_, v___x_2883_, v___x_2883_, v___x_2883_, v___x_2884_);
if (lean_obj_tag(v___x_2885_) == 1)
{
lean_object* v_tail_2886_; 
v_tail_2886_ = lean_ctor_get(v___x_2885_, 1);
lean_inc(v_tail_2886_);
if (lean_obj_tag(v_tail_2886_) == 0)
{
lean_object* v___x_2887_; lean_object* v___x_2888_; 
lean_dec_ref_known(v___x_2885_, 2);
v___x_2887_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__2));
v___x_2888_ = l_String_splitOnAux(v_t_2881_, v___x_2887_, v___x_2883_, v___x_2883_, v___x_2883_, v_tail_2886_);
if (lean_obj_tag(v___x_2888_) == 1)
{
lean_object* v_tail_2889_; 
v_tail_2889_ = lean_ctor_get(v___x_2888_, 1);
if (lean_obj_tag(v_tail_2889_) == 1)
{
lean_object* v_tail_2890_; 
v_tail_2890_ = lean_ctor_get(v_tail_2889_, 1);
if (lean_obj_tag(v_tail_2890_) == 0)
{
lean_object* v_head_2891_; lean_object* v_head_2892_; lean_object* v___x_2893_; 
lean_inc_ref(v_tail_2889_);
lean_dec_ref(v_t_2881_);
v_head_2891_ = lean_ctor_get(v___x_2888_, 0);
lean_inc(v_head_2891_);
lean_dec_ref_known(v___x_2888_, 2);
v_head_2892_ = lean_ctor_get(v_tail_2889_, 0);
lean_inc(v_head_2892_);
lean_dec_ref_known(v_tail_2889_, 2);
v___x_2893_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__0(v_head_2891_, v_head_2892_);
v___y_2878_ = v___x_2893_;
goto v___jp_2877_;
}
else
{
lean_object* v___x_2894_; 
v___x_2894_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1(v_t_2881_, v___x_2888_);
lean_dec_ref_known(v___x_2888_, 2);
v___y_2878_ = v___x_2894_;
goto v___jp_2877_;
}
}
else
{
lean_object* v___x_2895_; 
v___x_2895_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1(v_t_2881_, v___x_2888_);
lean_dec_ref_known(v___x_2888_, 2);
v___y_2878_ = v___x_2895_;
goto v___jp_2877_;
}
}
else
{
lean_object* v___x_2896_; 
v___x_2896_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__1(v_t_2881_, v___x_2888_);
lean_dec(v___x_2888_);
v___y_2878_ = v___x_2896_;
goto v___jp_2877_;
}
}
else
{
lean_object* v_tail_2897_; 
lean_dec_ref(v_t_2881_);
v_tail_2897_ = lean_ctor_get(v_tail_2886_, 1);
if (lean_obj_tag(v_tail_2897_) == 0)
{
lean_object* v_head_2898_; lean_object* v_head_2899_; lean_object* v___x_2900_; 
v_head_2898_ = lean_ctor_get(v___x_2885_, 0);
lean_inc(v_head_2898_);
lean_dec_ref_known(v___x_2885_, 2);
v_head_2899_ = lean_ctor_get(v_tail_2886_, 0);
lean_inc(v_head_2899_);
lean_dec_ref_known(v_tail_2886_, 2);
v___x_2900_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___lam__0(v_head_2898_, v_head_2899_);
v___y_2878_ = v___x_2900_;
goto v___jp_2877_;
}
else
{
lean_dec_ref_known(v_tail_2886_, 2);
lean_dec_ref_known(v___x_2885_, 2);
goto v___jp_2874_;
}
}
}
else
{
lean_dec(v___x_2885_);
lean_dec_ref(v_t_2881_);
goto v___jp_2874_;
}
v___jp_2830_:
{
if (lean_obj_tag(v___y_2831_) == 0)
{
return v___y_2832_;
}
else
{
lean_object* v_val_2833_; lean_object* v_e_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; uint8_t v___x_2837_; 
v_val_2833_ = lean_ctor_get(v___y_2831_, 0);
lean_inc(v_val_2833_);
lean_dec_ref_known(v___y_2831_, 1);
v_e_2834_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign(v_val_2833_);
v___x_2835_ = lean_string_utf8_byte_size(v_e_2834_);
v___x_2836_ = lean_unsigned_to_nat(0u);
v___x_2837_ = lean_nat_dec_eq(v___x_2835_, v___x_2836_);
if (v___x_2837_ == 0)
{
if (v___y_2832_ == 0)
{
lean_dec_ref(v_e_2834_);
return v___y_2832_;
}
else
{
lean_object* v___x_2838_; lean_object* v___x_2839_; uint8_t v_decide_2840_; 
v___x_2838_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2838_, 0, v_e_2834_);
lean_ctor_set(v___x_2838_, 1, v___x_2836_);
lean_ctor_set(v___x_2838_, 2, v___x_2835_);
v___x_2839_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(v___x_2838_, v___x_2836_);
lean_dec_ref_known(v___x_2838_, 3);
v_decide_2840_ = lean_nat_dec_eq(v___x_2839_, v___x_2835_);
lean_dec(v___x_2839_);
return v_decide_2840_;
}
}
else
{
lean_dec_ref(v_e_2834_);
if (v___y_2832_ == 0)
{
return v___y_2832_;
}
else
{
uint8_t v___x_2841_; 
v___x_2841_ = 0;
return v___x_2841_;
}
}
}
}
v___jp_2842_:
{
uint8_t v___x_2844_; 
v___x_2844_ = 0;
v___y_2831_ = v___y_2843_;
v___y_2832_ = v___x_2844_;
goto v___jp_2830_;
}
v___jp_2845_:
{
lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; 
v___x_2848_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__0));
v___x_2849_ = lean_unsigned_to_nat(0u);
v___x_2850_ = lean_box(0);
v___x_2851_ = l_String_splitOnAux(v_fst_2846_, v___x_2848_, v___x_2849_, v___x_2849_, v___x_2849_, v___x_2850_);
lean_dec_ref(v_fst_2846_);
if (lean_obj_tag(v___x_2851_) == 1)
{
lean_object* v_tail_2852_; 
v_tail_2852_ = lean_ctor_get(v___x_2851_, 1);
if (lean_obj_tag(v_tail_2852_) == 0)
{
lean_object* v_head_2853_; lean_object* v___x_2854_; uint8_t v___x_2855_; 
v_head_2853_ = lean_ctor_get(v___x_2851_, 0);
lean_inc(v_head_2853_);
lean_dec_ref_known(v___x_2851_, 2);
v___x_2854_ = lean_string_utf8_byte_size(v_head_2853_);
v___x_2855_ = lean_nat_dec_eq(v___x_2854_, v___x_2849_);
if (v___x_2855_ == 0)
{
lean_object* v___x_2856_; lean_object* v___x_2857_; uint8_t v_decide_2858_; 
v___x_2856_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2856_, 0, v_head_2853_);
lean_ctor_set(v___x_2856_, 1, v___x_2849_);
lean_ctor_set(v___x_2856_, 2, v___x_2854_);
v___x_2857_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(v___x_2856_, v___x_2849_);
lean_dec_ref_known(v___x_2856_, 3);
v_decide_2858_ = lean_nat_dec_eq(v___x_2857_, v___x_2854_);
lean_dec(v___x_2857_);
v___y_2831_ = v_snd_2847_;
v___y_2832_ = v_decide_2858_;
goto v___jp_2830_;
}
else
{
uint8_t v___x_2859_; 
lean_dec(v_head_2853_);
v___x_2859_ = 0;
v___y_2831_ = v_snd_2847_;
v___y_2832_ = v___x_2859_;
goto v___jp_2830_;
}
}
else
{
lean_object* v_tail_2860_; 
lean_inc_ref(v_tail_2852_);
v_tail_2860_ = lean_ctor_get(v_tail_2852_, 1);
if (lean_obj_tag(v_tail_2860_) == 0)
{
lean_object* v_head_2861_; lean_object* v_head_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; uint8_t v_decide_2866_; 
v_head_2861_ = lean_ctor_get(v___x_2851_, 0);
lean_inc(v_head_2861_);
lean_dec_ref_known(v___x_2851_, 2);
v_head_2862_ = lean_ctor_get(v_tail_2852_, 0);
lean_inc(v_head_2862_);
lean_dec_ref_known(v_tail_2852_, 2);
v___x_2863_ = lean_string_utf8_byte_size(v_head_2861_);
v___x_2864_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2864_, 0, v_head_2861_);
lean_ctor_set(v___x_2864_, 1, v___x_2849_);
lean_ctor_set(v___x_2864_, 2, v___x_2863_);
v___x_2865_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(v___x_2864_, v___x_2849_);
lean_dec_ref_known(v___x_2864_, 3);
v_decide_2866_ = lean_nat_dec_eq(v___x_2865_, v___x_2863_);
lean_dec(v___x_2865_);
if (v_decide_2866_ == 0)
{
lean_dec(v_head_2862_);
v___y_2831_ = v_snd_2847_;
v___y_2832_ = v_decide_2866_;
goto v___jp_2830_;
}
else
{
lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; uint8_t v_decide_2870_; 
v___x_2867_ = lean_string_utf8_byte_size(v_head_2862_);
v___x_2868_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2868_, 0, v_head_2862_);
lean_ctor_set(v___x_2868_, 1, v___x_2849_);
lean_ctor_set(v___x_2868_, 2, v___x_2867_);
v___x_2869_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Parse_0__Abraxas_isIntText_spec__0(v___x_2868_, v___x_2849_);
lean_dec_ref_known(v___x_2868_, 3);
v_decide_2870_ = lean_nat_dec_eq(v___x_2869_, v___x_2867_);
lean_dec(v___x_2869_);
if (v_decide_2870_ == 0)
{
v___y_2831_ = v_snd_2847_;
v___y_2832_ = v_decide_2870_;
goto v___jp_2830_;
}
else
{
uint8_t v___x_2871_; 
v___x_2871_ = lean_nat_dec_eq(v___x_2863_, v___x_2849_);
if (v___x_2871_ == 0)
{
v___y_2831_ = v_snd_2847_;
v___y_2832_ = v_decide_2870_;
goto v___jp_2830_;
}
else
{
uint8_t v___x_2872_; 
v___x_2872_ = lean_nat_dec_eq(v___x_2867_, v___x_2849_);
if (v___x_2872_ == 0)
{
v___y_2831_ = v_snd_2847_;
v___y_2832_ = v_decide_2870_;
goto v___jp_2830_;
}
else
{
uint8_t v___x_2873_; 
v___x_2873_ = 0;
v___y_2831_ = v_snd_2847_;
v___y_2832_ = v___x_2873_;
goto v___jp_2830_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2852_, 2);
lean_dec_ref_known(v___x_2851_, 2);
v___y_2843_ = v_snd_2847_;
goto v___jp_2842_;
}
}
}
else
{
lean_dec(v___x_2851_);
v___y_2843_ = v_snd_2847_;
goto v___jp_2842_;
}
}
v___jp_2874_:
{
lean_object* v___x_2875_; lean_object* v___x_2876_; 
v___x_2875_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_2876_ = lean_box(0);
v_fst_2846_ = v___x_2875_;
v_snd_2847_ = v___x_2876_;
goto v___jp_2845_;
}
v___jp_2877_:
{
lean_object* v_fst_2879_; lean_object* v_snd_2880_; 
v_fst_2879_ = lean_ctor_get(v___y_2878_, 0);
lean_inc(v_fst_2879_);
v_snd_2880_ = lean_ctor_get(v___y_2878_, 1);
lean_inc(v_snd_2880_);
lean_dec_ref(v___y_2878_);
v_fst_2846_ = v_fst_2879_;
v_snd_2847_ = v_snd_2880_;
goto v___jp_2845_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___boxed(lean_object* v_t_2901_){
_start:
{
uint8_t v_res_2902_; lean_object* v_r_2903_; 
v_res_2902_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText(v_t_2901_);
v_r_2903_ = lean_box(v_res_2902_);
return v_r_2903_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0(lean_object* v_u_2905_, lean_object* v_x_2906_){
_start:
{
lean_object* v___x_2907_; lean_object* v___x_2908_; 
v___x_2907_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0___closed__0));
v___x_2908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2908_, 0, v_u_2905_);
lean_ctor_set(v___x_2908_, 1, v___x_2907_);
return v___x_2908_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0___boxed(lean_object* v_u_2909_, lean_object* v_x_2910_){
_start:
{
lean_object* v_res_2911_; 
v_res_2911_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0(v_u_2909_, v_x_2910_);
lean_dec(v_x_2910_);
return v_res_2911_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__0(void){
_start:
{
lean_object* v___x_2912_; lean_object* v___x_2913_; 
v___x_2912_ = lean_unsigned_to_nat(308u);
v___x_2913_ = lean_nat_to_int(v___x_2912_);
return v___x_2913_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1(void){
_start:
{
lean_object* v___x_2914_; lean_object* v___x_2915_; 
v___x_2914_ = lean_unsigned_to_nat(0u);
v___x_2915_ = lean_nat_to_int(v___x_2914_);
return v___x_2915_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__2(void){
_start:
{
lean_object* v___x_2916_; lean_object* v___x_2917_; 
v___x_2916_ = lean_unsigned_to_nat(10000u);
v___x_2917_ = lean_nat_to_int(v___x_2916_);
return v___x_2917_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk(lean_object* v_t_2918_){
_start:
{
lean_object* v___y_2920_; lean_object* v___y_2921_; lean_object* v___y_2927_; lean_object* v___y_2928_; lean_object* v___y_2936_; lean_object* v___y_2937_; lean_object* v_fst_2949_; lean_object* v_snd_2950_; lean_object* v___y_2959_; lean_object* v___x_2962_; lean_object* v___x_2963_; uint8_t v___x_2964_; 
v___x_2962_ = lean_unsigned_to_nat(1024u);
v___x_2963_ = lean_string_length(v_t_2918_);
v___x_2964_ = lean_nat_dec_lt(v___x_2962_, v___x_2963_);
if (v___x_2964_ == 0)
{
lean_object* v_u_2965_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; 
v_u_2965_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign(v_t_2918_);
v___x_2968_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__1));
v___x_2969_ = lean_unsigned_to_nat(0u);
v___x_2970_ = lean_box(0);
v___x_2971_ = l_String_splitOnAux(v_u_2965_, v___x_2968_, v___x_2969_, v___x_2969_, v___x_2969_, v___x_2970_);
if (lean_obj_tag(v___x_2971_) == 1)
{
lean_object* v_tail_2972_; 
v_tail_2972_ = lean_ctor_get(v___x_2971_, 1);
lean_inc(v_tail_2972_);
if (lean_obj_tag(v_tail_2972_) == 0)
{
lean_object* v___x_2973_; lean_object* v___x_2974_; 
lean_dec_ref_known(v___x_2971_, 2);
v___x_2973_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__2));
v___x_2974_ = l_String_splitOnAux(v_u_2965_, v___x_2973_, v___x_2969_, v___x_2969_, v___x_2969_, v_tail_2972_);
if (lean_obj_tag(v___x_2974_) == 1)
{
lean_object* v_tail_2975_; 
v_tail_2975_ = lean_ctor_get(v___x_2974_, 1);
if (lean_obj_tag(v_tail_2975_) == 1)
{
lean_object* v_tail_2976_; 
v_tail_2976_ = lean_ctor_get(v_tail_2975_, 1);
if (lean_obj_tag(v_tail_2976_) == 0)
{
lean_object* v_head_2977_; lean_object* v_head_2978_; 
lean_inc_ref(v_tail_2975_);
lean_dec_ref(v_u_2965_);
v_head_2977_ = lean_ctor_get(v___x_2974_, 0);
lean_inc(v_head_2977_);
lean_dec_ref_known(v___x_2974_, 2);
v_head_2978_ = lean_ctor_get(v_tail_2975_, 0);
lean_inc(v_head_2978_);
lean_dec_ref_known(v_tail_2975_, 2);
v_fst_2949_ = v_head_2977_;
v_snd_2950_ = v_head_2978_;
goto v___jp_2948_;
}
else
{
lean_object* v___x_2979_; 
v___x_2979_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0(v_u_2965_, v___x_2974_);
lean_dec_ref_known(v___x_2974_, 2);
v___y_2959_ = v___x_2979_;
goto v___jp_2958_;
}
}
else
{
lean_object* v___x_2980_; 
v___x_2980_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0(v_u_2965_, v___x_2974_);
lean_dec_ref_known(v___x_2974_, 2);
v___y_2959_ = v___x_2980_;
goto v___jp_2958_;
}
}
else
{
lean_object* v___x_2981_; 
v___x_2981_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0(v_u_2965_, v___x_2974_);
lean_dec(v___x_2974_);
v___y_2959_ = v___x_2981_;
goto v___jp_2958_;
}
}
else
{
lean_object* v_tail_2982_; 
v_tail_2982_ = lean_ctor_get(v_tail_2972_, 1);
if (lean_obj_tag(v_tail_2982_) == 0)
{
lean_object* v_head_2983_; lean_object* v_head_2984_; 
lean_dec_ref(v_u_2965_);
v_head_2983_ = lean_ctor_get(v___x_2971_, 0);
lean_inc(v_head_2983_);
lean_dec_ref_known(v___x_2971_, 2);
v_head_2984_ = lean_ctor_get(v_tail_2972_, 0);
lean_inc(v_head_2984_);
lean_dec_ref_known(v_tail_2972_, 2);
v_fst_2949_ = v_head_2983_;
v_snd_2950_ = v_head_2984_;
goto v___jp_2948_;
}
else
{
lean_dec_ref_known(v_tail_2972_, 2);
lean_dec_ref_known(v___x_2971_, 2);
goto v___jp_2966_;
}
}
}
else
{
lean_dec(v___x_2971_);
goto v___jp_2966_;
}
v___jp_2966_:
{
lean_object* v___x_2967_; 
v___x_2967_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___lam__0___closed__0));
v_fst_2949_ = v_u_2965_;
v_snd_2950_ = v___x_2967_;
goto v___jp_2948_;
}
}
else
{
uint8_t v___x_2985_; 
lean_dec_ref(v_t_2918_);
v___x_2985_ = 0;
return v___x_2985_;
}
v___jp_2919_:
{
lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; uint8_t v___x_2925_; 
v___x_2922_ = lean_nat_to_int(v___y_2921_);
v___x_2923_ = lean_int_add(v___y_2920_, v___x_2922_);
lean_dec(v___x_2922_);
lean_dec(v___y_2920_);
v___x_2924_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__0, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__0_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__0);
v___x_2925_ = lean_int_dec_le(v___x_2923_, v___x_2924_);
lean_dec(v___x_2923_);
return v___x_2925_;
}
v___jp_2926_:
{
lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; 
v___x_2929_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText___closed__0));
v___x_2930_ = lean_unsigned_to_nat(0u);
v___x_2931_ = lean_box(0);
v___x_2932_ = l_String_splitOnAux(v___y_2927_, v___x_2929_, v___x_2930_, v___x_2930_, v___x_2930_, v___x_2931_);
lean_dec_ref(v___y_2927_);
if (lean_obj_tag(v___x_2932_) == 0)
{
v___y_2920_ = v___y_2928_;
v___y_2921_ = v___x_2930_;
goto v___jp_2919_;
}
else
{
lean_object* v_head_2933_; lean_object* v___x_2934_; 
v_head_2933_ = lean_ctor_get(v___x_2932_, 0);
lean_inc(v_head_2933_);
lean_dec_ref_known(v___x_2932_, 2);
v___x_2934_ = lean_string_length(v_head_2933_);
lean_dec(v_head_2933_);
v___y_2920_ = v___y_2928_;
v___y_2921_ = v___x_2934_;
goto v___jp_2919_;
}
}
v___jp_2935_:
{
lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; 
v___x_2938_ = lean_unsigned_to_nat(0u);
v___x_2939_ = lean_string_utf8_byte_size(v___y_2936_);
v___x_2940_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2940_, 0, v___y_2936_);
lean_ctor_set(v___x_2940_, 1, v___x_2938_);
lean_ctor_set(v___x_2940_, 2, v___x_2939_);
v___x_2941_ = l_String_Slice_toInt_x3f(v___x_2940_);
if (lean_obj_tag(v___x_2941_) == 0)
{
lean_object* v___x_2942_; 
v___x_2942_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1);
v___y_2927_ = v___y_2937_;
v___y_2928_ = v___x_2942_;
goto v___jp_2926_;
}
else
{
lean_object* v_val_2943_; lean_object* v___x_2944_; uint8_t v___x_2945_; 
v_val_2943_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_val_2943_);
lean_dec_ref_known(v___x_2941_, 1);
v___x_2944_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1);
v___x_2945_ = lean_int_dec_lt(v_val_2943_, v___x_2944_);
if (v___x_2945_ == 0)
{
lean_object* v___x_2946_; uint8_t v___x_2947_; 
v___x_2946_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__2, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__2_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__2);
v___x_2947_ = lean_int_dec_lt(v___x_2946_, v_val_2943_);
if (v___x_2947_ == 0)
{
v___y_2927_ = v___y_2937_;
v___y_2928_ = v_val_2943_;
goto v___jp_2926_;
}
else
{
lean_dec(v_val_2943_);
v___y_2927_ = v___y_2937_;
v___y_2928_ = v___x_2946_;
goto v___jp_2926_;
}
}
else
{
lean_dec(v_val_2943_);
v___y_2927_ = v___y_2937_;
v___y_2928_ = v___x_2944_;
goto v___jp_2926_;
}
}
}
v___jp_2948_:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; uint8_t v___x_2953_; 
v___x_2951_ = lean_string_utf8_byte_size(v_snd_2950_);
v___x_2952_ = lean_unsigned_to_nat(1u);
v___x_2953_ = lean_nat_dec_le(v___x_2952_, v___x_2951_);
if (v___x_2953_ == 0)
{
v___y_2936_ = v_snd_2950_;
v___y_2937_ = v_fst_2949_;
goto v___jp_2935_;
}
else
{
lean_object* v___x_2954_; lean_object* v___x_2955_; uint8_t v___x_2956_; 
v___x_2954_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_withoutSign___closed__0));
v___x_2955_ = lean_unsigned_to_nat(0u);
v___x_2956_ = lean_string_memcmp(v_snd_2950_, v___x_2954_, v___x_2955_, v___x_2955_, v___x_2952_);
if (v___x_2956_ == 0)
{
v___y_2936_ = v_snd_2950_;
v___y_2937_ = v_fst_2949_;
goto v___jp_2935_;
}
else
{
lean_object* v___x_2957_; 
lean_dec_ref(v_snd_2950_);
v___x_2957_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1);
v___y_2927_ = v_fst_2949_;
v___y_2928_ = v___x_2957_;
goto v___jp_2926_;
}
}
}
v___jp_2958_:
{
lean_object* v_fst_2960_; lean_object* v_snd_2961_; 
v_fst_2960_ = lean_ctor_get(v___y_2959_, 0);
lean_inc(v_fst_2960_);
v_snd_2961_ = lean_ctor_get(v___y_2959_, 1);
lean_inc(v_snd_2961_);
lean_dec_ref(v___y_2959_);
v_fst_2949_ = v_fst_2960_;
v_snd_2950_ = v_snd_2961_;
goto v___jp_2948_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___boxed(lean_object* v_t_2986_){
_start:
{
uint8_t v_res_2987_; lean_object* v_r_2988_; 
v_res_2987_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk(v_t_2986_);
v_r_2988_ = lean_box(v_res_2987_);
return v_r_2988_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorIdx___impl(lean_object* v_x_2989_){
_start:
{
lean_object* v___x_2990_; 
v___x_2990_ = lean_obj_tag_nat(v_x_2989_);
return v___x_2990_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorIdx___impl___boxed(lean_object* v_x_2991_){
_start:
{
lean_object* v_res_2992_; 
v_res_2992_ = lp_abraxas_Abraxas_RawExpr_ctorIdx___impl(v_x_2991_);
lean_dec_ref(v_x_2991_);
return v_res_2992_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(lean_object* v_t_2993_, lean_object* v_k_2994_){
_start:
{
switch(lean_obj_tag(v_t_2993_))
{
case 0:
{
lean_object* v_v_2995_; lean_object* v_span_2996_; lean_object* v___x_2997_; 
v_v_2995_ = lean_ctor_get(v_t_2993_, 0);
lean_inc(v_v_2995_);
v_span_2996_ = lean_ctor_get(v_t_2993_, 1);
lean_inc_ref(v_span_2996_);
lean_dec_ref_known(v_t_2993_, 2);
v___x_2997_ = lean_apply_2(v_k_2994_, v_v_2995_, v_span_2996_);
return v___x_2997_;
}
case 2:
{
uint8_t v_v_2998_; lean_object* v_span_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; 
v_v_2998_ = lean_ctor_get_uint8(v_t_2993_, sizeof(void*)*1);
v_span_2999_ = lean_ctor_get(v_t_2993_, 0);
lean_inc_ref(v_span_2999_);
lean_dec_ref_known(v_t_2993_, 1);
v___x_3000_ = lean_box(v_v_2998_);
v___x_3001_ = lean_apply_2(v_k_2994_, v___x_3000_, v_span_2999_);
return v___x_3001_;
}
case 5:
{
lean_object* v_name_3002_; lean_object* v_args_3003_; lean_object* v_span_3004_; lean_object* v___x_3005_; 
v_name_3002_ = lean_ctor_get(v_t_2993_, 0);
lean_inc_ref(v_name_3002_);
v_args_3003_ = lean_ctor_get(v_t_2993_, 1);
lean_inc(v_args_3003_);
v_span_3004_ = lean_ctor_get(v_t_2993_, 2);
lean_inc_ref(v_span_3004_);
lean_dec_ref_known(v_t_2993_, 3);
v___x_3005_ = lean_apply_3(v_k_2994_, v_name_3002_, v_args_3003_, v_span_3004_);
return v___x_3005_;
}
case 6:
{
uint8_t v_op_3006_; lean_object* v_lhs_3007_; lean_object* v_rhs_3008_; lean_object* v_span_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; 
v_op_3006_ = lean_ctor_get_uint8(v_t_2993_, sizeof(void*)*3);
v_lhs_3007_ = lean_ctor_get(v_t_2993_, 0);
lean_inc_ref(v_lhs_3007_);
v_rhs_3008_ = lean_ctor_get(v_t_2993_, 1);
lean_inc_ref(v_rhs_3008_);
v_span_3009_ = lean_ctor_get(v_t_2993_, 2);
lean_inc_ref(v_span_3009_);
lean_dec_ref_known(v_t_2993_, 3);
v___x_3010_ = lean_box(v_op_3006_);
v___x_3011_ = lean_apply_4(v_k_2994_, v___x_3010_, v_lhs_3007_, v_rhs_3008_, v_span_3009_);
return v___x_3011_;
}
case 7:
{
uint8_t v_op_3012_; lean_object* v_e_3013_; lean_object* v_span_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; 
v_op_3012_ = lean_ctor_get_uint8(v_t_2993_, sizeof(void*)*2);
v_e_3013_ = lean_ctor_get(v_t_2993_, 0);
lean_inc_ref(v_e_3013_);
v_span_3014_ = lean_ctor_get(v_t_2993_, 1);
lean_inc_ref(v_span_3014_);
lean_dec_ref_known(v_t_2993_, 2);
v___x_3015_ = lean_box(v_op_3012_);
v___x_3016_ = lean_apply_3(v_k_2994_, v___x_3015_, v_e_3013_, v_span_3014_);
return v___x_3016_;
}
default: 
{
lean_object* v_text_3017_; lean_object* v_span_3018_; lean_object* v___x_3019_; 
v_text_3017_ = lean_ctor_get(v_t_2993_, 0);
lean_inc_ref(v_text_3017_);
v_span_3018_ = lean_ctor_get(v_t_2993_, 1);
lean_inc_ref(v_span_3018_);
lean_dec_ref(v_t_2993_);
v___x_3019_ = lean_apply_2(v_k_2994_, v_text_3017_, v_span_3018_);
return v___x_3019_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorElim(lean_object* v_motive__1_3020_, lean_object* v_ctorIdx_3021_, lean_object* v_t_3022_, lean_object* v_h_3023_, lean_object* v_k_3024_){
_start:
{
lean_object* v___x_3025_; 
v___x_3025_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3022_, v_k_3024_);
return v___x_3025_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_ctorElim___boxed(lean_object* v_motive__1_3026_, lean_object* v_ctorIdx_3027_, lean_object* v_t_3028_, lean_object* v_h_3029_, lean_object* v_k_3030_){
_start:
{
lean_object* v_res_3031_; 
v_res_3031_ = lp_abraxas_Abraxas_RawExpr_ctorElim(v_motive__1_3026_, v_ctorIdx_3027_, v_t_3028_, v_h_3029_, v_k_3030_);
lean_dec(v_ctorIdx_3027_);
return v_res_3031_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_int_elim___redArg(lean_object* v_t_3032_, lean_object* v_int_3033_){
_start:
{
lean_object* v___x_3034_; 
v___x_3034_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3032_, v_int_3033_);
return v___x_3034_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_int_elim(lean_object* v_motive__1_3035_, lean_object* v_t_3036_, lean_object* v_h_3037_, lean_object* v_int_3038_){
_start:
{
lean_object* v___x_3039_; 
v___x_3039_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3036_, v_int_3038_);
return v___x_3039_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_float_elim___redArg(lean_object* v_t_3040_, lean_object* v_float_3041_){
_start:
{
lean_object* v___x_3042_; 
v___x_3042_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3040_, v_float_3041_);
return v___x_3042_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_float_elim(lean_object* v_motive__1_3043_, lean_object* v_t_3044_, lean_object* v_h_3045_, lean_object* v_float_3046_){
_start:
{
lean_object* v___x_3047_; 
v___x_3047_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3044_, v_float_3046_);
return v___x_3047_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bool_elim___redArg(lean_object* v_t_3048_, lean_object* v_bool_3049_){
_start:
{
lean_object* v___x_3050_; 
v___x_3050_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3048_, v_bool_3049_);
return v___x_3050_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bool_elim(lean_object* v_motive__1_3051_, lean_object* v_t_3052_, lean_object* v_h_3053_, lean_object* v_bool_3054_){
_start:
{
lean_object* v___x_3055_; 
v___x_3055_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3052_, v_bool_3054_);
return v___x_3055_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_string_elim___redArg(lean_object* v_t_3056_, lean_object* v_string_3057_){
_start:
{
lean_object* v___x_3058_; 
v___x_3058_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3056_, v_string_3057_);
return v___x_3058_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_string_elim(lean_object* v_motive__1_3059_, lean_object* v_t_3060_, lean_object* v_h_3061_, lean_object* v_string_3062_){
_start:
{
lean_object* v___x_3063_; 
v___x_3063_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3060_, v_string_3062_);
return v___x_3063_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_var_elim___redArg(lean_object* v_t_3064_, lean_object* v_var_3065_){
_start:
{
lean_object* v___x_3066_; 
v___x_3066_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3064_, v_var_3065_);
return v___x_3066_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_var_elim(lean_object* v_motive__1_3067_, lean_object* v_t_3068_, lean_object* v_h_3069_, lean_object* v_var_3070_){
_start:
{
lean_object* v___x_3071_; 
v___x_3071_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3068_, v_var_3070_);
return v___x_3071_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_call_elim___redArg(lean_object* v_t_3072_, lean_object* v_call_3073_){
_start:
{
lean_object* v___x_3074_; 
v___x_3074_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3072_, v_call_3073_);
return v___x_3074_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_call_elim(lean_object* v_motive__1_3075_, lean_object* v_t_3076_, lean_object* v_h_3077_, lean_object* v_call_3078_){
_start:
{
lean_object* v___x_3079_; 
v___x_3079_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3076_, v_call_3078_);
return v___x_3079_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bin_elim___redArg(lean_object* v_t_3080_, lean_object* v_bin_3081_){
_start:
{
lean_object* v___x_3082_; 
v___x_3082_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3080_, v_bin_3081_);
return v___x_3082_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_bin_elim(lean_object* v_motive__1_3083_, lean_object* v_t_3084_, lean_object* v_h_3085_, lean_object* v_bin_3086_){
_start:
{
lean_object* v___x_3087_; 
v___x_3087_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3084_, v_bin_3086_);
return v___x_3087_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_un_elim___redArg(lean_object* v_t_3088_, lean_object* v_un_3089_){
_start:
{
lean_object* v___x_3090_; 
v___x_3090_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3088_, v_un_3089_);
return v___x_3090_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawExpr_un_elim(lean_object* v_motive__1_3091_, lean_object* v_t_3092_, lean_object* v_h_3093_, lean_object* v_un_3094_){
_start:
{
lean_object* v___x_3095_; 
v___x_3095_ = lp_abraxas_Abraxas_RawExpr_ctorElim___redArg(v_t_3092_, v_un_3094_);
return v___x_3095_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_3132_, lean_object* v_x_3133_, lean_object* v_x_3134_){
_start:
{
if (lean_obj_tag(v_x_3134_) == 0)
{
lean_dec(v_x_3132_);
return v_x_3133_;
}
else
{
lean_object* v_head_3135_; lean_object* v_tail_3136_; lean_object* v___x_3138_; uint8_t v_isShared_3139_; uint8_t v_isSharedCheck_3147_; 
v_head_3135_ = lean_ctor_get(v_x_3134_, 0);
v_tail_3136_ = lean_ctor_get(v_x_3134_, 1);
v_isSharedCheck_3147_ = !lean_is_exclusive(v_x_3134_);
if (v_isSharedCheck_3147_ == 0)
{
v___x_3138_ = v_x_3134_;
v_isShared_3139_ = v_isSharedCheck_3147_;
goto v_resetjp_3137_;
}
else
{
lean_inc(v_tail_3136_);
lean_inc(v_head_3135_);
lean_dec(v_x_3134_);
v___x_3138_ = lean_box(0);
v_isShared_3139_ = v_isSharedCheck_3147_;
goto v_resetjp_3137_;
}
v_resetjp_3137_:
{
lean_object* v___x_3141_; 
lean_inc(v_x_3132_);
if (v_isShared_3139_ == 0)
{
lean_ctor_set_tag(v___x_3138_, 5);
lean_ctor_set(v___x_3138_, 1, v_x_3132_);
lean_ctor_set(v___x_3138_, 0, v_x_3133_);
v___x_3141_ = v___x_3138_;
goto v_reusejp_3140_;
}
else
{
lean_object* v_reuseFailAlloc_3146_; 
v_reuseFailAlloc_3146_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3146_, 0, v_x_3133_);
lean_ctor_set(v_reuseFailAlloc_3146_, 1, v_x_3132_);
v___x_3141_ = v_reuseFailAlloc_3146_;
goto v_reusejp_3140_;
}
v_reusejp_3140_:
{
lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; 
v___x_3142_ = lean_unsigned_to_nat(0u);
v___x_3143_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_head_3135_, v___x_3142_);
v___x_3144_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3144_, 0, v___x_3141_);
lean_ctor_set(v___x_3144_, 1, v___x_3143_);
v_x_3133_ = v___x_3144_;
v_x_3134_ = v_tail_3136_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0_spec__1(lean_object* v_x_3148_, lean_object* v_x_3149_, lean_object* v_x_3150_){
_start:
{
if (lean_obj_tag(v_x_3150_) == 0)
{
lean_dec(v_x_3148_);
return v_x_3149_;
}
else
{
lean_object* v_head_3151_; lean_object* v_tail_3152_; lean_object* v___x_3154_; uint8_t v_isShared_3155_; uint8_t v_isSharedCheck_3163_; 
v_head_3151_ = lean_ctor_get(v_x_3150_, 0);
v_tail_3152_ = lean_ctor_get(v_x_3150_, 1);
v_isSharedCheck_3163_ = !lean_is_exclusive(v_x_3150_);
if (v_isSharedCheck_3163_ == 0)
{
v___x_3154_ = v_x_3150_;
v_isShared_3155_ = v_isSharedCheck_3163_;
goto v_resetjp_3153_;
}
else
{
lean_inc(v_tail_3152_);
lean_inc(v_head_3151_);
lean_dec(v_x_3150_);
v___x_3154_ = lean_box(0);
v_isShared_3155_ = v_isSharedCheck_3163_;
goto v_resetjp_3153_;
}
v_resetjp_3153_:
{
lean_object* v___x_3157_; 
lean_inc(v_x_3148_);
if (v_isShared_3155_ == 0)
{
lean_ctor_set_tag(v___x_3154_, 5);
lean_ctor_set(v___x_3154_, 1, v_x_3148_);
lean_ctor_set(v___x_3154_, 0, v_x_3149_);
v___x_3157_ = v___x_3154_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3162_; 
v_reuseFailAlloc_3162_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3162_, 0, v_x_3149_);
lean_ctor_set(v_reuseFailAlloc_3162_, 1, v_x_3148_);
v___x_3157_ = v_reuseFailAlloc_3162_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; 
v___x_3158_ = lean_unsigned_to_nat(0u);
v___x_3159_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_head_3151_, v___x_3158_);
v___x_3160_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3160_, 0, v___x_3157_);
lean_ctor_set(v___x_3160_, 1, v___x_3159_);
v___x_3161_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0_spec__1_spec__2(v_x_3148_, v___x_3160_, v_tail_3152_);
return v___x_3161_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0(lean_object* v_x_3164_, lean_object* v_x_3165_){
_start:
{
if (lean_obj_tag(v_x_3164_) == 0)
{
lean_object* v___x_3166_; 
lean_dec(v_x_3165_);
v___x_3166_ = lean_box(0);
return v___x_3166_;
}
else
{
lean_object* v_tail_3167_; 
v_tail_3167_ = lean_ctor_get(v_x_3164_, 1);
if (lean_obj_tag(v_tail_3167_) == 0)
{
lean_object* v_head_3168_; lean_object* v___x_3169_; 
lean_dec(v_x_3165_);
v_head_3168_ = lean_ctor_get(v_x_3164_, 0);
lean_inc(v_head_3168_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3169_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0___lam__0(v_head_3168_);
return v___x_3169_;
}
else
{
lean_object* v_head_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; 
lean_inc(v_tail_3167_);
v_head_3170_ = lean_ctor_get(v_x_3164_, 0);
lean_inc(v_head_3170_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3171_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0___lam__0(v_head_3170_);
v___x_3172_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0_spec__1(v_x_3165_, v___x_3171_, v_tail_3167_);
return v___x_3172_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0___redArg(lean_object* v_a_3173_){
_start:
{
if (lean_obj_tag(v_a_3173_) == 0)
{
lean_object* v___x_3174_; 
v___x_3174_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_3174_;
}
else
{
lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; uint8_t v___x_3183_; lean_object* v___x_3184_; 
v___x_3175_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_3176_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0(v_a_3173_, v___x_3175_);
v___x_3177_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_3178_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_3179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3178_);
lean_ctor_set(v___x_3179_, 1, v___x_3176_);
v___x_3180_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_3181_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3181_, 0, v___x_3179_);
lean_ctor_set(v___x_3181_, 1, v___x_3180_);
v___x_3182_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3182_, 0, v___x_3177_);
lean_ctor_set(v___x_3182_, 1, v___x_3181_);
v___x_3183_ = 0;
v___x_3184_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3184_, 0, v___x_3182_);
lean_ctor_set_uint8(v___x_3184_, sizeof(void*)*1, v___x_3183_);
return v___x_3184_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr(lean_object* v_x_3197_, lean_object* v_prec_3198_){
_start:
{
switch(lean_obj_tag(v_x_3197_))
{
case 0:
{
lean_object* v_v_3199_; lean_object* v_span_3200_; lean_object* v___x_3202_; uint8_t v_isShared_3203_; uint8_t v_isSharedCheck_3235_; 
v_v_3199_ = lean_ctor_get(v_x_3197_, 0);
v_span_3200_ = lean_ctor_get(v_x_3197_, 1);
v_isSharedCheck_3235_ = !lean_is_exclusive(v_x_3197_);
if (v_isSharedCheck_3235_ == 0)
{
v___x_3202_ = v_x_3197_;
v_isShared_3203_ = v_isSharedCheck_3235_;
goto v_resetjp_3201_;
}
else
{
lean_inc(v_span_3200_);
lean_inc(v_v_3199_);
lean_dec(v_x_3197_);
v___x_3202_ = lean_box(0);
v_isShared_3203_ = v_isSharedCheck_3235_;
goto v_resetjp_3201_;
}
v_resetjp_3201_:
{
lean_object* v___y_3205_; lean_object* v___y_3206_; lean_object* v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3220_; lean_object* v___x_3231_; uint8_t v___x_3232_; 
v___x_3231_ = lean_unsigned_to_nat(1024u);
v___x_3232_ = lean_nat_dec_le(v___x_3231_, v_prec_3198_);
if (v___x_3232_ == 0)
{
lean_object* v___x_3233_; 
v___x_3233_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3220_ = v___x_3233_;
goto v___jp_3219_;
}
else
{
lean_object* v___x_3234_; 
v___x_3234_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3220_ = v___x_3234_;
goto v___jp_3219_;
}
v___jp_3204_:
{
lean_object* v___x_3210_; 
lean_inc(v___y_3207_);
if (v_isShared_3203_ == 0)
{
lean_ctor_set_tag(v___x_3202_, 5);
lean_ctor_set(v___x_3202_, 1, v___y_3208_);
lean_ctor_set(v___x_3202_, 0, v___y_3207_);
v___x_3210_ = v___x_3202_;
goto v_reusejp_3209_;
}
else
{
lean_object* v_reuseFailAlloc_3218_; 
v_reuseFailAlloc_3218_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3218_, 0, v___y_3207_);
lean_ctor_set(v_reuseFailAlloc_3218_, 1, v___y_3208_);
v___x_3210_ = v_reuseFailAlloc_3218_;
goto v_reusejp_3209_;
}
v_reusejp_3209_:
{
lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; uint8_t v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; 
lean_inc(v___y_3205_);
v___x_3211_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3211_, 0, v___x_3210_);
lean_ctor_set(v___x_3211_, 1, v___y_3205_);
v___x_3212_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3200_);
v___x_3213_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3213_, 0, v___x_3211_);
lean_ctor_set(v___x_3213_, 1, v___x_3212_);
lean_inc(v___y_3206_);
v___x_3214_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3214_, 0, v___y_3206_);
lean_ctor_set(v___x_3214_, 1, v___x_3213_);
v___x_3215_ = 0;
v___x_3216_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3216_, 0, v___x_3214_);
lean_ctor_set_uint8(v___x_3216_, sizeof(void*)*1, v___x_3215_);
v___x_3217_ = l_Repr_addAppParen(v___x_3216_, v_prec_3198_);
return v___x_3217_;
}
}
v___jp_3219_:
{
lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; uint8_t v___x_3224_; 
v___x_3221_ = lean_box(1);
v___x_3222_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__2));
v___x_3223_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk___closed__1);
v___x_3224_ = lean_int_dec_lt(v_v_3199_, v___x_3223_);
if (v___x_3224_ == 0)
{
lean_object* v___x_3225_; lean_object* v___x_3226_; 
v___x_3225_ = l_Int_repr(v_v_3199_);
lean_dec(v_v_3199_);
v___x_3226_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3226_, 0, v___x_3225_);
v___y_3205_ = v___x_3221_;
v___y_3206_ = v___y_3220_;
v___y_3207_ = v___x_3222_;
v___y_3208_ = v___x_3226_;
goto v___jp_3204_;
}
else
{
lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3227_ = lean_unsigned_to_nat(1024u);
v___x_3228_ = l_Int_repr(v_v_3199_);
lean_dec(v_v_3199_);
v___x_3229_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3229_, 0, v___x_3228_);
v___x_3230_ = l_Repr_addAppParen(v___x_3229_, v___x_3227_);
v___y_3205_ = v___x_3221_;
v___y_3206_ = v___y_3220_;
v___y_3207_ = v___x_3222_;
v___y_3208_ = v___x_3230_;
goto v___jp_3204_;
}
}
}
}
case 1:
{
lean_object* v_text_3236_; lean_object* v_span_3237_; lean_object* v___x_3239_; uint8_t v_isShared_3240_; uint8_t v_isSharedCheck_3261_; 
v_text_3236_ = lean_ctor_get(v_x_3197_, 0);
v_span_3237_ = lean_ctor_get(v_x_3197_, 1);
v_isSharedCheck_3261_ = !lean_is_exclusive(v_x_3197_);
if (v_isSharedCheck_3261_ == 0)
{
v___x_3239_ = v_x_3197_;
v_isShared_3240_ = v_isSharedCheck_3261_;
goto v_resetjp_3238_;
}
else
{
lean_inc(v_span_3237_);
lean_inc(v_text_3236_);
lean_dec(v_x_3197_);
v___x_3239_ = lean_box(0);
v_isShared_3240_ = v_isSharedCheck_3261_;
goto v_resetjp_3238_;
}
v_resetjp_3238_:
{
lean_object* v___y_3242_; lean_object* v___x_3257_; uint8_t v___x_3258_; 
v___x_3257_ = lean_unsigned_to_nat(1024u);
v___x_3258_ = lean_nat_dec_le(v___x_3257_, v_prec_3198_);
if (v___x_3258_ == 0)
{
lean_object* v___x_3259_; 
v___x_3259_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3242_ = v___x_3259_;
goto v___jp_3241_;
}
else
{
lean_object* v___x_3260_; 
v___x_3260_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3242_ = v___x_3260_;
goto v___jp_3241_;
}
v___jp_3241_:
{
lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3248_; 
v___x_3243_ = lean_box(1);
v___x_3244_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__5));
v___x_3245_ = l_String_quote(v_text_3236_);
v___x_3246_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3246_, 0, v___x_3245_);
if (v_isShared_3240_ == 0)
{
lean_ctor_set_tag(v___x_3239_, 5);
lean_ctor_set(v___x_3239_, 1, v___x_3246_);
lean_ctor_set(v___x_3239_, 0, v___x_3244_);
v___x_3248_ = v___x_3239_;
goto v_reusejp_3247_;
}
else
{
lean_object* v_reuseFailAlloc_3256_; 
v_reuseFailAlloc_3256_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3256_, 0, v___x_3244_);
lean_ctor_set(v_reuseFailAlloc_3256_, 1, v___x_3246_);
v___x_3248_ = v_reuseFailAlloc_3256_;
goto v_reusejp_3247_;
}
v_reusejp_3247_:
{
lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; uint8_t v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; 
v___x_3249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3249_, 0, v___x_3248_);
lean_ctor_set(v___x_3249_, 1, v___x_3243_);
v___x_3250_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3237_);
v___x_3251_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3251_, 0, v___x_3249_);
lean_ctor_set(v___x_3251_, 1, v___x_3250_);
lean_inc(v___y_3242_);
v___x_3252_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3252_, 0, v___y_3242_);
lean_ctor_set(v___x_3252_, 1, v___x_3251_);
v___x_3253_ = 0;
v___x_3254_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3254_, 0, v___x_3252_);
lean_ctor_set_uint8(v___x_3254_, sizeof(void*)*1, v___x_3253_);
v___x_3255_ = l_Repr_addAppParen(v___x_3254_, v_prec_3198_);
return v___x_3255_;
}
}
}
}
case 2:
{
uint8_t v_v_3262_; lean_object* v_span_3263_; lean_object* v___x_3265_; uint8_t v_isShared_3266_; uint8_t v_isSharedCheck_3286_; 
v_v_3262_ = lean_ctor_get_uint8(v_x_3197_, sizeof(void*)*1);
v_span_3263_ = lean_ctor_get(v_x_3197_, 0);
v_isSharedCheck_3286_ = !lean_is_exclusive(v_x_3197_);
if (v_isSharedCheck_3286_ == 0)
{
v___x_3265_ = v_x_3197_;
v_isShared_3266_ = v_isSharedCheck_3286_;
goto v_resetjp_3264_;
}
else
{
lean_inc(v_span_3263_);
lean_dec(v_x_3197_);
v___x_3265_ = lean_box(0);
v_isShared_3266_ = v_isSharedCheck_3286_;
goto v_resetjp_3264_;
}
v_resetjp_3264_:
{
lean_object* v___y_3268_; lean_object* v___x_3282_; uint8_t v___x_3283_; 
v___x_3282_ = lean_unsigned_to_nat(1024u);
v___x_3283_ = lean_nat_dec_le(v___x_3282_, v_prec_3198_);
if (v___x_3283_ == 0)
{
lean_object* v___x_3284_; 
v___x_3284_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3268_ = v___x_3284_;
goto v___jp_3267_;
}
else
{
lean_object* v___x_3285_; 
v___x_3285_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3268_ = v___x_3285_;
goto v___jp_3267_;
}
v___jp_3267_:
{
lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; uint8_t v___x_3277_; lean_object* v___x_3279_; 
v___x_3269_ = lean_box(1);
v___x_3270_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__8));
v___x_3271_ = l_Bool_repr___redArg(v_v_3262_);
v___x_3272_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3272_, 0, v___x_3270_);
lean_ctor_set(v___x_3272_, 1, v___x_3271_);
v___x_3273_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3273_, 0, v___x_3272_);
lean_ctor_set(v___x_3273_, 1, v___x_3269_);
v___x_3274_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3263_);
v___x_3275_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3275_, 0, v___x_3273_);
lean_ctor_set(v___x_3275_, 1, v___x_3274_);
lean_inc(v___y_3268_);
v___x_3276_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3276_, 0, v___y_3268_);
lean_ctor_set(v___x_3276_, 1, v___x_3275_);
v___x_3277_ = 0;
if (v_isShared_3266_ == 0)
{
lean_ctor_set_tag(v___x_3265_, 6);
lean_ctor_set(v___x_3265_, 0, v___x_3276_);
v___x_3279_ = v___x_3265_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v___x_3276_);
v___x_3279_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
lean_object* v___x_3280_; 
lean_ctor_set_uint8(v___x_3279_, sizeof(void*)*1, v___x_3277_);
v___x_3280_ = l_Repr_addAppParen(v___x_3279_, v_prec_3198_);
return v___x_3280_;
}
}
}
}
case 3:
{
lean_object* v_v_3287_; lean_object* v_span_3288_; lean_object* v___x_3290_; uint8_t v_isShared_3291_; uint8_t v_isSharedCheck_3312_; 
v_v_3287_ = lean_ctor_get(v_x_3197_, 0);
v_span_3288_ = lean_ctor_get(v_x_3197_, 1);
v_isSharedCheck_3312_ = !lean_is_exclusive(v_x_3197_);
if (v_isSharedCheck_3312_ == 0)
{
v___x_3290_ = v_x_3197_;
v_isShared_3291_ = v_isSharedCheck_3312_;
goto v_resetjp_3289_;
}
else
{
lean_inc(v_span_3288_);
lean_inc(v_v_3287_);
lean_dec(v_x_3197_);
v___x_3290_ = lean_box(0);
v_isShared_3291_ = v_isSharedCheck_3312_;
goto v_resetjp_3289_;
}
v_resetjp_3289_:
{
lean_object* v___y_3293_; lean_object* v___x_3308_; uint8_t v___x_3309_; 
v___x_3308_ = lean_unsigned_to_nat(1024u);
v___x_3309_ = lean_nat_dec_le(v___x_3308_, v_prec_3198_);
if (v___x_3309_ == 0)
{
lean_object* v___x_3310_; 
v___x_3310_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3293_ = v___x_3310_;
goto v___jp_3292_;
}
else
{
lean_object* v___x_3311_; 
v___x_3311_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3293_ = v___x_3311_;
goto v___jp_3292_;
}
v___jp_3292_:
{
lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3299_; 
v___x_3294_ = lean_box(1);
v___x_3295_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__11));
v___x_3296_ = l_String_quote(v_v_3287_);
v___x_3297_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3297_, 0, v___x_3296_);
if (v_isShared_3291_ == 0)
{
lean_ctor_set_tag(v___x_3290_, 5);
lean_ctor_set(v___x_3290_, 1, v___x_3297_);
lean_ctor_set(v___x_3290_, 0, v___x_3295_);
v___x_3299_ = v___x_3290_;
goto v_reusejp_3298_;
}
else
{
lean_object* v_reuseFailAlloc_3307_; 
v_reuseFailAlloc_3307_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3307_, 0, v___x_3295_);
lean_ctor_set(v_reuseFailAlloc_3307_, 1, v___x_3297_);
v___x_3299_ = v_reuseFailAlloc_3307_;
goto v_reusejp_3298_;
}
v_reusejp_3298_:
{
lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; uint8_t v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; 
v___x_3300_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3300_, 0, v___x_3299_);
lean_ctor_set(v___x_3300_, 1, v___x_3294_);
v___x_3301_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3288_);
v___x_3302_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3302_, 0, v___x_3300_);
lean_ctor_set(v___x_3302_, 1, v___x_3301_);
lean_inc(v___y_3293_);
v___x_3303_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3303_, 0, v___y_3293_);
lean_ctor_set(v___x_3303_, 1, v___x_3302_);
v___x_3304_ = 0;
v___x_3305_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3305_, 0, v___x_3303_);
lean_ctor_set_uint8(v___x_3305_, sizeof(void*)*1, v___x_3304_);
v___x_3306_ = l_Repr_addAppParen(v___x_3305_, v_prec_3198_);
return v___x_3306_;
}
}
}
}
case 4:
{
lean_object* v_name_3313_; lean_object* v_span_3314_; lean_object* v___x_3316_; uint8_t v_isShared_3317_; uint8_t v_isSharedCheck_3338_; 
v_name_3313_ = lean_ctor_get(v_x_3197_, 0);
v_span_3314_ = lean_ctor_get(v_x_3197_, 1);
v_isSharedCheck_3338_ = !lean_is_exclusive(v_x_3197_);
if (v_isSharedCheck_3338_ == 0)
{
v___x_3316_ = v_x_3197_;
v_isShared_3317_ = v_isSharedCheck_3338_;
goto v_resetjp_3315_;
}
else
{
lean_inc(v_span_3314_);
lean_inc(v_name_3313_);
lean_dec(v_x_3197_);
v___x_3316_ = lean_box(0);
v_isShared_3317_ = v_isSharedCheck_3338_;
goto v_resetjp_3315_;
}
v_resetjp_3315_:
{
lean_object* v___y_3319_; lean_object* v___x_3334_; uint8_t v___x_3335_; 
v___x_3334_ = lean_unsigned_to_nat(1024u);
v___x_3335_ = lean_nat_dec_le(v___x_3334_, v_prec_3198_);
if (v___x_3335_ == 0)
{
lean_object* v___x_3336_; 
v___x_3336_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3319_ = v___x_3336_;
goto v___jp_3318_;
}
else
{
lean_object* v___x_3337_; 
v___x_3337_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3319_ = v___x_3337_;
goto v___jp_3318_;
}
v___jp_3318_:
{
lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3325_; 
v___x_3320_ = lean_box(1);
v___x_3321_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__14));
v___x_3322_ = l_String_quote(v_name_3313_);
v___x_3323_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3323_, 0, v___x_3322_);
if (v_isShared_3317_ == 0)
{
lean_ctor_set_tag(v___x_3316_, 5);
lean_ctor_set(v___x_3316_, 1, v___x_3323_);
lean_ctor_set(v___x_3316_, 0, v___x_3321_);
v___x_3325_ = v___x_3316_;
goto v_reusejp_3324_;
}
else
{
lean_object* v_reuseFailAlloc_3333_; 
v_reuseFailAlloc_3333_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3333_, 0, v___x_3321_);
lean_ctor_set(v_reuseFailAlloc_3333_, 1, v___x_3323_);
v___x_3325_ = v_reuseFailAlloc_3333_;
goto v_reusejp_3324_;
}
v_reusejp_3324_:
{
lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; uint8_t v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; 
v___x_3326_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3326_, 0, v___x_3325_);
lean_ctor_set(v___x_3326_, 1, v___x_3320_);
v___x_3327_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3314_);
v___x_3328_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3328_, 0, v___x_3326_);
lean_ctor_set(v___x_3328_, 1, v___x_3327_);
lean_inc(v___y_3319_);
v___x_3329_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3329_, 0, v___y_3319_);
lean_ctor_set(v___x_3329_, 1, v___x_3328_);
v___x_3330_ = 0;
v___x_3331_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3331_, 0, v___x_3329_);
lean_ctor_set_uint8(v___x_3331_, sizeof(void*)*1, v___x_3330_);
v___x_3332_ = l_Repr_addAppParen(v___x_3331_, v_prec_3198_);
return v___x_3332_;
}
}
}
}
case 5:
{
lean_object* v_name_3339_; lean_object* v_args_3340_; lean_object* v_span_3341_; lean_object* v___y_3343_; lean_object* v___x_3359_; uint8_t v___x_3360_; 
v_name_3339_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_name_3339_);
v_args_3340_ = lean_ctor_get(v_x_3197_, 1);
lean_inc(v_args_3340_);
v_span_3341_ = lean_ctor_get(v_x_3197_, 2);
lean_inc_ref(v_span_3341_);
lean_dec_ref_known(v_x_3197_, 3);
v___x_3359_ = lean_unsigned_to_nat(1024u);
v___x_3360_ = lean_nat_dec_le(v___x_3359_, v_prec_3198_);
if (v___x_3360_ == 0)
{
lean_object* v___x_3361_; 
v___x_3361_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3343_ = v___x_3361_;
goto v___jp_3342_;
}
else
{
lean_object* v___x_3362_; 
v___x_3362_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3343_ = v___x_3362_;
goto v___jp_3342_;
}
v___jp_3342_:
{
lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; uint8_t v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; 
v___x_3344_ = lean_box(1);
v___x_3345_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__17));
v___x_3346_ = l_String_quote(v_name_3339_);
v___x_3347_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3347_, 0, v___x_3346_);
v___x_3348_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3348_, 0, v___x_3345_);
lean_ctor_set(v___x_3348_, 1, v___x_3347_);
v___x_3349_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3348_);
lean_ctor_set(v___x_3349_, 1, v___x_3344_);
v___x_3350_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0___redArg(v_args_3340_);
v___x_3351_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3351_, 0, v___x_3349_);
lean_ctor_set(v___x_3351_, 1, v___x_3350_);
v___x_3352_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3352_, 0, v___x_3351_);
lean_ctor_set(v___x_3352_, 1, v___x_3344_);
v___x_3353_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3341_);
v___x_3354_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3354_, 0, v___x_3352_);
lean_ctor_set(v___x_3354_, 1, v___x_3353_);
lean_inc(v___y_3343_);
v___x_3355_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3355_, 0, v___y_3343_);
lean_ctor_set(v___x_3355_, 1, v___x_3354_);
v___x_3356_ = 0;
v___x_3357_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3357_, 0, v___x_3355_);
lean_ctor_set_uint8(v___x_3357_, sizeof(void*)*1, v___x_3356_);
v___x_3358_ = l_Repr_addAppParen(v___x_3357_, v_prec_3198_);
return v___x_3358_;
}
}
case 6:
{
uint8_t v_op_3363_; lean_object* v_lhs_3364_; lean_object* v_rhs_3365_; lean_object* v_span_3366_; lean_object* v___x_3367_; lean_object* v___y_3369_; uint8_t v___x_3387_; 
v_op_3363_ = lean_ctor_get_uint8(v_x_3197_, sizeof(void*)*3);
v_lhs_3364_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_lhs_3364_);
v_rhs_3365_ = lean_ctor_get(v_x_3197_, 1);
lean_inc_ref(v_rhs_3365_);
v_span_3366_ = lean_ctor_get(v_x_3197_, 2);
lean_inc_ref(v_span_3366_);
lean_dec_ref_known(v_x_3197_, 3);
v___x_3367_ = lean_unsigned_to_nat(1024u);
v___x_3387_ = lean_nat_dec_le(v___x_3367_, v_prec_3198_);
if (v___x_3387_ == 0)
{
lean_object* v___x_3388_; 
v___x_3388_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3369_ = v___x_3388_;
goto v___jp_3368_;
}
else
{
lean_object* v___x_3389_; 
v___x_3389_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3369_ = v___x_3389_;
goto v___jp_3368_;
}
v___jp_3368_:
{
lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; uint8_t v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; 
v___x_3370_ = lean_box(1);
v___x_3371_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__20));
v___x_3372_ = lp_abraxas_Abraxas_instReprBinOp_repr(v_op_3363_, v___x_3367_);
v___x_3373_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3373_, 0, v___x_3371_);
lean_ctor_set(v___x_3373_, 1, v___x_3372_);
v___x_3374_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3374_, 0, v___x_3373_);
lean_ctor_set(v___x_3374_, 1, v___x_3370_);
v___x_3375_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_lhs_3364_, v___x_3367_);
v___x_3376_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3374_);
lean_ctor_set(v___x_3376_, 1, v___x_3375_);
v___x_3377_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3377_, 0, v___x_3376_);
lean_ctor_set(v___x_3377_, 1, v___x_3370_);
v___x_3378_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_rhs_3365_, v___x_3367_);
v___x_3379_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3379_, 0, v___x_3377_);
lean_ctor_set(v___x_3379_, 1, v___x_3378_);
v___x_3380_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3379_);
lean_ctor_set(v___x_3380_, 1, v___x_3370_);
v___x_3381_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3366_);
v___x_3382_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3382_, 0, v___x_3380_);
lean_ctor_set(v___x_3382_, 1, v___x_3381_);
lean_inc(v___y_3369_);
v___x_3383_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3383_, 0, v___y_3369_);
lean_ctor_set(v___x_3383_, 1, v___x_3382_);
v___x_3384_ = 0;
v___x_3385_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3385_, 0, v___x_3383_);
lean_ctor_set_uint8(v___x_3385_, sizeof(void*)*1, v___x_3384_);
v___x_3386_ = l_Repr_addAppParen(v___x_3385_, v_prec_3198_);
return v___x_3386_;
}
}
default: 
{
uint8_t v_op_3390_; lean_object* v_e_3391_; lean_object* v_span_3392_; lean_object* v___x_3393_; lean_object* v___y_3395_; uint8_t v___x_3410_; 
v_op_3390_ = lean_ctor_get_uint8(v_x_3197_, sizeof(void*)*2);
v_e_3391_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_e_3391_);
v_span_3392_ = lean_ctor_get(v_x_3197_, 1);
lean_inc_ref(v_span_3392_);
lean_dec_ref_known(v_x_3197_, 2);
v___x_3393_ = lean_unsigned_to_nat(1024u);
v___x_3410_ = lean_nat_dec_le(v___x_3393_, v_prec_3198_);
if (v___x_3410_ == 0)
{
lean_object* v___x_3411_; 
v___x_3411_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3395_ = v___x_3411_;
goto v___jp_3394_;
}
else
{
lean_object* v___x_3412_; 
v___x_3412_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3395_ = v___x_3412_;
goto v___jp_3394_;
}
v___jp_3394_:
{
lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; uint8_t v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; 
v___x_3396_ = lean_box(1);
v___x_3397_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExpr_repr___closed__23));
v___x_3398_ = lp_abraxas_Abraxas_instReprUnOp_repr(v_op_3390_, v___x_3393_);
v___x_3399_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3399_, 0, v___x_3397_);
lean_ctor_set(v___x_3399_, 1, v___x_3398_);
v___x_3400_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3400_, 0, v___x_3399_);
lean_ctor_set(v___x_3400_, 1, v___x_3396_);
v___x_3401_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_e_3391_, v___x_3393_);
v___x_3402_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3402_, 0, v___x_3400_);
lean_ctor_set(v___x_3402_, 1, v___x_3401_);
v___x_3403_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3403_, 0, v___x_3402_);
lean_ctor_set(v___x_3403_, 1, v___x_3396_);
v___x_3404_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3392_);
v___x_3405_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3405_, 0, v___x_3403_);
lean_ctor_set(v___x_3405_, 1, v___x_3404_);
lean_inc(v___y_3395_);
v___x_3406_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3406_, 0, v___y_3395_);
lean_ctor_set(v___x_3406_, 1, v___x_3405_);
v___x_3407_ = 0;
v___x_3408_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3408_, 0, v___x_3406_);
lean_ctor_set_uint8(v___x_3408_, sizeof(void*)*1, v___x_3407_);
v___x_3409_ = l_Repr_addAppParen(v___x_3408_, v_prec_3198_);
return v___x_3409_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0___lam__0(lean_object* v___y_3413_){
_start:
{
lean_object* v___x_3414_; lean_object* v___x_3415_; 
v___x_3414_ = lean_unsigned_to_nat(0u);
v___x_3415_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v___y_3413_, v___x_3414_);
return v___x_3415_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExpr_repr___boxed(lean_object* v_x_3416_, lean_object* v_prec_3417_){
_start:
{
lean_object* v_res_3418_; 
v_res_3418_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_x_3416_, v_prec_3417_);
lean_dec(v_prec_3417_);
return v_res_3418_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0(lean_object* v_a_3419_, lean_object* v_n_3420_){
_start:
{
lean_object* v___x_3421_; 
v___x_3421_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0___redArg(v_a_3419_);
return v___x_3421_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0___boxed(lean_object* v_a_3422_, lean_object* v_n_3423_){
_start:
{
lean_object* v_res_3424_; 
v_res_3424_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0(v_a_3422_, v_n_3423_);
lean_dec(v_n_3423_);
return v_res_3424_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorIdx___impl(lean_object* v_x_3427_){
_start:
{
lean_object* v___x_3428_; 
v___x_3428_ = lean_obj_tag_nat(v_x_3427_);
return v___x_3428_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorIdx___impl___boxed(lean_object* v_x_3429_){
_start:
{
lean_object* v_res_3430_; 
v_res_3430_ = lp_abraxas_Abraxas_RawStmt_ctorIdx___impl(v_x_3429_);
lean_dec_ref(v_x_3429_);
return v_res_3430_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(lean_object* v_t_3431_, lean_object* v_k_3432_){
_start:
{
switch(lean_obj_tag(v_t_3431_))
{
case 2:
{
lean_object* v_value_3433_; lean_object* v_span_3434_; lean_object* v___x_3435_; 
v_value_3433_ = lean_ctor_get(v_t_3431_, 0);
lean_inc_ref(v_value_3433_);
v_span_3434_ = lean_ctor_get(v_t_3431_, 1);
lean_inc_ref(v_span_3434_);
lean_dec_ref_known(v_t_3431_, 2);
v___x_3435_ = lean_apply_2(v_k_3432_, v_value_3433_, v_span_3434_);
return v___x_3435_;
}
case 3:
{
lean_object* v_name_3436_; lean_object* v_args_3437_; lean_object* v_span_3438_; lean_object* v___x_3439_; 
v_name_3436_ = lean_ctor_get(v_t_3431_, 0);
lean_inc_ref(v_name_3436_);
v_args_3437_ = lean_ctor_get(v_t_3431_, 1);
lean_inc(v_args_3437_);
v_span_3438_ = lean_ctor_get(v_t_3431_, 2);
lean_inc_ref(v_span_3438_);
lean_dec_ref_known(v_t_3431_, 3);
v___x_3439_ = lean_apply_3(v_k_3432_, v_name_3436_, v_args_3437_, v_span_3438_);
return v___x_3439_;
}
case 4:
{
lean_object* v_value_3440_; lean_object* v_span_3441_; lean_object* v___x_3442_; 
v_value_3440_ = lean_ctor_get(v_t_3431_, 0);
lean_inc(v_value_3440_);
v_span_3441_ = lean_ctor_get(v_t_3431_, 1);
lean_inc_ref(v_span_3441_);
lean_dec_ref_known(v_t_3431_, 2);
v___x_3442_ = lean_apply_2(v_k_3432_, v_value_3440_, v_span_3441_);
return v___x_3442_;
}
case 5:
{
lean_object* v_cond_3443_; lean_object* v_thenBody_3444_; lean_object* v_elseBody_3445_; lean_object* v_span_3446_; lean_object* v___x_3447_; 
v_cond_3443_ = lean_ctor_get(v_t_3431_, 0);
lean_inc_ref(v_cond_3443_);
v_thenBody_3444_ = lean_ctor_get(v_t_3431_, 1);
lean_inc(v_thenBody_3444_);
v_elseBody_3445_ = lean_ctor_get(v_t_3431_, 2);
lean_inc(v_elseBody_3445_);
v_span_3446_ = lean_ctor_get(v_t_3431_, 3);
lean_inc_ref(v_span_3446_);
lean_dec_ref_known(v_t_3431_, 4);
v___x_3447_ = lean_apply_4(v_k_3432_, v_cond_3443_, v_thenBody_3444_, v_elseBody_3445_, v_span_3446_);
return v___x_3447_;
}
case 6:
{
lean_object* v_cond_3448_; lean_object* v_body_3449_; lean_object* v_span_3450_; lean_object* v___x_3451_; 
v_cond_3448_ = lean_ctor_get(v_t_3431_, 0);
lean_inc_ref(v_cond_3448_);
v_body_3449_ = lean_ctor_get(v_t_3431_, 1);
lean_inc(v_body_3449_);
v_span_3450_ = lean_ctor_get(v_t_3431_, 2);
lean_inc_ref(v_span_3450_);
lean_dec_ref_known(v_t_3431_, 3);
v___x_3451_ = lean_apply_3(v_k_3432_, v_cond_3448_, v_body_3449_, v_span_3450_);
return v___x_3451_;
}
case 7:
{
lean_object* v_span_3452_; lean_object* v___x_3453_; 
v_span_3452_ = lean_ctor_get(v_t_3431_, 0);
lean_inc_ref(v_span_3452_);
lean_dec_ref_known(v_t_3431_, 1);
v___x_3453_ = lean_apply_1(v_k_3432_, v_span_3452_);
return v___x_3453_;
}
case 8:
{
lean_object* v_span_3454_; lean_object* v___x_3455_; 
v_span_3454_ = lean_ctor_get(v_t_3431_, 0);
lean_inc_ref(v_span_3454_);
lean_dec_ref_known(v_t_3431_, 1);
v___x_3455_ = lean_apply_1(v_k_3432_, v_span_3454_);
return v___x_3455_;
}
default: 
{
lean_object* v_name_3456_; lean_object* v_value_3457_; lean_object* v_span_3458_; lean_object* v___x_3459_; 
v_name_3456_ = lean_ctor_get(v_t_3431_, 0);
lean_inc_ref(v_name_3456_);
v_value_3457_ = lean_ctor_get(v_t_3431_, 1);
lean_inc_ref(v_value_3457_);
v_span_3458_ = lean_ctor_get(v_t_3431_, 2);
lean_inc_ref(v_span_3458_);
lean_dec_ref(v_t_3431_);
v___x_3459_ = lean_apply_3(v_k_3432_, v_name_3456_, v_value_3457_, v_span_3458_);
return v___x_3459_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorElim(lean_object* v_motive__1_3460_, lean_object* v_ctorIdx_3461_, lean_object* v_t_3462_, lean_object* v_h_3463_, lean_object* v_k_3464_){
_start:
{
lean_object* v___x_3465_; 
v___x_3465_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3462_, v_k_3464_);
return v___x_3465_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ctorElim___boxed(lean_object* v_motive__1_3466_, lean_object* v_ctorIdx_3467_, lean_object* v_t_3468_, lean_object* v_h_3469_, lean_object* v_k_3470_){
_start:
{
lean_object* v_res_3471_; 
v_res_3471_ = lp_abraxas_Abraxas_RawStmt_ctorElim(v_motive__1_3466_, v_ctorIdx_3467_, v_t_3468_, v_h_3469_, v_k_3470_);
lean_dec(v_ctorIdx_3467_);
return v_res_3471_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_varBind_elim___redArg(lean_object* v_t_3472_, lean_object* v_varBind_3473_){
_start:
{
lean_object* v___x_3474_; 
v___x_3474_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3472_, v_varBind_3473_);
return v___x_3474_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_varBind_elim(lean_object* v_motive__1_3475_, lean_object* v_t_3476_, lean_object* v_h_3477_, lean_object* v_varBind_3478_){
_start:
{
lean_object* v___x_3479_; 
v___x_3479_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3476_, v_varBind_3478_);
return v___x_3479_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_set_elim___redArg(lean_object* v_t_3480_, lean_object* v_set_3481_){
_start:
{
lean_object* v___x_3482_; 
v___x_3482_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3480_, v_set_3481_);
return v___x_3482_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_set_elim(lean_object* v_motive__1_3483_, lean_object* v_t_3484_, lean_object* v_h_3485_, lean_object* v_set_3486_){
_start:
{
lean_object* v___x_3487_; 
v___x_3487_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3484_, v_set_3486_);
return v___x_3487_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_print_elim___redArg(lean_object* v_t_3488_, lean_object* v_print_3489_){
_start:
{
lean_object* v___x_3490_; 
v___x_3490_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3488_, v_print_3489_);
return v___x_3490_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_print_elim(lean_object* v_motive__1_3491_, lean_object* v_t_3492_, lean_object* v_h_3493_, lean_object* v_print_3494_){
_start:
{
lean_object* v___x_3495_; 
v___x_3495_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3492_, v_print_3494_);
return v___x_3495_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_callStmt_elim___redArg(lean_object* v_t_3496_, lean_object* v_callStmt_3497_){
_start:
{
lean_object* v___x_3498_; 
v___x_3498_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3496_, v_callStmt_3497_);
return v___x_3498_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_callStmt_elim(lean_object* v_motive__1_3499_, lean_object* v_t_3500_, lean_object* v_h_3501_, lean_object* v_callStmt_3502_){
_start:
{
lean_object* v___x_3503_; 
v___x_3503_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3500_, v_callStmt_3502_);
return v___x_3503_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_returnStmt_elim___redArg(lean_object* v_t_3504_, lean_object* v_returnStmt_3505_){
_start:
{
lean_object* v___x_3506_; 
v___x_3506_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3504_, v_returnStmt_3505_);
return v___x_3506_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_returnStmt_elim(lean_object* v_motive__1_3507_, lean_object* v_t_3508_, lean_object* v_h_3509_, lean_object* v_returnStmt_3510_){
_start:
{
lean_object* v___x_3511_; 
v___x_3511_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3508_, v_returnStmt_3510_);
return v___x_3511_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ifStmt_elim___redArg(lean_object* v_t_3512_, lean_object* v_ifStmt_3513_){
_start:
{
lean_object* v___x_3514_; 
v___x_3514_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3512_, v_ifStmt_3513_);
return v___x_3514_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_ifStmt_elim(lean_object* v_motive__1_3515_, lean_object* v_t_3516_, lean_object* v_h_3517_, lean_object* v_ifStmt_3518_){
_start:
{
lean_object* v___x_3519_; 
v___x_3519_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3516_, v_ifStmt_3518_);
return v___x_3519_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_whileStmt_elim___redArg(lean_object* v_t_3520_, lean_object* v_whileStmt_3521_){
_start:
{
lean_object* v___x_3522_; 
v___x_3522_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3520_, v_whileStmt_3521_);
return v___x_3522_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_whileStmt_elim(lean_object* v_motive__1_3523_, lean_object* v_t_3524_, lean_object* v_h_3525_, lean_object* v_whileStmt_3526_){
_start:
{
lean_object* v___x_3527_; 
v___x_3527_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3524_, v_whileStmt_3526_);
return v___x_3527_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_breakStmt_elim___redArg(lean_object* v_t_3528_, lean_object* v_breakStmt_3529_){
_start:
{
lean_object* v___x_3530_; 
v___x_3530_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3528_, v_breakStmt_3529_);
return v___x_3530_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_breakStmt_elim(lean_object* v_motive__1_3531_, lean_object* v_t_3532_, lean_object* v_h_3533_, lean_object* v_breakStmt_3534_){
_start:
{
lean_object* v___x_3535_; 
v___x_3535_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3532_, v_breakStmt_3534_);
return v___x_3535_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_continueStmt_elim___redArg(lean_object* v_t_3536_, lean_object* v_continueStmt_3537_){
_start:
{
lean_object* v___x_3538_; 
v___x_3538_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3536_, v_continueStmt_3537_);
return v___x_3538_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_RawStmt_continueStmt_elim(lean_object* v_motive__1_3539_, lean_object* v_t_3540_, lean_object* v_h_3541_, lean_object* v_continueStmt_3542_){
_start:
{
lean_object* v___x_3543_; 
v___x_3543_ = lp_abraxas_Abraxas_RawStmt_ctorElim___redArg(v_t_3540_, v_continueStmt_3542_);
return v___x_3543_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1(lean_object* v_x_3550_, lean_object* v_x_3551_){
_start:
{
if (lean_obj_tag(v_x_3550_) == 0)
{
lean_object* v___x_3552_; 
v___x_3552_ = ((lean_object*)(lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__1));
return v___x_3552_;
}
else
{
lean_object* v_val_3553_; lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; 
v_val_3553_ = lean_ctor_get(v_x_3550_, 0);
lean_inc(v_val_3553_);
lean_dec_ref_known(v_x_3550_, 1);
v___x_3554_ = ((lean_object*)(lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___closed__3));
v___x_3555_ = lean_unsigned_to_nat(1024u);
v___x_3556_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_val_3553_, v___x_3555_);
v___x_3557_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3557_, 0, v___x_3554_);
lean_ctor_set(v___x_3557_, 1, v___x_3556_);
v___x_3558_ = l_Repr_addAppParen(v___x_3557_, v_x_3551_);
return v___x_3558_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1___boxed(lean_object* v_x_3559_, lean_object* v_x_3560_){
_start:
{
lean_object* v_res_3561_; 
v_res_3561_ = lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1(v_x_3559_, v_x_3560_);
lean_dec(v_x_3560_);
return v_res_3561_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0___redArg(lean_object* v_a_3562_){
_start:
{
if (lean_obj_tag(v_a_3562_) == 0)
{
lean_object* v___x_3563_; 
v___x_3563_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_3563_;
}
else
{
lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; uint8_t v___x_3572_; lean_object* v___x_3573_; 
v___x_3564_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_3565_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawExpr_repr_spec__0_spec__0(v_a_3562_, v___x_3564_);
v___x_3566_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_3567_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_3568_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3568_, 0, v___x_3567_);
lean_ctor_set(v___x_3568_, 1, v___x_3565_);
v___x_3569_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_3570_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3570_, 0, v___x_3568_);
lean_ctor_set(v___x_3570_, 1, v___x_3569_);
v___x_3571_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3571_, 0, v___x_3566_);
lean_ctor_set(v___x_3571_, 1, v___x_3570_);
v___x_3572_ = 0;
v___x_3573_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3573_, 0, v___x_3571_);
lean_ctor_set_uint8(v___x_3573_, sizeof(void*)*1, v___x_3572_);
return v___x_3573_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2_spec__3_spec__4(lean_object* v_x_3610_, lean_object* v_x_3611_, lean_object* v_x_3612_){
_start:
{
if (lean_obj_tag(v_x_3612_) == 0)
{
lean_dec(v_x_3610_);
return v_x_3611_;
}
else
{
lean_object* v_head_3613_; lean_object* v_tail_3614_; lean_object* v___x_3616_; uint8_t v_isShared_3617_; uint8_t v_isSharedCheck_3625_; 
v_head_3613_ = lean_ctor_get(v_x_3612_, 0);
v_tail_3614_ = lean_ctor_get(v_x_3612_, 1);
v_isSharedCheck_3625_ = !lean_is_exclusive(v_x_3612_);
if (v_isSharedCheck_3625_ == 0)
{
v___x_3616_ = v_x_3612_;
v_isShared_3617_ = v_isSharedCheck_3625_;
goto v_resetjp_3615_;
}
else
{
lean_inc(v_tail_3614_);
lean_inc(v_head_3613_);
lean_dec(v_x_3612_);
v___x_3616_ = lean_box(0);
v_isShared_3617_ = v_isSharedCheck_3625_;
goto v_resetjp_3615_;
}
v_resetjp_3615_:
{
lean_object* v___x_3619_; 
lean_inc(v_x_3610_);
if (v_isShared_3617_ == 0)
{
lean_ctor_set_tag(v___x_3616_, 5);
lean_ctor_set(v___x_3616_, 1, v_x_3610_);
lean_ctor_set(v___x_3616_, 0, v_x_3611_);
v___x_3619_ = v___x_3616_;
goto v_reusejp_3618_;
}
else
{
lean_object* v_reuseFailAlloc_3624_; 
v_reuseFailAlloc_3624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3624_, 0, v_x_3611_);
lean_ctor_set(v_reuseFailAlloc_3624_, 1, v_x_3610_);
v___x_3619_ = v_reuseFailAlloc_3624_;
goto v_reusejp_3618_;
}
v_reusejp_3618_:
{
lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; 
v___x_3620_ = lean_unsigned_to_nat(0u);
v___x_3621_ = lp_abraxas_Abraxas_instReprRawStmt_repr(v_head_3613_, v___x_3620_);
v___x_3622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3622_, 0, v___x_3619_);
lean_ctor_set(v___x_3622_, 1, v___x_3621_);
v_x_3611_ = v___x_3622_;
v_x_3612_ = v_tail_3614_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2_spec__3(lean_object* v_x_3626_, lean_object* v_x_3627_, lean_object* v_x_3628_){
_start:
{
if (lean_obj_tag(v_x_3628_) == 0)
{
lean_dec(v_x_3626_);
return v_x_3627_;
}
else
{
lean_object* v_head_3629_; lean_object* v_tail_3630_; lean_object* v___x_3632_; uint8_t v_isShared_3633_; uint8_t v_isSharedCheck_3641_; 
v_head_3629_ = lean_ctor_get(v_x_3628_, 0);
v_tail_3630_ = lean_ctor_get(v_x_3628_, 1);
v_isSharedCheck_3641_ = !lean_is_exclusive(v_x_3628_);
if (v_isSharedCheck_3641_ == 0)
{
v___x_3632_ = v_x_3628_;
v_isShared_3633_ = v_isSharedCheck_3641_;
goto v_resetjp_3631_;
}
else
{
lean_inc(v_tail_3630_);
lean_inc(v_head_3629_);
lean_dec(v_x_3628_);
v___x_3632_ = lean_box(0);
v_isShared_3633_ = v_isSharedCheck_3641_;
goto v_resetjp_3631_;
}
v_resetjp_3631_:
{
lean_object* v___x_3635_; 
lean_inc(v_x_3626_);
if (v_isShared_3633_ == 0)
{
lean_ctor_set_tag(v___x_3632_, 5);
lean_ctor_set(v___x_3632_, 1, v_x_3626_);
lean_ctor_set(v___x_3632_, 0, v_x_3627_);
v___x_3635_ = v___x_3632_;
goto v_reusejp_3634_;
}
else
{
lean_object* v_reuseFailAlloc_3640_; 
v_reuseFailAlloc_3640_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3640_, 0, v_x_3627_);
lean_ctor_set(v_reuseFailAlloc_3640_, 1, v_x_3626_);
v___x_3635_ = v_reuseFailAlloc_3640_;
goto v_reusejp_3634_;
}
v_reusejp_3634_:
{
lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3639_; 
v___x_3636_ = lean_unsigned_to_nat(0u);
v___x_3637_ = lp_abraxas_Abraxas_instReprRawStmt_repr(v_head_3629_, v___x_3636_);
v___x_3638_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3638_, 0, v___x_3635_);
lean_ctor_set(v___x_3638_, 1, v___x_3637_);
v___x_3639_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2_spec__3_spec__4(v_x_3626_, v___x_3638_, v_tail_3630_);
return v___x_3639_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2(lean_object* v_x_3642_, lean_object* v_x_3643_){
_start:
{
if (lean_obj_tag(v_x_3642_) == 0)
{
lean_object* v___x_3644_; 
lean_dec(v_x_3643_);
v___x_3644_ = lean_box(0);
return v___x_3644_;
}
else
{
lean_object* v_tail_3645_; 
v_tail_3645_ = lean_ctor_get(v_x_3642_, 1);
if (lean_obj_tag(v_tail_3645_) == 0)
{
lean_object* v_head_3646_; lean_object* v___x_3647_; 
lean_dec(v_x_3643_);
v_head_3646_ = lean_ctor_get(v_x_3642_, 0);
lean_inc(v_head_3646_);
lean_dec_ref_known(v_x_3642_, 2);
v___x_3647_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2___lam__0(v_head_3646_);
return v___x_3647_;
}
else
{
lean_object* v_head_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; 
lean_inc(v_tail_3645_);
v_head_3648_ = lean_ctor_get(v_x_3642_, 0);
lean_inc(v_head_3648_);
lean_dec_ref_known(v_x_3642_, 2);
v___x_3649_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2___lam__0(v_head_3648_);
v___x_3650_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2_spec__3(v_x_3643_, v___x_3649_, v_tail_3645_);
return v___x_3650_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___redArg(lean_object* v_a_3651_){
_start:
{
if (lean_obj_tag(v_a_3651_) == 0)
{
lean_object* v___x_3652_; 
v___x_3652_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_3652_;
}
else
{
lean_object* v___x_3653_; lean_object* v___x_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; uint8_t v___x_3661_; lean_object* v___x_3662_; 
v___x_3653_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_3654_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2(v_a_3651_, v___x_3653_);
v___x_3655_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_3656_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_3657_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3657_, 0, v___x_3656_);
lean_ctor_set(v___x_3657_, 1, v___x_3654_);
v___x_3658_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_3659_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3659_, 0, v___x_3657_);
lean_ctor_set(v___x_3659_, 1, v___x_3658_);
v___x_3660_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3660_, 0, v___x_3655_);
lean_ctor_set(v___x_3660_, 1, v___x_3659_);
v___x_3661_ = 0;
v___x_3662_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3662_, 0, v___x_3660_);
lean_ctor_set_uint8(v___x_3662_, sizeof(void*)*1, v___x_3661_);
return v___x_3662_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr(lean_object* v_x_3681_, lean_object* v_prec_3682_){
_start:
{
switch(lean_obj_tag(v_x_3681_))
{
case 0:
{
lean_object* v_name_3683_; lean_object* v_value_3684_; lean_object* v_span_3685_; lean_object* v___y_3687_; lean_object* v___x_3704_; uint8_t v___x_3705_; 
v_name_3683_ = lean_ctor_get(v_x_3681_, 0);
lean_inc_ref(v_name_3683_);
v_value_3684_ = lean_ctor_get(v_x_3681_, 1);
lean_inc_ref(v_value_3684_);
v_span_3685_ = lean_ctor_get(v_x_3681_, 2);
lean_inc_ref(v_span_3685_);
lean_dec_ref_known(v_x_3681_, 3);
v___x_3704_ = lean_unsigned_to_nat(1024u);
v___x_3705_ = lean_nat_dec_le(v___x_3704_, v_prec_3682_);
if (v___x_3705_ == 0)
{
lean_object* v___x_3706_; 
v___x_3706_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3687_ = v___x_3706_;
goto v___jp_3686_;
}
else
{
lean_object* v___x_3707_; 
v___x_3707_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3687_ = v___x_3707_;
goto v___jp_3686_;
}
v___jp_3686_:
{
lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; uint8_t v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; 
v___x_3688_ = lean_box(1);
v___x_3689_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__2));
v___x_3690_ = l_String_quote(v_name_3683_);
v___x_3691_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3691_, 0, v___x_3690_);
v___x_3692_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3692_, 0, v___x_3689_);
lean_ctor_set(v___x_3692_, 1, v___x_3691_);
v___x_3693_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3693_, 0, v___x_3692_);
lean_ctor_set(v___x_3693_, 1, v___x_3688_);
v___x_3694_ = lean_unsigned_to_nat(1024u);
v___x_3695_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_value_3684_, v___x_3694_);
v___x_3696_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3696_, 0, v___x_3693_);
lean_ctor_set(v___x_3696_, 1, v___x_3695_);
v___x_3697_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3697_, 0, v___x_3696_);
lean_ctor_set(v___x_3697_, 1, v___x_3688_);
v___x_3698_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3685_);
v___x_3699_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3699_, 0, v___x_3697_);
lean_ctor_set(v___x_3699_, 1, v___x_3698_);
lean_inc(v___y_3687_);
v___x_3700_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3700_, 0, v___y_3687_);
lean_ctor_set(v___x_3700_, 1, v___x_3699_);
v___x_3701_ = 0;
v___x_3702_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3702_, 0, v___x_3700_);
lean_ctor_set_uint8(v___x_3702_, sizeof(void*)*1, v___x_3701_);
v___x_3703_ = l_Repr_addAppParen(v___x_3702_, v_prec_3682_);
return v___x_3703_;
}
}
case 1:
{
lean_object* v_name_3708_; lean_object* v_value_3709_; lean_object* v_span_3710_; lean_object* v___y_3712_; lean_object* v___x_3729_; uint8_t v___x_3730_; 
v_name_3708_ = lean_ctor_get(v_x_3681_, 0);
lean_inc_ref(v_name_3708_);
v_value_3709_ = lean_ctor_get(v_x_3681_, 1);
lean_inc_ref(v_value_3709_);
v_span_3710_ = lean_ctor_get(v_x_3681_, 2);
lean_inc_ref(v_span_3710_);
lean_dec_ref_known(v_x_3681_, 3);
v___x_3729_ = lean_unsigned_to_nat(1024u);
v___x_3730_ = lean_nat_dec_le(v___x_3729_, v_prec_3682_);
if (v___x_3730_ == 0)
{
lean_object* v___x_3731_; 
v___x_3731_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3712_ = v___x_3731_;
goto v___jp_3711_;
}
else
{
lean_object* v___x_3732_; 
v___x_3732_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3712_ = v___x_3732_;
goto v___jp_3711_;
}
v___jp_3711_:
{
lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___x_3725_; uint8_t v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; 
v___x_3713_ = lean_box(1);
v___x_3714_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__5));
v___x_3715_ = l_String_quote(v_name_3708_);
v___x_3716_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3716_, 0, v___x_3715_);
v___x_3717_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3717_, 0, v___x_3714_);
lean_ctor_set(v___x_3717_, 1, v___x_3716_);
v___x_3718_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3718_, 0, v___x_3717_);
lean_ctor_set(v___x_3718_, 1, v___x_3713_);
v___x_3719_ = lean_unsigned_to_nat(1024u);
v___x_3720_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_value_3709_, v___x_3719_);
v___x_3721_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3721_, 0, v___x_3718_);
lean_ctor_set(v___x_3721_, 1, v___x_3720_);
v___x_3722_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3722_, 0, v___x_3721_);
lean_ctor_set(v___x_3722_, 1, v___x_3713_);
v___x_3723_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3710_);
v___x_3724_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3724_, 0, v___x_3722_);
lean_ctor_set(v___x_3724_, 1, v___x_3723_);
lean_inc(v___y_3712_);
v___x_3725_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3725_, 0, v___y_3712_);
lean_ctor_set(v___x_3725_, 1, v___x_3724_);
v___x_3726_ = 0;
v___x_3727_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3727_, 0, v___x_3725_);
lean_ctor_set_uint8(v___x_3727_, sizeof(void*)*1, v___x_3726_);
v___x_3728_ = l_Repr_addAppParen(v___x_3727_, v_prec_3682_);
return v___x_3728_;
}
}
case 2:
{
lean_object* v_value_3733_; lean_object* v_span_3734_; lean_object* v___x_3736_; uint8_t v_isShared_3737_; uint8_t v_isSharedCheck_3758_; 
v_value_3733_ = lean_ctor_get(v_x_3681_, 0);
v_span_3734_ = lean_ctor_get(v_x_3681_, 1);
v_isSharedCheck_3758_ = !lean_is_exclusive(v_x_3681_);
if (v_isSharedCheck_3758_ == 0)
{
v___x_3736_ = v_x_3681_;
v_isShared_3737_ = v_isSharedCheck_3758_;
goto v_resetjp_3735_;
}
else
{
lean_inc(v_span_3734_);
lean_inc(v_value_3733_);
lean_dec(v_x_3681_);
v___x_3736_ = lean_box(0);
v_isShared_3737_ = v_isSharedCheck_3758_;
goto v_resetjp_3735_;
}
v_resetjp_3735_:
{
lean_object* v___y_3739_; lean_object* v___x_3754_; uint8_t v___x_3755_; 
v___x_3754_ = lean_unsigned_to_nat(1024u);
v___x_3755_ = lean_nat_dec_le(v___x_3754_, v_prec_3682_);
if (v___x_3755_ == 0)
{
lean_object* v___x_3756_; 
v___x_3756_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3739_ = v___x_3756_;
goto v___jp_3738_;
}
else
{
lean_object* v___x_3757_; 
v___x_3757_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3739_ = v___x_3757_;
goto v___jp_3738_;
}
v___jp_3738_:
{
lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3745_; 
v___x_3740_ = lean_box(1);
v___x_3741_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__8));
v___x_3742_ = lean_unsigned_to_nat(1024u);
v___x_3743_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_value_3733_, v___x_3742_);
if (v_isShared_3737_ == 0)
{
lean_ctor_set_tag(v___x_3736_, 5);
lean_ctor_set(v___x_3736_, 1, v___x_3743_);
lean_ctor_set(v___x_3736_, 0, v___x_3741_);
v___x_3745_ = v___x_3736_;
goto v_reusejp_3744_;
}
else
{
lean_object* v_reuseFailAlloc_3753_; 
v_reuseFailAlloc_3753_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3753_, 0, v___x_3741_);
lean_ctor_set(v_reuseFailAlloc_3753_, 1, v___x_3743_);
v___x_3745_ = v_reuseFailAlloc_3753_;
goto v_reusejp_3744_;
}
v_reusejp_3744_:
{
lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; uint8_t v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; 
v___x_3746_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3746_, 0, v___x_3745_);
lean_ctor_set(v___x_3746_, 1, v___x_3740_);
v___x_3747_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3734_);
v___x_3748_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3746_);
lean_ctor_set(v___x_3748_, 1, v___x_3747_);
lean_inc(v___y_3739_);
v___x_3749_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3749_, 0, v___y_3739_);
lean_ctor_set(v___x_3749_, 1, v___x_3748_);
v___x_3750_ = 0;
v___x_3751_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3751_, 0, v___x_3749_);
lean_ctor_set_uint8(v___x_3751_, sizeof(void*)*1, v___x_3750_);
v___x_3752_ = l_Repr_addAppParen(v___x_3751_, v_prec_3682_);
return v___x_3752_;
}
}
}
}
case 3:
{
lean_object* v_name_3759_; lean_object* v_args_3760_; lean_object* v_span_3761_; lean_object* v___y_3763_; lean_object* v___x_3779_; uint8_t v___x_3780_; 
v_name_3759_ = lean_ctor_get(v_x_3681_, 0);
lean_inc_ref(v_name_3759_);
v_args_3760_ = lean_ctor_get(v_x_3681_, 1);
lean_inc(v_args_3760_);
v_span_3761_ = lean_ctor_get(v_x_3681_, 2);
lean_inc_ref(v_span_3761_);
lean_dec_ref_known(v_x_3681_, 3);
v___x_3779_ = lean_unsigned_to_nat(1024u);
v___x_3780_ = lean_nat_dec_le(v___x_3779_, v_prec_3682_);
if (v___x_3780_ == 0)
{
lean_object* v___x_3781_; 
v___x_3781_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3763_ = v___x_3781_;
goto v___jp_3762_;
}
else
{
lean_object* v___x_3782_; 
v___x_3782_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3763_ = v___x_3782_;
goto v___jp_3762_;
}
v___jp_3762_:
{
lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; uint8_t v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; 
v___x_3764_ = lean_box(1);
v___x_3765_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__11));
v___x_3766_ = l_String_quote(v_name_3759_);
v___x_3767_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3767_, 0, v___x_3766_);
v___x_3768_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3768_, 0, v___x_3765_);
lean_ctor_set(v___x_3768_, 1, v___x_3767_);
v___x_3769_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3769_, 0, v___x_3768_);
lean_ctor_set(v___x_3769_, 1, v___x_3764_);
v___x_3770_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0___redArg(v_args_3760_);
v___x_3771_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3771_, 0, v___x_3769_);
lean_ctor_set(v___x_3771_, 1, v___x_3770_);
v___x_3772_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3772_, 0, v___x_3771_);
lean_ctor_set(v___x_3772_, 1, v___x_3764_);
v___x_3773_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3761_);
v___x_3774_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3774_, 0, v___x_3772_);
lean_ctor_set(v___x_3774_, 1, v___x_3773_);
lean_inc(v___y_3763_);
v___x_3775_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3775_, 0, v___y_3763_);
lean_ctor_set(v___x_3775_, 1, v___x_3774_);
v___x_3776_ = 0;
v___x_3777_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3777_, 0, v___x_3775_);
lean_ctor_set_uint8(v___x_3777_, sizeof(void*)*1, v___x_3776_);
v___x_3778_ = l_Repr_addAppParen(v___x_3777_, v_prec_3682_);
return v___x_3778_;
}
}
case 4:
{
lean_object* v_value_3783_; lean_object* v_span_3784_; lean_object* v___x_3786_; uint8_t v_isShared_3787_; uint8_t v_isSharedCheck_3808_; 
v_value_3783_ = lean_ctor_get(v_x_3681_, 0);
v_span_3784_ = lean_ctor_get(v_x_3681_, 1);
v_isSharedCheck_3808_ = !lean_is_exclusive(v_x_3681_);
if (v_isSharedCheck_3808_ == 0)
{
v___x_3786_ = v_x_3681_;
v_isShared_3787_ = v_isSharedCheck_3808_;
goto v_resetjp_3785_;
}
else
{
lean_inc(v_span_3784_);
lean_inc(v_value_3783_);
lean_dec(v_x_3681_);
v___x_3786_ = lean_box(0);
v_isShared_3787_ = v_isSharedCheck_3808_;
goto v_resetjp_3785_;
}
v_resetjp_3785_:
{
lean_object* v___y_3789_; lean_object* v___x_3804_; uint8_t v___x_3805_; 
v___x_3804_ = lean_unsigned_to_nat(1024u);
v___x_3805_ = lean_nat_dec_le(v___x_3804_, v_prec_3682_);
if (v___x_3805_ == 0)
{
lean_object* v___x_3806_; 
v___x_3806_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3789_ = v___x_3806_;
goto v___jp_3788_;
}
else
{
lean_object* v___x_3807_; 
v___x_3807_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3789_ = v___x_3807_;
goto v___jp_3788_;
}
v___jp_3788_:
{
lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3795_; 
v___x_3790_ = lean_box(1);
v___x_3791_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__14));
v___x_3792_ = lean_unsigned_to_nat(1024u);
v___x_3793_ = lp_abraxas_Option_repr___at___00Abraxas_instReprRawStmt_repr_spec__1(v_value_3783_, v___x_3792_);
if (v_isShared_3787_ == 0)
{
lean_ctor_set_tag(v___x_3786_, 5);
lean_ctor_set(v___x_3786_, 1, v___x_3793_);
lean_ctor_set(v___x_3786_, 0, v___x_3791_);
v___x_3795_ = v___x_3786_;
goto v_reusejp_3794_;
}
else
{
lean_object* v_reuseFailAlloc_3803_; 
v_reuseFailAlloc_3803_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3803_, 0, v___x_3791_);
lean_ctor_set(v_reuseFailAlloc_3803_, 1, v___x_3793_);
v___x_3795_ = v_reuseFailAlloc_3803_;
goto v_reusejp_3794_;
}
v_reusejp_3794_:
{
lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; uint8_t v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; 
v___x_3796_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3796_, 0, v___x_3795_);
lean_ctor_set(v___x_3796_, 1, v___x_3790_);
v___x_3797_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3784_);
v___x_3798_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3798_, 0, v___x_3796_);
lean_ctor_set(v___x_3798_, 1, v___x_3797_);
lean_inc(v___y_3789_);
v___x_3799_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3799_, 0, v___y_3789_);
lean_ctor_set(v___x_3799_, 1, v___x_3798_);
v___x_3800_ = 0;
v___x_3801_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3801_, 0, v___x_3799_);
lean_ctor_set_uint8(v___x_3801_, sizeof(void*)*1, v___x_3800_);
v___x_3802_ = l_Repr_addAppParen(v___x_3801_, v_prec_3682_);
return v___x_3802_;
}
}
}
}
case 5:
{
lean_object* v_cond_3809_; lean_object* v_thenBody_3810_; lean_object* v_elseBody_3811_; lean_object* v_span_3812_; lean_object* v___y_3814_; lean_object* v___x_3833_; uint8_t v___x_3834_; 
v_cond_3809_ = lean_ctor_get(v_x_3681_, 0);
lean_inc_ref(v_cond_3809_);
v_thenBody_3810_ = lean_ctor_get(v_x_3681_, 1);
lean_inc(v_thenBody_3810_);
v_elseBody_3811_ = lean_ctor_get(v_x_3681_, 2);
lean_inc(v_elseBody_3811_);
v_span_3812_ = lean_ctor_get(v_x_3681_, 3);
lean_inc_ref(v_span_3812_);
lean_dec_ref_known(v_x_3681_, 4);
v___x_3833_ = lean_unsigned_to_nat(1024u);
v___x_3834_ = lean_nat_dec_le(v___x_3833_, v_prec_3682_);
if (v___x_3834_ == 0)
{
lean_object* v___x_3835_; 
v___x_3835_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3814_ = v___x_3835_;
goto v___jp_3813_;
}
else
{
lean_object* v___x_3836_; 
v___x_3836_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3814_ = v___x_3836_;
goto v___jp_3813_;
}
v___jp_3813_:
{
lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; lean_object* v___x_3819_; lean_object* v___x_3820_; lean_object* v___x_3821_; lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; uint8_t v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; 
v___x_3815_ = lean_box(1);
v___x_3816_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__17));
v___x_3817_ = lean_unsigned_to_nat(1024u);
v___x_3818_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_cond_3809_, v___x_3817_);
v___x_3819_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3819_, 0, v___x_3816_);
lean_ctor_set(v___x_3819_, 1, v___x_3818_);
v___x_3820_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3820_, 0, v___x_3819_);
lean_ctor_set(v___x_3820_, 1, v___x_3815_);
v___x_3821_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___redArg(v_thenBody_3810_);
v___x_3822_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3822_, 0, v___x_3820_);
lean_ctor_set(v___x_3822_, 1, v___x_3821_);
v___x_3823_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3823_, 0, v___x_3822_);
lean_ctor_set(v___x_3823_, 1, v___x_3815_);
v___x_3824_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___redArg(v_elseBody_3811_);
v___x_3825_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3825_, 0, v___x_3823_);
lean_ctor_set(v___x_3825_, 1, v___x_3824_);
v___x_3826_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3826_, 0, v___x_3825_);
lean_ctor_set(v___x_3826_, 1, v___x_3815_);
v___x_3827_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3812_);
v___x_3828_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3828_, 0, v___x_3826_);
lean_ctor_set(v___x_3828_, 1, v___x_3827_);
lean_inc(v___y_3814_);
v___x_3829_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3829_, 0, v___y_3814_);
lean_ctor_set(v___x_3829_, 1, v___x_3828_);
v___x_3830_ = 0;
v___x_3831_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3831_, 0, v___x_3829_);
lean_ctor_set_uint8(v___x_3831_, sizeof(void*)*1, v___x_3830_);
v___x_3832_ = l_Repr_addAppParen(v___x_3831_, v_prec_3682_);
return v___x_3832_;
}
}
case 6:
{
lean_object* v_cond_3837_; lean_object* v_body_3838_; lean_object* v_span_3839_; lean_object* v___y_3841_; lean_object* v___x_3857_; uint8_t v___x_3858_; 
v_cond_3837_ = lean_ctor_get(v_x_3681_, 0);
lean_inc_ref(v_cond_3837_);
v_body_3838_ = lean_ctor_get(v_x_3681_, 1);
lean_inc(v_body_3838_);
v_span_3839_ = lean_ctor_get(v_x_3681_, 2);
lean_inc_ref(v_span_3839_);
lean_dec_ref_known(v_x_3681_, 3);
v___x_3857_ = lean_unsigned_to_nat(1024u);
v___x_3858_ = lean_nat_dec_le(v___x_3857_, v_prec_3682_);
if (v___x_3858_ == 0)
{
lean_object* v___x_3859_; 
v___x_3859_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3841_ = v___x_3859_;
goto v___jp_3840_;
}
else
{
lean_object* v___x_3860_; 
v___x_3860_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3841_ = v___x_3860_;
goto v___jp_3840_;
}
v___jp_3840_:
{
lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; uint8_t v___x_3854_; lean_object* v___x_3855_; lean_object* v___x_3856_; 
v___x_3842_ = lean_box(1);
v___x_3843_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__20));
v___x_3844_ = lean_unsigned_to_nat(1024u);
v___x_3845_ = lp_abraxas_Abraxas_instReprRawExpr_repr(v_cond_3837_, v___x_3844_);
v___x_3846_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3846_, 0, v___x_3843_);
lean_ctor_set(v___x_3846_, 1, v___x_3845_);
v___x_3847_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3847_, 0, v___x_3846_);
lean_ctor_set(v___x_3847_, 1, v___x_3842_);
v___x_3848_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___redArg(v_body_3838_);
v___x_3849_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3847_);
lean_ctor_set(v___x_3849_, 1, v___x_3848_);
v___x_3850_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3850_, 0, v___x_3849_);
lean_ctor_set(v___x_3850_, 1, v___x_3842_);
v___x_3851_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3839_);
v___x_3852_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3852_, 0, v___x_3850_);
lean_ctor_set(v___x_3852_, 1, v___x_3851_);
lean_inc(v___y_3841_);
v___x_3853_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3853_, 0, v___y_3841_);
lean_ctor_set(v___x_3853_, 1, v___x_3852_);
v___x_3854_ = 0;
v___x_3855_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3855_, 0, v___x_3853_);
lean_ctor_set_uint8(v___x_3855_, sizeof(void*)*1, v___x_3854_);
v___x_3856_ = l_Repr_addAppParen(v___x_3855_, v_prec_3682_);
return v___x_3856_;
}
}
case 7:
{
lean_object* v_span_3861_; lean_object* v___y_3863_; lean_object* v___x_3871_; uint8_t v___x_3872_; 
v_span_3861_ = lean_ctor_get(v_x_3681_, 0);
lean_inc_ref(v_span_3861_);
lean_dec_ref_known(v_x_3681_, 1);
v___x_3871_ = lean_unsigned_to_nat(1024u);
v___x_3872_ = lean_nat_dec_le(v___x_3871_, v_prec_3682_);
if (v___x_3872_ == 0)
{
lean_object* v___x_3873_; 
v___x_3873_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3863_ = v___x_3873_;
goto v___jp_3862_;
}
else
{
lean_object* v___x_3874_; 
v___x_3874_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3863_ = v___x_3874_;
goto v___jp_3862_;
}
v___jp_3862_:
{
lean_object* v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; uint8_t v___x_3868_; lean_object* v___x_3869_; lean_object* v___x_3870_; 
v___x_3864_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__23));
v___x_3865_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3861_);
v___x_3866_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3866_, 0, v___x_3864_);
lean_ctor_set(v___x_3866_, 1, v___x_3865_);
lean_inc(v___y_3863_);
v___x_3867_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3867_, 0, v___y_3863_);
lean_ctor_set(v___x_3867_, 1, v___x_3866_);
v___x_3868_ = 0;
v___x_3869_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3869_, 0, v___x_3867_);
lean_ctor_set_uint8(v___x_3869_, sizeof(void*)*1, v___x_3868_);
v___x_3870_ = l_Repr_addAppParen(v___x_3869_, v_prec_3682_);
return v___x_3870_;
}
}
default: 
{
lean_object* v_span_3875_; lean_object* v___y_3877_; lean_object* v___x_3885_; uint8_t v___x_3886_; 
v_span_3875_ = lean_ctor_get(v_x_3681_, 0);
lean_inc_ref(v_span_3875_);
lean_dec_ref_known(v_x_3681_, 1);
v___x_3885_ = lean_unsigned_to_nat(1024u);
v___x_3886_ = lean_nat_dec_le(v___x_3885_, v_prec_3682_);
if (v___x_3886_ == 0)
{
lean_object* v___x_3887_; 
v___x_3887_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__3, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__3);
v___y_3877_ = v___x_3887_;
goto v___jp_3876_;
}
else
{
lean_object* v___x_3888_; 
v___x_3888_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawNode_repr___closed__4, &lp_abraxas_Abraxas_instReprRawNode_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprRawNode_repr___closed__4);
v___y_3877_ = v___x_3888_;
goto v___jp_3876_;
}
v___jp_3876_:
{
lean_object* v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; uint8_t v___x_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; 
v___x_3878_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawStmt_repr___closed__26));
v___x_3879_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3875_);
v___x_3880_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3880_, 0, v___x_3878_);
lean_ctor_set(v___x_3880_, 1, v___x_3879_);
lean_inc(v___y_3877_);
v___x_3881_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3881_, 0, v___y_3877_);
lean_ctor_set(v___x_3881_, 1, v___x_3880_);
v___x_3882_ = 0;
v___x_3883_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3883_, 0, v___x_3881_);
lean_ctor_set_uint8(v___x_3883_, sizeof(void*)*1, v___x_3882_);
v___x_3884_ = l_Repr_addAppParen(v___x_3883_, v_prec_3682_);
return v___x_3884_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2___lam__0(lean_object* v___y_3889_){
_start:
{
lean_object* v___x_3890_; lean_object* v___x_3891_; 
v___x_3890_ = lean_unsigned_to_nat(0u);
v___x_3891_ = lp_abraxas_Abraxas_instReprRawStmt_repr(v___y_3889_, v___x_3890_);
return v___x_3891_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawStmt_repr___boxed(lean_object* v_x_3892_, lean_object* v_prec_3893_){
_start:
{
lean_object* v_res_3894_; 
v_res_3894_ = lp_abraxas_Abraxas_instReprRawStmt_repr(v_x_3892_, v_prec_3893_);
lean_dec(v_prec_3893_);
return v_res_3894_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0(lean_object* v_a_3895_, lean_object* v_n_3896_){
_start:
{
lean_object* v___x_3897_; 
v___x_3897_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0___redArg(v_a_3895_);
return v___x_3897_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0___boxed(lean_object* v_a_3898_, lean_object* v_n_3899_){
_start:
{
lean_object* v_res_3900_; 
v_res_3900_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__0(v_a_3898_, v_n_3899_);
lean_dec(v_n_3899_);
return v_res_3900_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2(lean_object* v_a_3901_, lean_object* v_n_3902_){
_start:
{
lean_object* v___x_3903_; 
v___x_3903_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___redArg(v_a_3901_);
return v___x_3903_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2___boxed(lean_object* v_a_3904_, lean_object* v_n_3905_){
_start:
{
lean_object* v_res_3906_; 
v_res_3906_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2(v_a_3904_, v_n_3905_);
lean_dec(v_n_3905_);
return v_res_3906_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_3921_; lean_object* v___x_3922_; 
v___x_3921_ = lean_unsigned_to_nat(8u);
v___x_3922_ = lean_nat_to_int(v___x_3921_);
return v___x_3922_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_3926_; lean_object* v___x_3927_; 
v___x_3926_ = lean_unsigned_to_nat(10u);
v___x_3927_ = lean_nat_to_int(v___x_3926_);
return v___x_3927_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_3932_; lean_object* v___x_3933_; 
v___x_3932_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__0));
v___x_3933_ = lean_string_length(v___x_3932_);
return v___x_3933_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_3934_; lean_object* v___x_3935_; 
v___x_3934_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__13, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__13_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__13);
v___x_3935_ = lean_nat_to_int(v___x_3934_);
return v___x_3935_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___redArg(lean_object* v_x_3940_){
_start:
{
lean_object* v_name_3941_; lean_object* v_tyName_3942_; lean_object* v_span_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; uint8_t v___x_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; lean_object* v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; lean_object* v___x_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; lean_object* v___x_3963_; lean_object* v___x_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; 
v_name_3941_ = lean_ctor_get(v_x_3940_, 0);
lean_inc_ref(v_name_3941_);
v_tyName_3942_ = lean_ctor_get(v_x_3940_, 1);
lean_inc_ref(v_tyName_3942_);
v_span_3943_ = lean_ctor_get(v_x_3940_, 2);
lean_inc_ref(v_span_3943_);
lean_dec_ref(v_x_3940_);
v___x_3944_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4));
v___x_3945_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__5));
v___x_3946_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6);
v___x_3947_ = l_String_quote(v_name_3941_);
v___x_3948_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3948_, 0, v___x_3947_);
v___x_3949_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3949_, 0, v___x_3946_);
lean_ctor_set(v___x_3949_, 1, v___x_3948_);
v___x_3950_ = 0;
v___x_3951_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3951_, 0, v___x_3949_);
lean_ctor_set_uint8(v___x_3951_, sizeof(void*)*1, v___x_3950_);
v___x_3952_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3952_, 0, v___x_3945_);
lean_ctor_set(v___x_3952_, 1, v___x_3951_);
v___x_3953_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2));
v___x_3954_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3954_, 0, v___x_3952_);
lean_ctor_set(v___x_3954_, 1, v___x_3953_);
v___x_3955_ = lean_box(1);
v___x_3956_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3956_, 0, v___x_3954_);
lean_ctor_set(v___x_3956_, 1, v___x_3955_);
v___x_3957_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__8));
v___x_3958_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3958_, 0, v___x_3956_);
lean_ctor_set(v___x_3958_, 1, v___x_3957_);
v___x_3959_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3959_, 0, v___x_3958_);
lean_ctor_set(v___x_3959_, 1, v___x_3944_);
v___x_3960_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9);
v___x_3961_ = l_String_quote(v_tyName_3942_);
v___x_3962_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3962_, 0, v___x_3961_);
v___x_3963_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3963_, 0, v___x_3960_);
lean_ctor_set(v___x_3963_, 1, v___x_3962_);
v___x_3964_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3964_, 0, v___x_3963_);
lean_ctor_set_uint8(v___x_3964_, sizeof(void*)*1, v___x_3950_);
v___x_3965_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3965_, 0, v___x_3959_);
lean_ctor_set(v___x_3965_, 1, v___x_3964_);
v___x_3966_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3966_, 0, v___x_3965_);
lean_ctor_set(v___x_3966_, 1, v___x_3953_);
v___x_3967_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3967_, 0, v___x_3966_);
lean_ctor_set(v___x_3967_, 1, v___x_3955_);
v___x_3968_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__11));
v___x_3969_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3969_, 0, v___x_3967_);
lean_ctor_set(v___x_3969_, 1, v___x_3968_);
v___x_3970_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3970_, 0, v___x_3969_);
lean_ctor_set(v___x_3970_, 1, v___x_3944_);
v___x_3971_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_3943_);
v___x_3972_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3972_, 0, v___x_3946_);
lean_ctor_set(v___x_3972_, 1, v___x_3971_);
v___x_3973_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3973_, 0, v___x_3972_);
lean_ctor_set_uint8(v___x_3973_, sizeof(void*)*1, v___x_3950_);
v___x_3974_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3974_, 0, v___x_3970_);
lean_ctor_set(v___x_3974_, 1, v___x_3973_);
v___x_3975_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14);
v___x_3976_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__15));
v___x_3977_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3977_, 0, v___x_3976_);
lean_ctor_set(v___x_3977_, 1, v___x_3974_);
v___x_3978_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__16));
v___x_3979_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3979_, 0, v___x_3977_);
lean_ctor_set(v___x_3979_, 1, v___x_3978_);
v___x_3980_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3980_, 0, v___x_3975_);
lean_ctor_set(v___x_3980_, 1, v___x_3979_);
v___x_3981_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3981_, 0, v___x_3980_);
lean_ctor_set_uint8(v___x_3981_, sizeof(void*)*1, v___x_3950_);
return v___x_3981_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawParam_repr(lean_object* v_x_3982_, lean_object* v_prec_3983_){
_start:
{
lean_object* v___x_3984_; 
v___x_3984_ = lp_abraxas_Abraxas_instReprRawParam_repr___redArg(v_x_3982_);
return v___x_3984_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawParam_repr___boxed(lean_object* v_x_3985_, lean_object* v_prec_3986_){
_start:
{
lean_object* v_res_3987_; 
v_res_3987_ = lp_abraxas_Abraxas_instReprRawParam_repr(v_x_3985_, v_prec_3986_);
lean_dec(v_prec_3986_);
return v_res_3987_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_3990_, lean_object* v_x_3991_, lean_object* v_x_3992_){
_start:
{
if (lean_obj_tag(v_x_3992_) == 0)
{
lean_dec(v_x_3990_);
return v_x_3991_;
}
else
{
lean_object* v_head_3993_; lean_object* v_tail_3994_; lean_object* v___x_3996_; uint8_t v_isShared_3997_; uint8_t v_isSharedCheck_4004_; 
v_head_3993_ = lean_ctor_get(v_x_3992_, 0);
v_tail_3994_ = lean_ctor_get(v_x_3992_, 1);
v_isSharedCheck_4004_ = !lean_is_exclusive(v_x_3992_);
if (v_isSharedCheck_4004_ == 0)
{
v___x_3996_ = v_x_3992_;
v_isShared_3997_ = v_isSharedCheck_4004_;
goto v_resetjp_3995_;
}
else
{
lean_inc(v_tail_3994_);
lean_inc(v_head_3993_);
lean_dec(v_x_3992_);
v___x_3996_ = lean_box(0);
v_isShared_3997_ = v_isSharedCheck_4004_;
goto v_resetjp_3995_;
}
v_resetjp_3995_:
{
lean_object* v___x_3999_; 
lean_inc(v_x_3990_);
if (v_isShared_3997_ == 0)
{
lean_ctor_set_tag(v___x_3996_, 5);
lean_ctor_set(v___x_3996_, 1, v_x_3990_);
lean_ctor_set(v___x_3996_, 0, v_x_3991_);
v___x_3999_ = v___x_3996_;
goto v_reusejp_3998_;
}
else
{
lean_object* v_reuseFailAlloc_4003_; 
v_reuseFailAlloc_4003_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4003_, 0, v_x_3991_);
lean_ctor_set(v_reuseFailAlloc_4003_, 1, v_x_3990_);
v___x_3999_ = v_reuseFailAlloc_4003_;
goto v_reusejp_3998_;
}
v_reusejp_3998_:
{
lean_object* v___x_4000_; lean_object* v___x_4001_; 
v___x_4000_ = lp_abraxas_Abraxas_instReprRawParam_repr___redArg(v_head_3993_);
v___x_4001_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4001_, 0, v___x_3999_);
lean_ctor_set(v___x_4001_, 1, v___x_4000_);
v_x_3991_ = v___x_4001_;
v_x_3992_ = v_tail_3994_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0_spec__1(lean_object* v_x_4005_, lean_object* v_x_4006_, lean_object* v_x_4007_){
_start:
{
if (lean_obj_tag(v_x_4007_) == 0)
{
lean_dec(v_x_4005_);
return v_x_4006_;
}
else
{
lean_object* v_head_4008_; lean_object* v_tail_4009_; lean_object* v___x_4011_; uint8_t v_isShared_4012_; uint8_t v_isSharedCheck_4019_; 
v_head_4008_ = lean_ctor_get(v_x_4007_, 0);
v_tail_4009_ = lean_ctor_get(v_x_4007_, 1);
v_isSharedCheck_4019_ = !lean_is_exclusive(v_x_4007_);
if (v_isSharedCheck_4019_ == 0)
{
v___x_4011_ = v_x_4007_;
v_isShared_4012_ = v_isSharedCheck_4019_;
goto v_resetjp_4010_;
}
else
{
lean_inc(v_tail_4009_);
lean_inc(v_head_4008_);
lean_dec(v_x_4007_);
v___x_4011_ = lean_box(0);
v_isShared_4012_ = v_isSharedCheck_4019_;
goto v_resetjp_4010_;
}
v_resetjp_4010_:
{
lean_object* v___x_4014_; 
lean_inc(v_x_4005_);
if (v_isShared_4012_ == 0)
{
lean_ctor_set_tag(v___x_4011_, 5);
lean_ctor_set(v___x_4011_, 1, v_x_4005_);
lean_ctor_set(v___x_4011_, 0, v_x_4006_);
v___x_4014_ = v___x_4011_;
goto v_reusejp_4013_;
}
else
{
lean_object* v_reuseFailAlloc_4018_; 
v_reuseFailAlloc_4018_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4018_, 0, v_x_4006_);
lean_ctor_set(v_reuseFailAlloc_4018_, 1, v_x_4005_);
v___x_4014_ = v_reuseFailAlloc_4018_;
goto v_reusejp_4013_;
}
v_reusejp_4013_:
{
lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; 
v___x_4015_ = lp_abraxas_Abraxas_instReprRawParam_repr___redArg(v_head_4008_);
v___x_4016_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4016_, 0, v___x_4014_);
lean_ctor_set(v___x_4016_, 1, v___x_4015_);
v___x_4017_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0_spec__1_spec__3(v_x_4005_, v___x_4016_, v_tail_4009_);
return v___x_4017_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0(lean_object* v_x_4020_, lean_object* v_x_4021_){
_start:
{
if (lean_obj_tag(v_x_4020_) == 0)
{
lean_object* v___x_4022_; 
lean_dec(v_x_4021_);
v___x_4022_ = lean_box(0);
return v___x_4022_;
}
else
{
lean_object* v_tail_4023_; 
v_tail_4023_ = lean_ctor_get(v_x_4020_, 1);
if (lean_obj_tag(v_tail_4023_) == 0)
{
lean_object* v_head_4024_; lean_object* v___x_4025_; 
lean_dec(v_x_4021_);
v_head_4024_ = lean_ctor_get(v_x_4020_, 0);
lean_inc(v_head_4024_);
lean_dec_ref_known(v_x_4020_, 2);
v___x_4025_ = lp_abraxas_Abraxas_instReprRawParam_repr___redArg(v_head_4024_);
return v___x_4025_;
}
else
{
lean_object* v_head_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; 
lean_inc(v_tail_4023_);
v_head_4026_ = lean_ctor_get(v_x_4020_, 0);
lean_inc(v_head_4026_);
lean_dec_ref_known(v_x_4020_, 2);
v___x_4027_ = lp_abraxas_Abraxas_instReprRawParam_repr___redArg(v_head_4026_);
v___x_4028_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0_spec__1(v_x_4021_, v___x_4027_, v_tail_4023_);
return v___x_4028_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0___redArg(lean_object* v_a_4029_){
_start:
{
if (lean_obj_tag(v_a_4029_) == 0)
{
lean_object* v___x_4030_; 
v___x_4030_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_4030_;
}
else
{
lean_object* v___x_4031_; lean_object* v___x_4032_; lean_object* v___x_4033_; lean_object* v___x_4034_; lean_object* v___x_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; uint8_t v___x_4039_; lean_object* v___x_4040_; 
v___x_4031_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_4032_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawFn_repr_spec__0_spec__0(v_a_4029_, v___x_4031_);
v___x_4033_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_4034_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_4035_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4035_, 0, v___x_4034_);
lean_ctor_set(v___x_4035_, 1, v___x_4032_);
v___x_4036_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_4037_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4037_, 0, v___x_4035_);
lean_ctor_set(v___x_4037_, 1, v___x_4036_);
v___x_4038_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4038_, 0, v___x_4033_);
lean_ctor_set(v___x_4038_, 1, v___x_4037_);
v___x_4039_ = 0;
v___x_4040_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4040_, 0, v___x_4038_);
lean_ctor_set_uint8(v___x_4040_, sizeof(void*)*1, v___x_4039_);
return v___x_4040_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1___redArg(lean_object* v_a_4041_){
_start:
{
if (lean_obj_tag(v_a_4041_) == 0)
{
lean_object* v___x_4042_; 
v___x_4042_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_4042_;
}
else
{
lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; lean_object* v___x_4050_; uint8_t v___x_4051_; lean_object* v___x_4052_; 
v___x_4043_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_4044_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawStmt_repr_spec__2_spec__2(v_a_4041_, v___x_4043_);
v___x_4045_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_4046_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_4047_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4047_, 0, v___x_4046_);
lean_ctor_set(v___x_4047_, 1, v___x_4044_);
v___x_4048_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_4049_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4049_, 0, v___x_4047_);
lean_ctor_set(v___x_4049_, 1, v___x_4048_);
v___x_4050_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4050_, 0, v___x_4045_);
lean_ctor_set(v___x_4050_, 1, v___x_4049_);
v___x_4051_ = 0;
v___x_4052_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4052_, 0, v___x_4050_);
lean_ctor_set_uint8(v___x_4052_, sizeof(void*)*1, v___x_4051_);
return v___x_4052_;
}
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1(void){
_start:
{
lean_object* v___x_4055_; lean_object* v___x_4056_; 
v___x_4055_ = lean_unsigned_to_nat(7u);
v___x_4056_ = lean_nat_to_int(v___x_4055_);
return v___x_4056_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_4063_; lean_object* v___x_4064_; 
v___x_4063_ = lean_unsigned_to_nat(11u);
v___x_4064_ = lean_nat_to_int(v___x_4063_);
return v___x_4064_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_4068_; lean_object* v___x_4069_; 
v___x_4068_ = lean_unsigned_to_nat(9u);
v___x_4069_ = lean_nat_to_int(v___x_4068_);
return v___x_4069_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___redArg(lean_object* v_x_4070_){
_start:
{
lean_object* v_name_4071_; uint8_t v_pub_4072_; lean_object* v_params_4073_; lean_object* v_retName_4074_; lean_object* v_stmts_4075_; lean_object* v_span_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; uint8_t v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; lean_object* v___x_4129_; lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; 
v_name_4071_ = lean_ctor_get(v_x_4070_, 0);
lean_inc_ref(v_name_4071_);
v_pub_4072_ = lean_ctor_get_uint8(v_x_4070_, sizeof(void*)*5);
v_params_4073_ = lean_ctor_get(v_x_4070_, 1);
lean_inc(v_params_4073_);
v_retName_4074_ = lean_ctor_get(v_x_4070_, 2);
lean_inc_ref(v_retName_4074_);
v_stmts_4075_ = lean_ctor_get(v_x_4070_, 3);
lean_inc(v_stmts_4075_);
v_span_4076_ = lean_ctor_get(v_x_4070_, 4);
lean_inc_ref(v_span_4076_);
lean_dec_ref(v_x_4070_);
v___x_4077_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4));
v___x_4078_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__5));
v___x_4079_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6);
v___x_4080_ = l_String_quote(v_name_4071_);
v___x_4081_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4081_, 0, v___x_4080_);
v___x_4082_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4082_, 0, v___x_4079_);
lean_ctor_set(v___x_4082_, 1, v___x_4081_);
v___x_4083_ = 0;
v___x_4084_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4084_, 0, v___x_4082_);
lean_ctor_set_uint8(v___x_4084_, sizeof(void*)*1, v___x_4083_);
v___x_4085_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4085_, 0, v___x_4078_);
lean_ctor_set(v___x_4085_, 1, v___x_4084_);
v___x_4086_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2));
v___x_4087_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4087_, 0, v___x_4085_);
lean_ctor_set(v___x_4087_, 1, v___x_4086_);
v___x_4088_ = lean_box(1);
v___x_4089_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4089_, 0, v___x_4087_);
lean_ctor_set(v___x_4089_, 1, v___x_4088_);
v___x_4090_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__0));
v___x_4091_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4091_, 0, v___x_4089_);
lean_ctor_set(v___x_4091_, 1, v___x_4090_);
v___x_4092_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4092_, 0, v___x_4091_);
lean_ctor_set(v___x_4092_, 1, v___x_4077_);
v___x_4093_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1, &lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1_once, _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1);
v___x_4094_ = l_Bool_repr___redArg(v_pub_4072_);
v___x_4095_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4095_, 0, v___x_4093_);
lean_ctor_set(v___x_4095_, 1, v___x_4094_);
v___x_4096_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4096_, 0, v___x_4095_);
lean_ctor_set_uint8(v___x_4096_, sizeof(void*)*1, v___x_4083_);
v___x_4097_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4097_, 0, v___x_4092_);
lean_ctor_set(v___x_4097_, 1, v___x_4096_);
v___x_4098_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4098_, 0, v___x_4097_);
lean_ctor_set(v___x_4098_, 1, v___x_4086_);
v___x_4099_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4099_, 0, v___x_4098_);
lean_ctor_set(v___x_4099_, 1, v___x_4088_);
v___x_4100_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__3));
v___x_4101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4101_, 0, v___x_4099_);
lean_ctor_set(v___x_4101_, 1, v___x_4100_);
v___x_4102_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4102_, 0, v___x_4101_);
lean_ctor_set(v___x_4102_, 1, v___x_4077_);
v___x_4103_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9);
v___x_4104_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0___redArg(v_params_4073_);
v___x_4105_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4105_, 0, v___x_4103_);
lean_ctor_set(v___x_4105_, 1, v___x_4104_);
v___x_4106_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4106_, 0, v___x_4105_);
lean_ctor_set_uint8(v___x_4106_, sizeof(void*)*1, v___x_4083_);
v___x_4107_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4107_, 0, v___x_4102_);
lean_ctor_set(v___x_4107_, 1, v___x_4106_);
v___x_4108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4108_, 0, v___x_4107_);
lean_ctor_set(v___x_4108_, 1, v___x_4086_);
v___x_4109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4109_, 0, v___x_4108_);
lean_ctor_set(v___x_4109_, 1, v___x_4088_);
v___x_4110_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__5));
v___x_4111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4111_, 0, v___x_4109_);
lean_ctor_set(v___x_4111_, 1, v___x_4110_);
v___x_4112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4112_, 0, v___x_4111_);
lean_ctor_set(v___x_4112_, 1, v___x_4077_);
v___x_4113_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6);
v___x_4114_ = l_String_quote(v_retName_4074_);
v___x_4115_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4115_, 0, v___x_4114_);
v___x_4116_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4116_, 0, v___x_4113_);
lean_ctor_set(v___x_4116_, 1, v___x_4115_);
v___x_4117_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4117_, 0, v___x_4116_);
lean_ctor_set_uint8(v___x_4117_, sizeof(void*)*1, v___x_4083_);
v___x_4118_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4118_, 0, v___x_4112_);
lean_ctor_set(v___x_4118_, 1, v___x_4117_);
v___x_4119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4119_, 0, v___x_4118_);
lean_ctor_set(v___x_4119_, 1, v___x_4086_);
v___x_4120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4120_, 0, v___x_4119_);
lean_ctor_set(v___x_4120_, 1, v___x_4088_);
v___x_4121_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__8));
v___x_4122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4122_, 0, v___x_4120_);
lean_ctor_set(v___x_4122_, 1, v___x_4121_);
v___x_4123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4123_, 0, v___x_4122_);
lean_ctor_set(v___x_4123_, 1, v___x_4077_);
v___x_4124_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__9, &lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__9_once, _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__9);
v___x_4125_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1___redArg(v_stmts_4075_);
v___x_4126_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4126_, 0, v___x_4124_);
lean_ctor_set(v___x_4126_, 1, v___x_4125_);
v___x_4127_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4127_, 0, v___x_4126_);
lean_ctor_set_uint8(v___x_4127_, sizeof(void*)*1, v___x_4083_);
v___x_4128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4128_, 0, v___x_4123_);
lean_ctor_set(v___x_4128_, 1, v___x_4127_);
v___x_4129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4129_, 0, v___x_4128_);
lean_ctor_set(v___x_4129_, 1, v___x_4086_);
v___x_4130_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4130_, 0, v___x_4129_);
lean_ctor_set(v___x_4130_, 1, v___x_4088_);
v___x_4131_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__11));
v___x_4132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4132_, 0, v___x_4130_);
lean_ctor_set(v___x_4132_, 1, v___x_4131_);
v___x_4133_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4133_, 0, v___x_4132_);
lean_ctor_set(v___x_4133_, 1, v___x_4077_);
v___x_4134_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_4076_);
v___x_4135_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4135_, 0, v___x_4079_);
lean_ctor_set(v___x_4135_, 1, v___x_4134_);
v___x_4136_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4136_, 0, v___x_4135_);
lean_ctor_set_uint8(v___x_4136_, sizeof(void*)*1, v___x_4083_);
v___x_4137_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4137_, 0, v___x_4133_);
lean_ctor_set(v___x_4137_, 1, v___x_4136_);
v___x_4138_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14);
v___x_4139_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__15));
v___x_4140_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4140_, 0, v___x_4139_);
lean_ctor_set(v___x_4140_, 1, v___x_4137_);
v___x_4141_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__16));
v___x_4142_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4142_, 0, v___x_4140_);
lean_ctor_set(v___x_4142_, 1, v___x_4141_);
v___x_4143_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4143_, 0, v___x_4138_);
lean_ctor_set(v___x_4143_, 1, v___x_4142_);
v___x_4144_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4144_, 0, v___x_4143_);
lean_ctor_set_uint8(v___x_4144_, sizeof(void*)*1, v___x_4083_);
return v___x_4144_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawFn_repr(lean_object* v_x_4145_, lean_object* v_prec_4146_){
_start:
{
lean_object* v___x_4147_; 
v___x_4147_ = lp_abraxas_Abraxas_instReprRawFn_repr___redArg(v_x_4145_);
return v___x_4147_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawFn_repr___boxed(lean_object* v_x_4148_, lean_object* v_prec_4149_){
_start:
{
lean_object* v_res_4150_; 
v_res_4150_ = lp_abraxas_Abraxas_instReprRawFn_repr(v_x_4148_, v_prec_4149_);
lean_dec(v_prec_4149_);
return v_res_4150_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0(lean_object* v_a_4151_, lean_object* v_n_4152_){
_start:
{
lean_object* v___x_4153_; 
v___x_4153_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0___redArg(v_a_4151_);
return v___x_4153_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0___boxed(lean_object* v_a_4154_, lean_object* v_n_4155_){
_start:
{
lean_object* v_res_4156_; 
v_res_4156_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0(v_a_4154_, v_n_4155_);
lean_dec(v_n_4155_);
return v_res_4156_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1(lean_object* v_a_4157_, lean_object* v_n_4158_){
_start:
{
lean_object* v___x_4159_; 
v___x_4159_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1___redArg(v_a_4157_);
return v___x_4159_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1___boxed(lean_object* v_a_4160_, lean_object* v_n_4161_){
_start:
{
lean_object* v_res_4162_; 
v_res_4162_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__1(v_a_4160_, v_n_4161_);
lean_dec(v_n_4161_);
return v_res_4162_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr___redArg(lean_object* v_x_4168_){
_start:
{
lean_object* v_name_4169_; lean_object* v_symbol_4170_; lean_object* v_params_4171_; lean_object* v_retName_4172_; lean_object* v_span_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; uint8_t v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; lean_object* v___x_4213_; lean_object* v___x_4214_; lean_object* v___x_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; 
v_name_4169_ = lean_ctor_get(v_x_4168_, 0);
lean_inc_ref(v_name_4169_);
v_symbol_4170_ = lean_ctor_get(v_x_4168_, 1);
lean_inc_ref(v_symbol_4170_);
v_params_4171_ = lean_ctor_get(v_x_4168_, 2);
lean_inc(v_params_4171_);
v_retName_4172_ = lean_ctor_get(v_x_4168_, 3);
lean_inc_ref(v_retName_4172_);
v_span_4173_ = lean_ctor_get(v_x_4168_, 4);
lean_inc_ref(v_span_4173_);
lean_dec_ref(v_x_4168_);
v___x_4174_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4));
v___x_4175_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__5));
v___x_4176_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6);
v___x_4177_ = l_String_quote(v_name_4169_);
v___x_4178_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4178_, 0, v___x_4177_);
v___x_4179_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4179_, 0, v___x_4176_);
lean_ctor_set(v___x_4179_, 1, v___x_4178_);
v___x_4180_ = 0;
v___x_4181_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4181_, 0, v___x_4179_);
lean_ctor_set_uint8(v___x_4181_, sizeof(void*)*1, v___x_4180_);
v___x_4182_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4182_, 0, v___x_4175_);
lean_ctor_set(v___x_4182_, 1, v___x_4181_);
v___x_4183_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2));
v___x_4184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4184_, 0, v___x_4182_);
lean_ctor_set(v___x_4184_, 1, v___x_4183_);
v___x_4185_ = lean_box(1);
v___x_4186_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4186_, 0, v___x_4184_);
lean_ctor_set(v___x_4186_, 1, v___x_4185_);
v___x_4187_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__1));
v___x_4188_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4188_, 0, v___x_4186_);
lean_ctor_set(v___x_4188_, 1, v___x_4187_);
v___x_4189_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4189_, 0, v___x_4188_);
lean_ctor_set(v___x_4189_, 1, v___x_4174_);
v___x_4190_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__9);
v___x_4191_ = l_String_quote(v_symbol_4170_);
v___x_4192_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4192_, 0, v___x_4191_);
v___x_4193_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4193_, 0, v___x_4190_);
lean_ctor_set(v___x_4193_, 1, v___x_4192_);
v___x_4194_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4194_, 0, v___x_4193_);
lean_ctor_set_uint8(v___x_4194_, sizeof(void*)*1, v___x_4180_);
v___x_4195_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4195_, 0, v___x_4189_);
lean_ctor_set(v___x_4195_, 1, v___x_4194_);
v___x_4196_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4196_, 0, v___x_4195_);
lean_ctor_set(v___x_4196_, 1, v___x_4183_);
v___x_4197_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4197_, 0, v___x_4196_);
lean_ctor_set(v___x_4197_, 1, v___x_4185_);
v___x_4198_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__3));
v___x_4199_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4199_, 0, v___x_4197_);
lean_ctor_set(v___x_4199_, 1, v___x_4198_);
v___x_4200_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4200_, 0, v___x_4199_);
lean_ctor_set(v___x_4200_, 1, v___x_4174_);
v___x_4201_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawFn_repr_spec__0___redArg(v_params_4171_);
v___x_4202_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4202_, 0, v___x_4190_);
lean_ctor_set(v___x_4202_, 1, v___x_4201_);
v___x_4203_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4203_, 0, v___x_4202_);
lean_ctor_set_uint8(v___x_4203_, sizeof(void*)*1, v___x_4180_);
v___x_4204_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4204_, 0, v___x_4200_);
lean_ctor_set(v___x_4204_, 1, v___x_4203_);
v___x_4205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4205_, 0, v___x_4204_);
lean_ctor_set(v___x_4205_, 1, v___x_4183_);
v___x_4206_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4206_, 0, v___x_4205_);
lean_ctor_set(v___x_4206_, 1, v___x_4185_);
v___x_4207_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__5));
v___x_4208_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4208_, 0, v___x_4206_);
lean_ctor_set(v___x_4208_, 1, v___x_4207_);
v___x_4209_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4209_, 0, v___x_4208_);
lean_ctor_set(v___x_4209_, 1, v___x_4174_);
v___x_4210_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6);
v___x_4211_ = l_String_quote(v_retName_4172_);
v___x_4212_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4212_, 0, v___x_4211_);
v___x_4213_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4213_, 0, v___x_4210_);
lean_ctor_set(v___x_4213_, 1, v___x_4212_);
v___x_4214_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4214_, 0, v___x_4213_);
lean_ctor_set_uint8(v___x_4214_, sizeof(void*)*1, v___x_4180_);
v___x_4215_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4215_, 0, v___x_4209_);
lean_ctor_set(v___x_4215_, 1, v___x_4214_);
v___x_4216_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4216_, 0, v___x_4215_);
lean_ctor_set(v___x_4216_, 1, v___x_4183_);
v___x_4217_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4217_, 0, v___x_4216_);
lean_ctor_set(v___x_4217_, 1, v___x_4185_);
v___x_4218_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__11));
v___x_4219_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4219_, 0, v___x_4217_);
lean_ctor_set(v___x_4219_, 1, v___x_4218_);
v___x_4220_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4220_, 0, v___x_4219_);
lean_ctor_set(v___x_4220_, 1, v___x_4174_);
v___x_4221_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_4173_);
v___x_4222_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4222_, 0, v___x_4176_);
lean_ctor_set(v___x_4222_, 1, v___x_4221_);
v___x_4223_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4223_, 0, v___x_4222_);
lean_ctor_set_uint8(v___x_4223_, sizeof(void*)*1, v___x_4180_);
v___x_4224_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4224_, 0, v___x_4220_);
lean_ctor_set(v___x_4224_, 1, v___x_4223_);
v___x_4225_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14);
v___x_4226_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__15));
v___x_4227_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4227_, 0, v___x_4226_);
lean_ctor_set(v___x_4227_, 1, v___x_4224_);
v___x_4228_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__16));
v___x_4229_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4229_, 0, v___x_4227_);
lean_ctor_set(v___x_4229_, 1, v___x_4228_);
v___x_4230_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4230_, 0, v___x_4225_);
lean_ctor_set(v___x_4230_, 1, v___x_4229_);
v___x_4231_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4231_, 0, v___x_4230_);
lean_ctor_set_uint8(v___x_4231_, sizeof(void*)*1, v___x_4180_);
return v___x_4231_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr(lean_object* v_x_4232_, lean_object* v_prec_4233_){
_start:
{
lean_object* v___x_4234_; 
v___x_4234_ = lp_abraxas_Abraxas_instReprRawExtern_repr___redArg(v_x_4232_);
return v___x_4234_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawExtern_repr___boxed(lean_object* v_x_4235_, lean_object* v_prec_4236_){
_start:
{
lean_object* v_res_4237_; 
v_res_4237_ = lp_abraxas_Abraxas_instReprRawExtern_repr(v_x_4235_, v_prec_4236_);
lean_dec(v_prec_4236_);
return v_res_4237_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2_spec__4_spec__6(lean_object* v_x_4240_, lean_object* v_x_4241_, lean_object* v_x_4242_){
_start:
{
if (lean_obj_tag(v_x_4242_) == 0)
{
lean_dec(v_x_4240_);
return v_x_4241_;
}
else
{
lean_object* v_head_4243_; lean_object* v_tail_4244_; lean_object* v___x_4246_; uint8_t v_isShared_4247_; uint8_t v_isSharedCheck_4254_; 
v_head_4243_ = lean_ctor_get(v_x_4242_, 0);
v_tail_4244_ = lean_ctor_get(v_x_4242_, 1);
v_isSharedCheck_4254_ = !lean_is_exclusive(v_x_4242_);
if (v_isSharedCheck_4254_ == 0)
{
v___x_4246_ = v_x_4242_;
v_isShared_4247_ = v_isSharedCheck_4254_;
goto v_resetjp_4245_;
}
else
{
lean_inc(v_tail_4244_);
lean_inc(v_head_4243_);
lean_dec(v_x_4242_);
v___x_4246_ = lean_box(0);
v_isShared_4247_ = v_isSharedCheck_4254_;
goto v_resetjp_4245_;
}
v_resetjp_4245_:
{
lean_object* v___x_4249_; 
lean_inc(v_x_4240_);
if (v_isShared_4247_ == 0)
{
lean_ctor_set_tag(v___x_4246_, 5);
lean_ctor_set(v___x_4246_, 1, v_x_4240_);
lean_ctor_set(v___x_4246_, 0, v_x_4241_);
v___x_4249_ = v___x_4246_;
goto v_reusejp_4248_;
}
else
{
lean_object* v_reuseFailAlloc_4253_; 
v_reuseFailAlloc_4253_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4253_, 0, v_x_4241_);
lean_ctor_set(v_reuseFailAlloc_4253_, 1, v_x_4240_);
v___x_4249_ = v_reuseFailAlloc_4253_;
goto v_reusejp_4248_;
}
v_reusejp_4248_:
{
lean_object* v___x_4250_; lean_object* v___x_4251_; 
v___x_4250_ = lp_abraxas_Abraxas_instReprRawExtern_repr___redArg(v_head_4243_);
v___x_4251_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4251_, 0, v___x_4249_);
lean_ctor_set(v___x_4251_, 1, v___x_4250_);
v_x_4241_ = v___x_4251_;
v_x_4242_ = v_tail_4244_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2_spec__4(lean_object* v_x_4255_, lean_object* v_x_4256_, lean_object* v_x_4257_){
_start:
{
if (lean_obj_tag(v_x_4257_) == 0)
{
lean_dec(v_x_4255_);
return v_x_4256_;
}
else
{
lean_object* v_head_4258_; lean_object* v_tail_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4269_; 
v_head_4258_ = lean_ctor_get(v_x_4257_, 0);
v_tail_4259_ = lean_ctor_get(v_x_4257_, 1);
v_isSharedCheck_4269_ = !lean_is_exclusive(v_x_4257_);
if (v_isSharedCheck_4269_ == 0)
{
v___x_4261_ = v_x_4257_;
v_isShared_4262_ = v_isSharedCheck_4269_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_tail_4259_);
lean_inc(v_head_4258_);
lean_dec(v_x_4257_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4269_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v___x_4264_; 
lean_inc(v_x_4255_);
if (v_isShared_4262_ == 0)
{
lean_ctor_set_tag(v___x_4261_, 5);
lean_ctor_set(v___x_4261_, 1, v_x_4255_);
lean_ctor_set(v___x_4261_, 0, v_x_4256_);
v___x_4264_ = v___x_4261_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4268_; 
v_reuseFailAlloc_4268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4268_, 0, v_x_4256_);
lean_ctor_set(v_reuseFailAlloc_4268_, 1, v_x_4255_);
v___x_4264_ = v_reuseFailAlloc_4268_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; 
v___x_4265_ = lp_abraxas_Abraxas_instReprRawExtern_repr___redArg(v_head_4258_);
v___x_4266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4266_, 0, v___x_4264_);
lean_ctor_set(v___x_4266_, 1, v___x_4265_);
v___x_4267_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2_spec__4_spec__6(v_x_4255_, v___x_4266_, v_tail_4259_);
return v___x_4267_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2(lean_object* v_x_4270_, lean_object* v_x_4271_){
_start:
{
if (lean_obj_tag(v_x_4270_) == 0)
{
lean_object* v___x_4272_; 
lean_dec(v_x_4271_);
v___x_4272_ = lean_box(0);
return v___x_4272_;
}
else
{
lean_object* v_tail_4273_; 
v_tail_4273_ = lean_ctor_get(v_x_4270_, 1);
if (lean_obj_tag(v_tail_4273_) == 0)
{
lean_object* v_head_4274_; lean_object* v___x_4275_; 
lean_dec(v_x_4271_);
v_head_4274_ = lean_ctor_get(v_x_4270_, 0);
lean_inc(v_head_4274_);
lean_dec_ref_known(v_x_4270_, 2);
v___x_4275_ = lp_abraxas_Abraxas_instReprRawExtern_repr___redArg(v_head_4274_);
return v___x_4275_;
}
else
{
lean_object* v_head_4276_; lean_object* v___x_4277_; lean_object* v___x_4278_; 
lean_inc(v_tail_4273_);
v_head_4276_ = lean_ctor_get(v_x_4270_, 0);
lean_inc(v_head_4276_);
lean_dec_ref_known(v_x_4270_, 2);
v___x_4277_ = lp_abraxas_Abraxas_instReprRawExtern_repr___redArg(v_head_4276_);
v___x_4278_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2_spec__4(v_x_4271_, v___x_4277_, v_tail_4273_);
return v___x_4278_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1___redArg(lean_object* v_a_4279_){
_start:
{
if (lean_obj_tag(v_a_4279_) == 0)
{
lean_object* v___x_4280_; 
v___x_4280_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_4280_;
}
else
{
lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; uint8_t v___x_4289_; lean_object* v___x_4290_; 
v___x_4281_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_4282_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1_spec__2(v_a_4279_, v___x_4281_);
v___x_4283_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_4284_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_4285_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4285_, 0, v___x_4284_);
lean_ctor_set(v___x_4285_, 1, v___x_4282_);
v___x_4286_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_4287_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4287_, 0, v___x_4285_);
lean_ctor_set(v___x_4287_, 1, v___x_4286_);
v___x_4288_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4288_, 0, v___x_4283_);
lean_ctor_set(v___x_4288_, 1, v___x_4287_);
v___x_4289_ = 0;
v___x_4290_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4290_, 0, v___x_4288_);
lean_ctor_set_uint8(v___x_4290_, sizeof(void*)*1, v___x_4289_);
return v___x_4290_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_4291_, lean_object* v_x_4292_, lean_object* v_x_4293_){
_start:
{
if (lean_obj_tag(v_x_4293_) == 0)
{
lean_dec(v_x_4291_);
return v_x_4292_;
}
else
{
lean_object* v_head_4294_; lean_object* v_tail_4295_; lean_object* v___x_4297_; uint8_t v_isShared_4298_; uint8_t v_isSharedCheck_4305_; 
v_head_4294_ = lean_ctor_get(v_x_4293_, 0);
v_tail_4295_ = lean_ctor_get(v_x_4293_, 1);
v_isSharedCheck_4305_ = !lean_is_exclusive(v_x_4293_);
if (v_isSharedCheck_4305_ == 0)
{
v___x_4297_ = v_x_4293_;
v_isShared_4298_ = v_isSharedCheck_4305_;
goto v_resetjp_4296_;
}
else
{
lean_inc(v_tail_4295_);
lean_inc(v_head_4294_);
lean_dec(v_x_4293_);
v___x_4297_ = lean_box(0);
v_isShared_4298_ = v_isSharedCheck_4305_;
goto v_resetjp_4296_;
}
v_resetjp_4296_:
{
lean_object* v___x_4300_; 
lean_inc(v_x_4291_);
if (v_isShared_4298_ == 0)
{
lean_ctor_set_tag(v___x_4297_, 5);
lean_ctor_set(v___x_4297_, 1, v_x_4291_);
lean_ctor_set(v___x_4297_, 0, v_x_4292_);
v___x_4300_ = v___x_4297_;
goto v_reusejp_4299_;
}
else
{
lean_object* v_reuseFailAlloc_4304_; 
v_reuseFailAlloc_4304_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4304_, 0, v_x_4292_);
lean_ctor_set(v_reuseFailAlloc_4304_, 1, v_x_4291_);
v___x_4300_ = v_reuseFailAlloc_4304_;
goto v_reusejp_4299_;
}
v_reusejp_4299_:
{
lean_object* v___x_4301_; lean_object* v___x_4302_; 
v___x_4301_ = lp_abraxas_Abraxas_instReprRawFn_repr___redArg(v_head_4294_);
v___x_4302_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4302_, 0, v___x_4300_);
lean_ctor_set(v___x_4302_, 1, v___x_4301_);
v_x_4292_ = v___x_4302_;
v_x_4293_ = v_tail_4295_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0_spec__1(lean_object* v_x_4306_, lean_object* v_x_4307_, lean_object* v_x_4308_){
_start:
{
if (lean_obj_tag(v_x_4308_) == 0)
{
lean_dec(v_x_4306_);
return v_x_4307_;
}
else
{
lean_object* v_head_4309_; lean_object* v_tail_4310_; lean_object* v___x_4312_; uint8_t v_isShared_4313_; uint8_t v_isSharedCheck_4320_; 
v_head_4309_ = lean_ctor_get(v_x_4308_, 0);
v_tail_4310_ = lean_ctor_get(v_x_4308_, 1);
v_isSharedCheck_4320_ = !lean_is_exclusive(v_x_4308_);
if (v_isSharedCheck_4320_ == 0)
{
v___x_4312_ = v_x_4308_;
v_isShared_4313_ = v_isSharedCheck_4320_;
goto v_resetjp_4311_;
}
else
{
lean_inc(v_tail_4310_);
lean_inc(v_head_4309_);
lean_dec(v_x_4308_);
v___x_4312_ = lean_box(0);
v_isShared_4313_ = v_isSharedCheck_4320_;
goto v_resetjp_4311_;
}
v_resetjp_4311_:
{
lean_object* v___x_4315_; 
lean_inc(v_x_4306_);
if (v_isShared_4313_ == 0)
{
lean_ctor_set_tag(v___x_4312_, 5);
lean_ctor_set(v___x_4312_, 1, v_x_4306_);
lean_ctor_set(v___x_4312_, 0, v_x_4307_);
v___x_4315_ = v___x_4312_;
goto v_reusejp_4314_;
}
else
{
lean_object* v_reuseFailAlloc_4319_; 
v_reuseFailAlloc_4319_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4319_, 0, v_x_4307_);
lean_ctor_set(v_reuseFailAlloc_4319_, 1, v_x_4306_);
v___x_4315_ = v_reuseFailAlloc_4319_;
goto v_reusejp_4314_;
}
v_reusejp_4314_:
{
lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; 
v___x_4316_ = lp_abraxas_Abraxas_instReprRawFn_repr___redArg(v_head_4309_);
v___x_4317_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4317_, 0, v___x_4315_);
lean_ctor_set(v___x_4317_, 1, v___x_4316_);
v___x_4318_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0_spec__1_spec__3(v_x_4306_, v___x_4317_, v_tail_4310_);
return v___x_4318_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0(lean_object* v_x_4321_, lean_object* v_x_4322_){
_start:
{
if (lean_obj_tag(v_x_4321_) == 0)
{
lean_object* v___x_4323_; 
lean_dec(v_x_4322_);
v___x_4323_ = lean_box(0);
return v___x_4323_;
}
else
{
lean_object* v_tail_4324_; 
v_tail_4324_ = lean_ctor_get(v_x_4321_, 1);
if (lean_obj_tag(v_tail_4324_) == 0)
{
lean_object* v_head_4325_; lean_object* v___x_4326_; 
lean_dec(v_x_4322_);
v_head_4325_ = lean_ctor_get(v_x_4321_, 0);
lean_inc(v_head_4325_);
lean_dec_ref_known(v_x_4321_, 2);
v___x_4326_ = lp_abraxas_Abraxas_instReprRawFn_repr___redArg(v_head_4325_);
return v___x_4326_;
}
else
{
lean_object* v_head_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; 
lean_inc(v_tail_4324_);
v_head_4327_ = lean_ctor_get(v_x_4321_, 0);
lean_inc(v_head_4327_);
lean_dec_ref_known(v_x_4321_, 2);
v___x_4328_ = lp_abraxas_Abraxas_instReprRawFn_repr___redArg(v_head_4327_);
v___x_4329_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0_spec__1(v_x_4322_, v___x_4328_, v_tail_4324_);
return v___x_4329_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0___redArg(lean_object* v_a_4330_){
_start:
{
if (lean_obj_tag(v_a_4330_) == 0)
{
lean_object* v___x_4331_; 
v___x_4331_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__1));
return v___x_4331_;
}
else
{
lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; uint8_t v___x_4340_; lean_object* v___x_4341_; 
v___x_4332_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__3));
v___x_4333_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0_spec__0(v_a_4330_, v___x_4332_);
v___x_4334_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5, &lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__5);
v___x_4335_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__6));
v___x_4336_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4336_, 0, v___x_4335_);
lean_ctor_set(v___x_4336_, 1, v___x_4333_);
v___x_4337_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprRawNode_repr_spec__0___redArg___closed__7));
v___x_4338_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4338_, 0, v___x_4336_);
lean_ctor_set(v___x_4338_, 1, v___x_4337_);
v___x_4339_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4339_, 0, v___x_4334_);
lean_ctor_set(v___x_4339_, 1, v___x_4338_);
v___x_4340_ = 0;
v___x_4341_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4341_, 0, v___x_4339_);
lean_ctor_set_uint8(v___x_4341_, sizeof(void*)*1, v___x_4340_);
return v___x_4341_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___redArg(lean_object* v_x_4348_){
_start:
{
lean_object* v_name_4349_; lean_object* v_fns_4350_; lean_object* v_externs_4351_; lean_object* v_span_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; lean_object* v___x_4358_; uint8_t v___x_4359_; lean_object* v___x_4360_; lean_object* v___x_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; lean_object* v___x_4376_; lean_object* v___x_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; 
v_name_4349_ = lean_ctor_get(v_x_4348_, 0);
lean_inc_ref(v_name_4349_);
v_fns_4350_ = lean_ctor_get(v_x_4348_, 1);
lean_inc(v_fns_4350_);
v_externs_4351_ = lean_ctor_get(v_x_4348_, 2);
lean_inc(v_externs_4351_);
v_span_4352_ = lean_ctor_get(v_x_4348_, 3);
lean_inc_ref(v_span_4352_);
lean_dec_ref(v_x_4348_);
v___x_4353_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__4));
v___x_4354_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__5));
v___x_4355_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__6);
v___x_4356_ = l_String_quote(v_name_4349_);
v___x_4357_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4357_, 0, v___x_4356_);
v___x_4358_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4358_, 0, v___x_4355_);
lean_ctor_set(v___x_4358_, 1, v___x_4357_);
v___x_4359_ = 0;
v___x_4360_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4360_, 0, v___x_4358_);
lean_ctor_set_uint8(v___x_4360_, sizeof(void*)*1, v___x_4359_);
v___x_4361_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4361_, 0, v___x_4354_);
lean_ctor_set(v___x_4361_, 1, v___x_4360_);
v___x_4362_ = ((lean_object*)(lp_abraxas_Prod_repr___at___00List_repr___at___00Abraxas_instReprRawNode_repr_spec__0_spec__0___redArg___closed__2));
v___x_4363_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4363_, 0, v___x_4361_);
lean_ctor_set(v___x_4363_, 1, v___x_4362_);
v___x_4364_ = lean_box(1);
v___x_4365_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4365_, 0, v___x_4363_);
lean_ctor_set(v___x_4365_, 1, v___x_4364_);
v___x_4366_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__1));
v___x_4367_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4367_, 0, v___x_4365_);
lean_ctor_set(v___x_4367_, 1, v___x_4366_);
v___x_4368_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4368_, 0, v___x_4367_);
lean_ctor_set(v___x_4368_, 1, v___x_4353_);
v___x_4369_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1, &lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1_once, _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__1);
v___x_4370_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0___redArg(v_fns_4350_);
v___x_4371_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4371_, 0, v___x_4369_);
lean_ctor_set(v___x_4371_, 1, v___x_4370_);
v___x_4372_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4372_, 0, v___x_4371_);
lean_ctor_set_uint8(v___x_4372_, sizeof(void*)*1, v___x_4359_);
v___x_4373_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4373_, 0, v___x_4368_);
lean_ctor_set(v___x_4373_, 1, v___x_4372_);
v___x_4374_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4374_, 0, v___x_4373_);
lean_ctor_set(v___x_4374_, 1, v___x_4362_);
v___x_4375_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4375_, 0, v___x_4374_);
lean_ctor_set(v___x_4375_, 1, v___x_4364_);
v___x_4376_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawProgram_repr___redArg___closed__3));
v___x_4377_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4377_, 0, v___x_4375_);
lean_ctor_set(v___x_4377_, 1, v___x_4376_);
v___x_4378_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4378_, 0, v___x_4377_);
lean_ctor_set(v___x_4378_, 1, v___x_4353_);
v___x_4379_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprRawFn_repr___redArg___closed__6);
v___x_4380_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1___redArg(v_externs_4351_);
v___x_4381_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4381_, 0, v___x_4379_);
lean_ctor_set(v___x_4381_, 1, v___x_4380_);
v___x_4382_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4382_, 0, v___x_4381_);
lean_ctor_set_uint8(v___x_4382_, sizeof(void*)*1, v___x_4359_);
v___x_4383_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4383_, 0, v___x_4378_);
lean_ctor_set(v___x_4383_, 1, v___x_4382_);
v___x_4384_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4384_, 0, v___x_4383_);
lean_ctor_set(v___x_4384_, 1, v___x_4362_);
v___x_4385_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4385_, 0, v___x_4384_);
lean_ctor_set(v___x_4385_, 1, v___x_4364_);
v___x_4386_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__11));
v___x_4387_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4387_, 0, v___x_4385_);
lean_ctor_set(v___x_4387_, 1, v___x_4386_);
v___x_4388_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4388_, 0, v___x_4387_);
lean_ctor_set(v___x_4388_, 1, v___x_4353_);
v___x_4389_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_4352_);
v___x_4390_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4390_, 0, v___x_4355_);
lean_ctor_set(v___x_4390_, 1, v___x_4389_);
v___x_4391_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4391_, 0, v___x_4390_);
lean_ctor_set_uint8(v___x_4391_, sizeof(void*)*1, v___x_4359_);
v___x_4392_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4392_, 0, v___x_4388_);
lean_ctor_set(v___x_4392_, 1, v___x_4391_);
v___x_4393_ = lean_obj_once(&lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14, &lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14_once, _init_lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__14);
v___x_4394_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__15));
v___x_4395_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4395_, 0, v___x_4394_);
lean_ctor_set(v___x_4395_, 1, v___x_4392_);
v___x_4396_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawParam_repr___redArg___closed__16));
v___x_4397_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4397_, 0, v___x_4395_);
lean_ctor_set(v___x_4397_, 1, v___x_4396_);
v___x_4398_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4398_, 0, v___x_4393_);
lean_ctor_set(v___x_4398_, 1, v___x_4397_);
v___x_4399_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4399_, 0, v___x_4398_);
lean_ctor_set_uint8(v___x_4399_, sizeof(void*)*1, v___x_4359_);
return v___x_4399_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr(lean_object* v_x_4400_, lean_object* v_prec_4401_){
_start:
{
lean_object* v___x_4402_; 
v___x_4402_ = lp_abraxas_Abraxas_instReprRawProgram_repr___redArg(v_x_4400_);
return v___x_4402_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprRawProgram_repr___boxed(lean_object* v_x_4403_, lean_object* v_prec_4404_){
_start:
{
lean_object* v_res_4405_; 
v_res_4405_ = lp_abraxas_Abraxas_instReprRawProgram_repr(v_x_4403_, v_prec_4404_);
lean_dec(v_prec_4404_);
return v_res_4405_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0(lean_object* v_a_4406_, lean_object* v_n_4407_){
_start:
{
lean_object* v___x_4408_; 
v___x_4408_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0___redArg(v_a_4406_);
return v___x_4408_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0___boxed(lean_object* v_a_4409_, lean_object* v_n_4410_){
_start:
{
lean_object* v_res_4411_; 
v_res_4411_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__0(v_a_4409_, v_n_4410_);
lean_dec(v_n_4410_);
return v_res_4411_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1(lean_object* v_a_4412_, lean_object* v_n_4413_){
_start:
{
lean_object* v___x_4414_; 
v___x_4414_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1___redArg(v_a_4412_);
return v___x_4414_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1___boxed(lean_object* v_a_4415_, lean_object* v_n_4416_){
_start:
{
lean_object* v_res_4417_; 
v_res_4417_ = lp_abraxas_List_repr___at___00Abraxas_instReprRawProgram_repr_spec__1(v_a_4415_, v_n_4416_);
lean_dec(v_n_4416_);
return v_res_4417_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(lean_object* v_x_4420_){
_start:
{
if (lean_obj_tag(v_x_4420_) == 0)
{
lean_object* v_name_4421_; 
v_name_4421_ = lean_ctor_get(v_x_4420_, 0);
lean_inc_ref(v_name_4421_);
return v_name_4421_;
}
else
{
lean_object* v___x_4422_; 
v___x_4422_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
return v___x_4422_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName___boxed(lean_object* v_x_4423_){
_start:
{
lean_object* v_res_4424_; 
v_res_4424_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_x_4423_);
lean_dec_ref(v_x_4423_);
return v_res_4424_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_nodeSpan(lean_object* v_x_4425_){
_start:
{
if (lean_obj_tag(v_x_4425_) == 0)
{
lean_object* v_span_4426_; 
v_span_4426_ = lean_ctor_get(v_x_4425_, 3);
lean_inc_ref(v_span_4426_);
return v_span_4426_;
}
else
{
lean_object* v_span_4427_; 
v_span_4427_ = lean_ctor_get(v_x_4425_, 1);
lean_inc_ref(v_span_4427_);
return v_span_4427_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_nodeSpan___boxed(lean_object* v_x_4428_){
_start:
{
lean_object* v_res_4429_; 
v_res_4429_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_nodeSpan(v_x_4428_);
lean_dec_ref(v_x_4428_);
return v_res_4429_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag(lean_object* v_x_4435_){
_start:
{
lean_object* v___x_4436_; uint8_t v___x_4437_; 
v___x_4436_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__0));
v___x_4437_ = lean_string_dec_eq(v_x_4435_, v___x_4436_);
if (v___x_4437_ == 0)
{
lean_object* v___x_4438_; uint8_t v___x_4439_; 
v___x_4438_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__1));
v___x_4439_ = lean_string_dec_eq(v_x_4435_, v___x_4438_);
if (v___x_4439_ == 0)
{
lean_object* v___x_4440_; uint8_t v___x_4441_; 
v___x_4440_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__2));
v___x_4441_ = lean_string_dec_eq(v_x_4435_, v___x_4440_);
if (v___x_4441_ == 0)
{
lean_object* v___x_4442_; uint8_t v___x_4443_; 
v___x_4442_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__1));
v___x_4443_ = lean_string_dec_eq(v_x_4435_, v___x_4442_);
if (v___x_4443_ == 0)
{
lean_object* v___x_4444_; uint8_t v___x_4445_; 
v___x_4444_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__3));
v___x_4445_ = lean_string_dec_eq(v_x_4435_, v___x_4444_);
if (v___x_4445_ == 0)
{
lean_object* v___x_4446_; uint8_t v___x_4447_; 
v___x_4446_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__4));
v___x_4447_ = lean_string_dec_eq(v_x_4435_, v___x_4446_);
if (v___x_4447_ == 0)
{
lean_object* v___x_4448_; 
v___x_4448_ = lp_abraxas_Abraxas_BinOp_fromName(v_x_4435_);
if (lean_obj_tag(v___x_4448_) == 0)
{
lean_object* v___x_4449_; 
v___x_4449_ = lp_abraxas_Abraxas_UnOp_fromName(v_x_4435_);
if (lean_obj_tag(v___x_4449_) == 0)
{
return v___x_4447_;
}
else
{
uint8_t v___x_4450_; 
lean_dec_ref_known(v___x_4449_, 1);
v___x_4450_ = 1;
return v___x_4450_;
}
}
else
{
uint8_t v___x_4451_; 
lean_dec_ref_known(v___x_4448_, 1);
v___x_4451_ = 1;
return v___x_4451_;
}
}
else
{
return v___x_4447_;
}
}
else
{
return v___x_4445_;
}
}
else
{
return v___x_4443_;
}
}
else
{
return v___x_4441_;
}
}
else
{
return v___x_4439_;
}
}
else
{
return v___x_4437_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___boxed(lean_object* v_x_4452_){
_start:
{
uint8_t v_res_4453_; lean_object* v_r_4454_; 
v_res_4453_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag(v_x_4452_);
lean_dec_ref(v_x_4452_);
v_r_4454_ = lean_box(v_res_4453_);
return v_r_4454_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_splitElse_spec__0(lean_object* v_a_4455_, lean_object* v_a_4456_){
_start:
{
if (lean_obj_tag(v_a_4455_) == 0)
{
lean_object* v___x_4457_; lean_object* v___x_4458_; 
v___x_4457_ = l_List_reverse___redArg(v_a_4456_);
v___x_4458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4458_, 0, v___x_4457_);
lean_ctor_set(v___x_4458_, 1, v_a_4455_);
return v___x_4458_;
}
else
{
lean_object* v_head_4459_; lean_object* v_tail_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; uint8_t v___x_4463_; 
v_head_4459_ = lean_ctor_get(v_a_4455_, 0);
v_tail_4460_ = lean_ctor_get(v_a_4455_, 1);
v___x_4461_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_4459_);
v___x_4462_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80));
v___x_4463_ = lean_string_dec_eq(v___x_4461_, v___x_4462_);
lean_dec_ref(v___x_4461_);
if (v___x_4463_ == 0)
{
lean_object* v___x_4465_; uint8_t v_isShared_4466_; uint8_t v_isSharedCheck_4471_; 
lean_inc(v_tail_4460_);
lean_inc(v_head_4459_);
v_isSharedCheck_4471_ = !lean_is_exclusive(v_a_4455_);
if (v_isSharedCheck_4471_ == 0)
{
lean_object* v_unused_4472_; lean_object* v_unused_4473_; 
v_unused_4472_ = lean_ctor_get(v_a_4455_, 1);
lean_dec(v_unused_4472_);
v_unused_4473_ = lean_ctor_get(v_a_4455_, 0);
lean_dec(v_unused_4473_);
v___x_4465_ = v_a_4455_;
v_isShared_4466_ = v_isSharedCheck_4471_;
goto v_resetjp_4464_;
}
else
{
lean_dec(v_a_4455_);
v___x_4465_ = lean_box(0);
v_isShared_4466_ = v_isSharedCheck_4471_;
goto v_resetjp_4464_;
}
v_resetjp_4464_:
{
lean_object* v___x_4468_; 
if (v_isShared_4466_ == 0)
{
lean_ctor_set(v___x_4465_, 1, v_a_4456_);
v___x_4468_ = v___x_4465_;
goto v_reusejp_4467_;
}
else
{
lean_object* v_reuseFailAlloc_4470_; 
v_reuseFailAlloc_4470_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4470_, 0, v_head_4459_);
lean_ctor_set(v_reuseFailAlloc_4470_, 1, v_a_4456_);
v___x_4468_ = v_reuseFailAlloc_4470_;
goto v_reusejp_4467_;
}
v_reusejp_4467_:
{
v_a_4455_ = v_tail_4460_;
v_a_4456_ = v___x_4468_;
goto _start;
}
}
}
else
{
lean_object* v___x_4474_; lean_object* v___x_4475_; 
v___x_4474_ = l_List_reverse___redArg(v_a_4456_);
v___x_4475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4475_, 0, v___x_4474_);
lean_ctor_set(v___x_4475_, 1, v_a_4455_);
return v___x_4475_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse(lean_object* v_nodes_4478_, lean_object* v_span_4479_){
_start:
{
lean_object* v___x_4485_; lean_object* v___x_4486_; lean_object* v_snd_4487_; 
v___x_4485_ = lean_box(0);
v___x_4486_ = lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_splitElse_spec__0(v_nodes_4478_, v___x_4485_);
v_snd_4487_ = lean_ctor_get(v___x_4486_, 1);
if (lean_obj_tag(v_snd_4487_) == 0)
{
lean_object* v___x_4488_; 
lean_dec_ref(v_span_4479_);
v___x_4488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4488_, 0, v___x_4486_);
return v___x_4488_;
}
else
{
lean_object* v_head_4489_; 
lean_inc_ref(v_snd_4487_);
v_head_4489_ = lean_ctor_get(v_snd_4487_, 0);
lean_inc(v_head_4489_);
if (lean_obj_tag(v_head_4489_) == 0)
{
lean_object* v_fst_4490_; lean_object* v___x_4492_; uint8_t v_isShared_4493_; uint8_t v_isSharedCheck_4503_; 
v_fst_4490_ = lean_ctor_get(v___x_4486_, 0);
v_isSharedCheck_4503_ = !lean_is_exclusive(v___x_4486_);
if (v_isSharedCheck_4503_ == 0)
{
lean_object* v_unused_4504_; 
v_unused_4504_ = lean_ctor_get(v___x_4486_, 1);
lean_dec(v_unused_4504_);
v___x_4492_ = v___x_4486_;
v_isShared_4493_ = v_isSharedCheck_4503_;
goto v_resetjp_4491_;
}
else
{
lean_inc(v_fst_4490_);
lean_dec(v___x_4486_);
v___x_4492_ = lean_box(0);
v_isShared_4493_ = v_isSharedCheck_4503_;
goto v_resetjp_4491_;
}
v_resetjp_4491_:
{
lean_object* v_tail_4494_; lean_object* v_name_4495_; lean_object* v_children_4496_; lean_object* v___x_4497_; uint8_t v___x_4498_; 
v_tail_4494_ = lean_ctor_get(v_snd_4487_, 1);
lean_inc(v_tail_4494_);
lean_dec_ref_known(v_snd_4487_, 2);
v_name_4495_ = lean_ctor_get(v_head_4489_, 0);
lean_inc_ref(v_name_4495_);
v_children_4496_ = lean_ctor_get(v_head_4489_, 2);
lean_inc(v_children_4496_);
lean_dec_ref_known(v_head_4489_, 4);
v___x_4497_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80));
v___x_4498_ = lean_string_dec_eq(v_name_4495_, v___x_4497_);
lean_dec_ref(v_name_4495_);
if (v___x_4498_ == 0)
{
lean_dec(v_children_4496_);
lean_dec(v_tail_4494_);
lean_del_object(v___x_4492_);
lean_dec(v_fst_4490_);
goto v___jp_4480_;
}
else
{
if (lean_obj_tag(v_tail_4494_) == 0)
{
lean_object* v___x_4500_; 
lean_dec_ref(v_span_4479_);
if (v_isShared_4493_ == 0)
{
lean_ctor_set(v___x_4492_, 1, v_children_4496_);
v___x_4500_ = v___x_4492_;
goto v_reusejp_4499_;
}
else
{
lean_object* v_reuseFailAlloc_4502_; 
v_reuseFailAlloc_4502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4502_, 0, v_fst_4490_);
lean_ctor_set(v_reuseFailAlloc_4502_, 1, v_children_4496_);
v___x_4500_ = v_reuseFailAlloc_4502_;
goto v_reusejp_4499_;
}
v_reusejp_4499_:
{
lean_object* v___x_4501_; 
v___x_4501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4501_, 0, v___x_4500_);
return v___x_4501_;
}
}
else
{
lean_dec(v_children_4496_);
lean_dec(v_tail_4494_);
lean_del_object(v___x_4492_);
lean_dec(v_fst_4490_);
goto v___jp_4480_;
}
}
}
}
else
{
lean_dec(v_head_4489_);
lean_dec_ref_known(v_snd_4487_, 2);
lean_dec_ref(v___x_4486_);
goto v___jp_4480_;
}
}
v___jp_4480_:
{
lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; 
v___x_4481_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_4482_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__1));
v___x_4483_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4484_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4479_, v___x_4481_, v___x_4482_, v___x_4483_);
return v___x_4484_;
}
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__20(void){
_start:
{
lean_object* v___x_4527_; lean_object* v___x_4528_; 
v___x_4527_ = lean_unsigned_to_nat(2147483648u);
v___x_4528_ = lean_nat_to_int(v___x_4527_);
return v___x_4528_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__21(void){
_start:
{
lean_object* v___x_4529_; lean_object* v___x_4530_; 
v___x_4529_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__20, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__20_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__20);
v___x_4530_ = lean_int_neg(v___x_4529_);
return v___x_4530_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__22(void){
_start:
{
lean_object* v___x_4531_; lean_object* v___x_4532_; 
v___x_4531_ = lean_unsigned_to_nat(2147483647u);
v___x_4532_ = lean_nat_to_int(v___x_4531_);
return v___x_4532_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(lean_object* v_x_4537_, lean_object* v_x_4538_){
_start:
{
lean_object* v___y_4540_; lean_object* v_zero_4545_; uint8_t v_isZero_4546_; 
v_zero_4545_ = lean_unsigned_to_nat(0u);
v_isZero_4546_ = lean_nat_dec_eq(v_x_4537_, v_zero_4545_);
if (v_isZero_4546_ == 1)
{
if (lean_obj_tag(v_x_4538_) == 0)
{
lean_object* v_span_4547_; 
v_span_4547_ = lean_ctor_get(v_x_4538_, 3);
lean_inc_ref(v_span_4547_);
lean_dec_ref_known(v_x_4538_, 4);
v___y_4540_ = v_span_4547_;
goto v___jp_4539_;
}
else
{
lean_object* v_span_4548_; 
v_span_4548_ = lean_ctor_get(v_x_4538_, 1);
lean_inc_ref(v_span_4548_);
lean_dec_ref_known(v_x_4538_, 2);
v___y_4540_ = v_span_4548_;
goto v___jp_4539_;
}
}
else
{
if (lean_obj_tag(v_x_4538_) == 0)
{
lean_object* v_name_4549_; lean_object* v_attrs_4550_; lean_object* v_children_4551_; lean_object* v_span_4552_; lean_object* v___y_4554_; lean_object* v___x_4565_; uint8_t v___x_4566_; 
v_name_4549_ = lean_ctor_get(v_x_4538_, 0);
lean_inc_ref(v_name_4549_);
v_attrs_4550_ = lean_ctor_get(v_x_4538_, 1);
lean_inc(v_attrs_4550_);
v_children_4551_ = lean_ctor_get(v_x_4538_, 2);
lean_inc(v_children_4551_);
v_span_4552_ = lean_ctor_get(v_x_4538_, 3);
lean_inc_ref(v_span_4552_);
lean_dec_ref_known(v_x_4538_, 4);
v___x_4565_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__0));
v___x_4566_ = lean_string_dec_eq(v_name_4549_, v___x_4565_);
if (v___x_4566_ == 0)
{
lean_object* v___x_4567_; uint8_t v___x_4568_; 
v___x_4567_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__1));
v___x_4568_ = lean_string_dec_eq(v_name_4549_, v___x_4567_);
if (v___x_4568_ == 0)
{
lean_object* v___x_4569_; uint8_t v___x_4570_; 
v___x_4569_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__2));
v___x_4570_ = lean_string_dec_eq(v_name_4549_, v___x_4569_);
if (v___x_4570_ == 0)
{
lean_object* v___x_4571_; uint8_t v___x_4572_; 
v___x_4571_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseElement___closed__1));
v___x_4572_ = lean_string_dec_eq(v_name_4549_, v___x_4571_);
if (v___x_4572_ == 0)
{
lean_object* v___x_4573_; uint8_t v___x_4574_; 
v___x_4573_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__3));
v___x_4574_ = lean_string_dec_eq(v_name_4549_, v___x_4573_);
if (v___x_4574_ == 0)
{
lean_object* v_one_4575_; lean_object* v_n_4576_; lean_object* v___x_4577_; uint8_t v___x_4578_; 
v_one_4575_ = lean_unsigned_to_nat(1u);
v_n_4576_ = lean_nat_sub(v_x_4537_, v_one_4575_);
v___x_4577_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__4));
v___x_4578_ = lean_string_dec_eq(v_name_4549_, v___x_4577_);
if (v___x_4578_ == 0)
{
lean_object* v___x_4579_; 
v___x_4579_ = lp_abraxas_Abraxas_BinOp_fromName(v_name_4549_);
if (lean_obj_tag(v___x_4579_) == 0)
{
lean_object* v___x_4580_; 
v___x_4580_ = lp_abraxas_Abraxas_UnOp_fromName(v_name_4549_);
if (lean_obj_tag(v___x_4580_) == 0)
{
lean_object* v___x_4581_; lean_object* v___x_4582_; lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v___x_4585_; lean_object* v___x_4586_; lean_object* v___x_4587_; 
lean_dec(v_n_4576_);
lean_dec(v_children_4551_);
lean_dec(v_attrs_4550_);
v___x_4581_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5));
v___x_4582_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__6));
v___x_4583_ = lean_string_append(v___x_4582_, v_name_4549_);
lean_dec_ref(v_name_4549_);
v___x_4584_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__4));
v___x_4585_ = lean_string_append(v___x_4583_, v___x_4584_);
v___x_4586_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4587_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4581_, v___x_4585_, v___x_4586_);
return v___x_4587_;
}
else
{
lean_object* v_val_4588_; lean_object* v___x_4589_; lean_object* v___x_4590_; 
v_val_4588_ = lean_ctor_get(v___x_4580_, 0);
lean_inc(v_val_4588_);
lean_dec_ref_known(v___x_4580_, 1);
v___x_4589_ = lean_box(0);
lean_inc_ref(v_span_4552_);
v___x_4590_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4589_, v___x_4589_, v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4590_) == 0)
{
lean_object* v_a_4591_; lean_object* v___x_4593_; uint8_t v_isShared_4594_; uint8_t v_isSharedCheck_4598_; 
lean_dec(v_val_4588_);
lean_dec(v_n_4576_);
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
lean_dec_ref(v_name_4549_);
v_a_4591_ = lean_ctor_get(v___x_4590_, 0);
v_isSharedCheck_4598_ = !lean_is_exclusive(v___x_4590_);
if (v_isSharedCheck_4598_ == 0)
{
v___x_4593_ = v___x_4590_;
v_isShared_4594_ = v_isSharedCheck_4598_;
goto v_resetjp_4592_;
}
else
{
lean_inc(v_a_4591_);
lean_dec(v___x_4590_);
v___x_4593_ = lean_box(0);
v_isShared_4594_ = v_isSharedCheck_4598_;
goto v_resetjp_4592_;
}
v_resetjp_4592_:
{
lean_object* v___x_4596_; 
if (v_isShared_4594_ == 0)
{
v___x_4596_ = v___x_4593_;
goto v_reusejp_4595_;
}
else
{
lean_object* v_reuseFailAlloc_4597_; 
v_reuseFailAlloc_4597_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4597_, 0, v_a_4591_);
v___x_4596_ = v_reuseFailAlloc_4597_;
goto v_reusejp_4595_;
}
v_reusejp_4595_:
{
return v___x_4596_;
}
}
}
else
{
lean_dec_ref_known(v___x_4590_, 1);
if (lean_obj_tag(v_children_4551_) == 0)
{
lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; 
lean_dec(v_val_4588_);
lean_dec(v_n_4576_);
v___x_4599_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__2));
v___x_4600_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__3));
v___x_4601_ = lean_string_append(v___x_4600_, v_name_4549_);
lean_dec_ref(v_name_4549_);
v___x_4602_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__7));
v___x_4603_ = lean_string_append(v___x_4601_, v___x_4602_);
v___x_4604_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4605_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4599_, v___x_4603_, v___x_4604_);
return v___x_4605_;
}
else
{
lean_object* v_tail_4606_; 
v_tail_4606_ = lean_ctor_get(v_children_4551_, 1);
if (lean_obj_tag(v_tail_4606_) == 0)
{
lean_object* v_head_4607_; lean_object* v___x_4608_; 
lean_dec_ref(v_name_4549_);
v_head_4607_ = lean_ctor_get(v_children_4551_, 0);
lean_inc(v_head_4607_);
lean_dec_ref_known(v_children_4551_, 2);
v___x_4608_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_4576_, v_head_4607_);
lean_dec(v_n_4576_);
if (lean_obj_tag(v___x_4608_) == 0)
{
lean_dec(v_val_4588_);
lean_dec_ref(v_span_4552_);
return v___x_4608_;
}
else
{
lean_object* v_a_4609_; lean_object* v___x_4611_; uint8_t v_isShared_4612_; uint8_t v_isSharedCheck_4618_; 
v_a_4609_ = lean_ctor_get(v___x_4608_, 0);
v_isSharedCheck_4618_ = !lean_is_exclusive(v___x_4608_);
if (v_isSharedCheck_4618_ == 0)
{
v___x_4611_ = v___x_4608_;
v_isShared_4612_ = v_isSharedCheck_4618_;
goto v_resetjp_4610_;
}
else
{
lean_inc(v_a_4609_);
lean_dec(v___x_4608_);
v___x_4611_ = lean_box(0);
v_isShared_4612_ = v_isSharedCheck_4618_;
goto v_resetjp_4610_;
}
v_resetjp_4610_:
{
lean_object* v___x_4613_; uint8_t v___x_4614_; lean_object* v___x_4616_; 
v___x_4613_ = lean_alloc_ctor(7, 2, 1);
lean_ctor_set(v___x_4613_, 0, v_a_4609_);
lean_ctor_set(v___x_4613_, 1, v_span_4552_);
v___x_4614_ = lean_unbox(v_val_4588_);
lean_dec(v_val_4588_);
lean_ctor_set_uint8(v___x_4613_, sizeof(void*)*2, v___x_4614_);
if (v_isShared_4612_ == 0)
{
lean_ctor_set(v___x_4611_, 0, v___x_4613_);
v___x_4616_ = v___x_4611_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4617_; 
v_reuseFailAlloc_4617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4617_, 0, v___x_4613_);
v___x_4616_ = v_reuseFailAlloc_4617_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
return v___x_4616_;
}
}
}
}
else
{
lean_object* v___x_4619_; lean_object* v___x_4620_; lean_object* v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; lean_object* v___x_4624_; lean_object* v___x_4625_; 
lean_dec_ref_known(v_children_4551_, 2);
lean_dec(v_val_4588_);
lean_dec(v_n_4576_);
v___x_4619_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__2));
v___x_4620_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__3));
v___x_4621_ = lean_string_append(v___x_4620_, v_name_4549_);
lean_dec_ref(v_name_4549_);
v___x_4622_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__8));
v___x_4623_ = lean_string_append(v___x_4621_, v___x_4622_);
v___x_4624_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4625_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4619_, v___x_4623_, v___x_4624_);
return v___x_4625_;
}
}
}
}
}
else
{
lean_object* v_val_4626_; lean_object* v___x_4627_; lean_object* v___x_4628_; 
v_val_4626_ = lean_ctor_get(v___x_4579_, 0);
lean_inc(v_val_4626_);
lean_dec_ref_known(v___x_4579_, 1);
v___x_4627_ = lean_box(0);
lean_inc_ref(v_span_4552_);
v___x_4628_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4627_, v___x_4627_, v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4628_) == 0)
{
lean_object* v_a_4629_; lean_object* v___x_4631_; uint8_t v_isShared_4632_; uint8_t v_isSharedCheck_4636_; 
lean_dec(v_val_4626_);
lean_dec(v_n_4576_);
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
lean_dec_ref(v_name_4549_);
v_a_4629_ = lean_ctor_get(v___x_4628_, 0);
v_isSharedCheck_4636_ = !lean_is_exclusive(v___x_4628_);
if (v_isSharedCheck_4636_ == 0)
{
v___x_4631_ = v___x_4628_;
v_isShared_4632_ = v_isSharedCheck_4636_;
goto v_resetjp_4630_;
}
else
{
lean_inc(v_a_4629_);
lean_dec(v___x_4628_);
v___x_4631_ = lean_box(0);
v_isShared_4632_ = v_isSharedCheck_4636_;
goto v_resetjp_4630_;
}
v_resetjp_4630_:
{
lean_object* v___x_4634_; 
if (v_isShared_4632_ == 0)
{
v___x_4634_ = v___x_4631_;
goto v_reusejp_4633_;
}
else
{
lean_object* v_reuseFailAlloc_4635_; 
v_reuseFailAlloc_4635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4635_, 0, v_a_4629_);
v___x_4634_ = v_reuseFailAlloc_4635_;
goto v_reusejp_4633_;
}
v_reusejp_4633_:
{
return v___x_4634_;
}
}
}
else
{
lean_dec_ref_known(v___x_4628_, 1);
if (lean_obj_tag(v_children_4551_) == 0)
{
lean_object* v___x_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; 
lean_dec(v_val_4626_);
lean_dec(v_n_4576_);
v___x_4637_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__2));
v___x_4638_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__3));
v___x_4639_ = lean_string_append(v___x_4638_, v_name_4549_);
lean_dec_ref(v_name_4549_);
v___x_4640_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__9));
v___x_4641_ = lean_string_append(v___x_4639_, v___x_4640_);
v___x_4642_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4643_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4637_, v___x_4641_, v___x_4642_);
return v___x_4643_;
}
else
{
lean_object* v_tail_4644_; 
v_tail_4644_ = lean_ctor_get(v_children_4551_, 1);
lean_inc(v_tail_4644_);
if (lean_obj_tag(v_tail_4644_) == 1)
{
lean_object* v_tail_4645_; 
v_tail_4645_ = lean_ctor_get(v_tail_4644_, 1);
if (lean_obj_tag(v_tail_4645_) == 0)
{
lean_object* v_head_4646_; lean_object* v_head_4647_; lean_object* v___x_4648_; 
lean_dec_ref(v_name_4549_);
v_head_4646_ = lean_ctor_get(v_children_4551_, 0);
lean_inc(v_head_4646_);
lean_dec_ref_known(v_children_4551_, 2);
v_head_4647_ = lean_ctor_get(v_tail_4644_, 0);
lean_inc(v_head_4647_);
lean_dec_ref_known(v_tail_4644_, 2);
v___x_4648_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_4576_, v_head_4646_);
if (lean_obj_tag(v___x_4648_) == 0)
{
lean_dec(v_head_4647_);
lean_dec(v_val_4626_);
lean_dec(v_n_4576_);
lean_dec_ref(v_span_4552_);
return v___x_4648_;
}
else
{
lean_object* v_a_4649_; lean_object* v___x_4650_; 
v_a_4649_ = lean_ctor_get(v___x_4648_, 0);
lean_inc(v_a_4649_);
lean_dec_ref_known(v___x_4648_, 1);
v___x_4650_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_4576_, v_head_4647_);
lean_dec(v_n_4576_);
if (lean_obj_tag(v___x_4650_) == 0)
{
lean_dec(v_a_4649_);
lean_dec(v_val_4626_);
lean_dec_ref(v_span_4552_);
return v___x_4650_;
}
else
{
lean_object* v_a_4651_; lean_object* v___x_4653_; uint8_t v_isShared_4654_; uint8_t v_isSharedCheck_4660_; 
v_a_4651_ = lean_ctor_get(v___x_4650_, 0);
v_isSharedCheck_4660_ = !lean_is_exclusive(v___x_4650_);
if (v_isSharedCheck_4660_ == 0)
{
v___x_4653_ = v___x_4650_;
v_isShared_4654_ = v_isSharedCheck_4660_;
goto v_resetjp_4652_;
}
else
{
lean_inc(v_a_4651_);
lean_dec(v___x_4650_);
v___x_4653_ = lean_box(0);
v_isShared_4654_ = v_isSharedCheck_4660_;
goto v_resetjp_4652_;
}
v_resetjp_4652_:
{
lean_object* v___x_4655_; uint8_t v___x_4656_; lean_object* v___x_4658_; 
v___x_4655_ = lean_alloc_ctor(6, 3, 1);
lean_ctor_set(v___x_4655_, 0, v_a_4649_);
lean_ctor_set(v___x_4655_, 1, v_a_4651_);
lean_ctor_set(v___x_4655_, 2, v_span_4552_);
v___x_4656_ = lean_unbox(v_val_4626_);
lean_dec(v_val_4626_);
lean_ctor_set_uint8(v___x_4655_, sizeof(void*)*3, v___x_4656_);
if (v_isShared_4654_ == 0)
{
lean_ctor_set(v___x_4653_, 0, v___x_4655_);
v___x_4658_ = v___x_4653_;
goto v_reusejp_4657_;
}
else
{
lean_object* v_reuseFailAlloc_4659_; 
v_reuseFailAlloc_4659_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4659_, 0, v___x_4655_);
v___x_4658_ = v_reuseFailAlloc_4659_;
goto v_reusejp_4657_;
}
v_reusejp_4657_:
{
return v___x_4658_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_4644_, 2);
lean_dec_ref_known(v_children_4551_, 2);
lean_dec(v_val_4626_);
lean_dec(v_n_4576_);
goto v___jp_4557_;
}
}
else
{
lean_dec_ref_known(v_children_4551_, 2);
lean_dec(v_tail_4644_);
lean_dec(v_val_4626_);
lean_dec(v_n_4576_);
goto v___jp_4557_;
}
}
}
}
}
else
{
lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v___x_4663_; 
lean_dec_ref(v_name_4549_);
v___x_4661_ = lean_box(0);
v___x_4662_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10));
lean_inc_ref(v_span_4552_);
v___x_4663_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4662_, v___x_4662_, v_attrs_4550_, v_span_4552_);
if (lean_obj_tag(v___x_4663_) == 0)
{
lean_object* v_a_4664_; lean_object* v___x_4666_; uint8_t v_isShared_4667_; uint8_t v_isSharedCheck_4671_; 
lean_dec(v_n_4576_);
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
lean_dec(v_attrs_4550_);
v_a_4664_ = lean_ctor_get(v___x_4663_, 0);
v_isSharedCheck_4671_ = !lean_is_exclusive(v___x_4663_);
if (v_isSharedCheck_4671_ == 0)
{
v___x_4666_ = v___x_4663_;
v_isShared_4667_ = v_isSharedCheck_4671_;
goto v_resetjp_4665_;
}
else
{
lean_inc(v_a_4664_);
lean_dec(v___x_4663_);
v___x_4666_ = lean_box(0);
v_isShared_4667_ = v_isSharedCheck_4671_;
goto v_resetjp_4665_;
}
v_resetjp_4665_:
{
lean_object* v___x_4669_; 
if (v_isShared_4667_ == 0)
{
v___x_4669_ = v___x_4666_;
goto v_reusejp_4668_;
}
else
{
lean_object* v_reuseFailAlloc_4670_; 
v_reuseFailAlloc_4670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4670_, 0, v_a_4664_);
v___x_4669_ = v_reuseFailAlloc_4670_;
goto v_reusejp_4668_;
}
v_reusejp_4668_:
{
return v___x_4669_;
}
}
}
else
{
lean_object* v___x_4672_; 
lean_dec_ref_known(v___x_4663_, 1);
lean_inc_ref(v_span_4552_);
v___x_4672_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4672_) == 0)
{
lean_object* v_a_4673_; lean_object* v___x_4675_; uint8_t v_isShared_4676_; uint8_t v_isSharedCheck_4680_; 
lean_dec(v_n_4576_);
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
v_a_4673_ = lean_ctor_get(v___x_4672_, 0);
v_isSharedCheck_4680_ = !lean_is_exclusive(v___x_4672_);
if (v_isSharedCheck_4680_ == 0)
{
v___x_4675_ = v___x_4672_;
v_isShared_4676_ = v_isSharedCheck_4680_;
goto v_resetjp_4674_;
}
else
{
lean_inc(v_a_4673_);
lean_dec(v___x_4672_);
v___x_4675_ = lean_box(0);
v_isShared_4676_ = v_isSharedCheck_4680_;
goto v_resetjp_4674_;
}
v_resetjp_4674_:
{
lean_object* v___x_4678_; 
if (v_isShared_4676_ == 0)
{
v___x_4678_ = v___x_4675_;
goto v_reusejp_4677_;
}
else
{
lean_object* v_reuseFailAlloc_4679_; 
v_reuseFailAlloc_4679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4679_, 0, v_a_4673_);
v___x_4678_ = v_reuseFailAlloc_4679_;
goto v_reusejp_4677_;
}
v_reusejp_4677_:
{
return v___x_4678_;
}
}
}
else
{
lean_object* v_a_4681_; lean_object* v___x_4682_; 
v_a_4681_ = lean_ctor_get(v___x_4672_, 0);
lean_inc(v_a_4681_);
lean_dec_ref_known(v___x_4672_, 1);
v___x_4682_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExpr_spec__0(v_n_4576_, v_children_4551_, v___x_4661_);
lean_dec(v_n_4576_);
if (lean_obj_tag(v___x_4682_) == 0)
{
lean_object* v_a_4683_; lean_object* v___x_4685_; uint8_t v_isShared_4686_; uint8_t v_isSharedCheck_4690_; 
lean_dec(v_a_4681_);
lean_dec_ref(v_span_4552_);
v_a_4683_ = lean_ctor_get(v___x_4682_, 0);
v_isSharedCheck_4690_ = !lean_is_exclusive(v___x_4682_);
if (v_isSharedCheck_4690_ == 0)
{
v___x_4685_ = v___x_4682_;
v_isShared_4686_ = v_isSharedCheck_4690_;
goto v_resetjp_4684_;
}
else
{
lean_inc(v_a_4683_);
lean_dec(v___x_4682_);
v___x_4685_ = lean_box(0);
v_isShared_4686_ = v_isSharedCheck_4690_;
goto v_resetjp_4684_;
}
v_resetjp_4684_:
{
lean_object* v___x_4688_; 
if (v_isShared_4686_ == 0)
{
v___x_4688_ = v___x_4685_;
goto v_reusejp_4687_;
}
else
{
lean_object* v_reuseFailAlloc_4689_; 
v_reuseFailAlloc_4689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4689_, 0, v_a_4683_);
v___x_4688_ = v_reuseFailAlloc_4689_;
goto v_reusejp_4687_;
}
v_reusejp_4687_:
{
return v___x_4688_;
}
}
}
else
{
lean_object* v_a_4691_; lean_object* v___x_4693_; uint8_t v_isShared_4694_; uint8_t v_isSharedCheck_4699_; 
v_a_4691_ = lean_ctor_get(v___x_4682_, 0);
v_isSharedCheck_4699_ = !lean_is_exclusive(v___x_4682_);
if (v_isSharedCheck_4699_ == 0)
{
v___x_4693_ = v___x_4682_;
v_isShared_4694_ = v_isSharedCheck_4699_;
goto v_resetjp_4692_;
}
else
{
lean_inc(v_a_4691_);
lean_dec(v___x_4682_);
v___x_4693_ = lean_box(0);
v_isShared_4694_ = v_isSharedCheck_4699_;
goto v_resetjp_4692_;
}
v_resetjp_4692_:
{
lean_object* v___x_4695_; lean_object* v___x_4697_; 
v___x_4695_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_4695_, 0, v_a_4681_);
lean_ctor_set(v___x_4695_, 1, v_a_4691_);
lean_ctor_set(v___x_4695_, 2, v_span_4552_);
if (v_isShared_4694_ == 0)
{
lean_ctor_set(v___x_4693_, 0, v___x_4695_);
v___x_4697_ = v___x_4693_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4698_; 
v_reuseFailAlloc_4698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4698_, 0, v___x_4695_);
v___x_4697_ = v_reuseFailAlloc_4698_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
return v___x_4697_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4700_; lean_object* v___x_4701_; 
lean_dec(v_children_4551_);
lean_dec_ref(v_name_4549_);
v___x_4700_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10));
lean_inc_ref(v_span_4552_);
v___x_4701_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4700_, v___x_4700_, v_attrs_4550_, v_span_4552_);
if (lean_obj_tag(v___x_4701_) == 0)
{
lean_object* v_a_4702_; lean_object* v___x_4704_; uint8_t v_isShared_4705_; uint8_t v_isSharedCheck_4709_; 
lean_dec_ref(v_span_4552_);
lean_dec(v_attrs_4550_);
v_a_4702_ = lean_ctor_get(v___x_4701_, 0);
v_isSharedCheck_4709_ = !lean_is_exclusive(v___x_4701_);
if (v_isSharedCheck_4709_ == 0)
{
v___x_4704_ = v___x_4701_;
v_isShared_4705_ = v_isSharedCheck_4709_;
goto v_resetjp_4703_;
}
else
{
lean_inc(v_a_4702_);
lean_dec(v___x_4701_);
v___x_4704_ = lean_box(0);
v_isShared_4705_ = v_isSharedCheck_4709_;
goto v_resetjp_4703_;
}
v_resetjp_4703_:
{
lean_object* v___x_4707_; 
if (v_isShared_4705_ == 0)
{
v___x_4707_ = v___x_4704_;
goto v_reusejp_4706_;
}
else
{
lean_object* v_reuseFailAlloc_4708_; 
v_reuseFailAlloc_4708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4708_, 0, v_a_4702_);
v___x_4707_ = v_reuseFailAlloc_4708_;
goto v_reusejp_4706_;
}
v_reusejp_4706_:
{
return v___x_4707_;
}
}
}
else
{
lean_object* v___x_4710_; 
lean_dec_ref_known(v___x_4701_, 1);
lean_inc_ref(v_span_4552_);
v___x_4710_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4710_) == 0)
{
lean_object* v_a_4711_; lean_object* v___x_4713_; uint8_t v_isShared_4714_; uint8_t v_isSharedCheck_4718_; 
lean_dec_ref(v_span_4552_);
v_a_4711_ = lean_ctor_get(v___x_4710_, 0);
v_isSharedCheck_4718_ = !lean_is_exclusive(v___x_4710_);
if (v_isSharedCheck_4718_ == 0)
{
v___x_4713_ = v___x_4710_;
v_isShared_4714_ = v_isSharedCheck_4718_;
goto v_resetjp_4712_;
}
else
{
lean_inc(v_a_4711_);
lean_dec(v___x_4710_);
v___x_4713_ = lean_box(0);
v_isShared_4714_ = v_isSharedCheck_4718_;
goto v_resetjp_4712_;
}
v_resetjp_4712_:
{
lean_object* v___x_4716_; 
if (v_isShared_4714_ == 0)
{
v___x_4716_ = v___x_4713_;
goto v_reusejp_4715_;
}
else
{
lean_object* v_reuseFailAlloc_4717_; 
v_reuseFailAlloc_4717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4717_, 0, v_a_4711_);
v___x_4716_ = v_reuseFailAlloc_4717_;
goto v_reusejp_4715_;
}
v_reusejp_4715_:
{
return v___x_4716_;
}
}
}
else
{
lean_object* v_a_4719_; lean_object* v___x_4721_; uint8_t v_isShared_4722_; uint8_t v_isSharedCheck_4727_; 
v_a_4719_ = lean_ctor_get(v___x_4710_, 0);
v_isSharedCheck_4727_ = !lean_is_exclusive(v___x_4710_);
if (v_isSharedCheck_4727_ == 0)
{
v___x_4721_ = v___x_4710_;
v_isShared_4722_ = v_isSharedCheck_4727_;
goto v_resetjp_4720_;
}
else
{
lean_inc(v_a_4719_);
lean_dec(v___x_4710_);
v___x_4721_ = lean_box(0);
v_isShared_4722_ = v_isSharedCheck_4727_;
goto v_resetjp_4720_;
}
v_resetjp_4720_:
{
lean_object* v___x_4723_; lean_object* v___x_4725_; 
v___x_4723_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4723_, 0, v_a_4719_);
lean_ctor_set(v___x_4723_, 1, v_span_4552_);
if (v_isShared_4722_ == 0)
{
lean_ctor_set(v___x_4721_, 0, v___x_4723_);
v___x_4725_ = v___x_4721_;
goto v_reusejp_4724_;
}
else
{
lean_object* v_reuseFailAlloc_4726_; 
v_reuseFailAlloc_4726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4726_, 0, v___x_4723_);
v___x_4725_ = v_reuseFailAlloc_4726_;
goto v_reusejp_4724_;
}
v_reusejp_4724_:
{
return v___x_4725_;
}
}
}
}
}
}
else
{
lean_object* v___x_4728_; lean_object* v___x_4729_; 
lean_dec_ref(v_name_4549_);
v___x_4728_ = lean_box(0);
lean_inc_ref(v_span_4552_);
v___x_4729_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4728_, v___x_4728_, v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4729_) == 0)
{
lean_object* v_a_4730_; lean_object* v___x_4732_; uint8_t v_isShared_4733_; uint8_t v_isSharedCheck_4737_; 
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
v_a_4730_ = lean_ctor_get(v___x_4729_, 0);
v_isSharedCheck_4737_ = !lean_is_exclusive(v___x_4729_);
if (v_isSharedCheck_4737_ == 0)
{
v___x_4732_ = v___x_4729_;
v_isShared_4733_ = v_isSharedCheck_4737_;
goto v_resetjp_4731_;
}
else
{
lean_inc(v_a_4730_);
lean_dec(v___x_4729_);
v___x_4732_ = lean_box(0);
v_isShared_4733_ = v_isSharedCheck_4737_;
goto v_resetjp_4731_;
}
v_resetjp_4731_:
{
lean_object* v___x_4735_; 
if (v_isShared_4733_ == 0)
{
v___x_4735_ = v___x_4732_;
goto v_reusejp_4734_;
}
else
{
lean_object* v_reuseFailAlloc_4736_; 
v_reuseFailAlloc_4736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4736_, 0, v_a_4730_);
v___x_4735_ = v_reuseFailAlloc_4736_;
goto v_reusejp_4734_;
}
v_reusejp_4734_:
{
return v___x_4735_;
}
}
}
else
{
lean_object* v___x_4738_; 
lean_dec_ref_known(v___x_4729_, 1);
lean_inc_ref(v_span_4552_);
v___x_4738_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf(v_children_4551_, v_span_4552_);
if (lean_obj_tag(v___x_4738_) == 0)
{
lean_object* v_a_4739_; lean_object* v___x_4741_; uint8_t v_isShared_4742_; uint8_t v_isSharedCheck_4746_; 
lean_dec_ref(v_span_4552_);
v_a_4739_ = lean_ctor_get(v___x_4738_, 0);
v_isSharedCheck_4746_ = !lean_is_exclusive(v___x_4738_);
if (v_isSharedCheck_4746_ == 0)
{
v___x_4741_ = v___x_4738_;
v_isShared_4742_ = v_isSharedCheck_4746_;
goto v_resetjp_4740_;
}
else
{
lean_inc(v_a_4739_);
lean_dec(v___x_4738_);
v___x_4741_ = lean_box(0);
v_isShared_4742_ = v_isSharedCheck_4746_;
goto v_resetjp_4740_;
}
v_resetjp_4740_:
{
lean_object* v___x_4744_; 
if (v_isShared_4742_ == 0)
{
v___x_4744_ = v___x_4741_;
goto v_reusejp_4743_;
}
else
{
lean_object* v_reuseFailAlloc_4745_; 
v_reuseFailAlloc_4745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4745_, 0, v_a_4739_);
v___x_4744_ = v_reuseFailAlloc_4745_;
goto v_reusejp_4743_;
}
v_reusejp_4743_:
{
return v___x_4744_;
}
}
}
else
{
lean_object* v_a_4747_; lean_object* v___x_4748_; 
v_a_4747_ = lean_ctor_get(v___x_4738_, 0);
lean_inc(v_a_4747_);
lean_dec_ref_known(v___x_4738_, 1);
lean_inc_ref(v_span_4552_);
v___x_4748_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_decodeString(v_a_4747_, v_span_4552_);
if (lean_obj_tag(v___x_4748_) == 0)
{
lean_object* v_a_4749_; lean_object* v___x_4751_; uint8_t v_isShared_4752_; uint8_t v_isSharedCheck_4756_; 
lean_dec_ref(v_span_4552_);
v_a_4749_ = lean_ctor_get(v___x_4748_, 0);
v_isSharedCheck_4756_ = !lean_is_exclusive(v___x_4748_);
if (v_isSharedCheck_4756_ == 0)
{
v___x_4751_ = v___x_4748_;
v_isShared_4752_ = v_isSharedCheck_4756_;
goto v_resetjp_4750_;
}
else
{
lean_inc(v_a_4749_);
lean_dec(v___x_4748_);
v___x_4751_ = lean_box(0);
v_isShared_4752_ = v_isSharedCheck_4756_;
goto v_resetjp_4750_;
}
v_resetjp_4750_:
{
lean_object* v___x_4754_; 
if (v_isShared_4752_ == 0)
{
v___x_4754_ = v___x_4751_;
goto v_reusejp_4753_;
}
else
{
lean_object* v_reuseFailAlloc_4755_; 
v_reuseFailAlloc_4755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4755_, 0, v_a_4749_);
v___x_4754_ = v_reuseFailAlloc_4755_;
goto v_reusejp_4753_;
}
v_reusejp_4753_:
{
return v___x_4754_;
}
}
}
else
{
lean_object* v_a_4757_; lean_object* v___x_4759_; uint8_t v_isShared_4760_; uint8_t v_isSharedCheck_4765_; 
v_a_4757_ = lean_ctor_get(v___x_4748_, 0);
v_isSharedCheck_4765_ = !lean_is_exclusive(v___x_4748_);
if (v_isSharedCheck_4765_ == 0)
{
v___x_4759_ = v___x_4748_;
v_isShared_4760_ = v_isSharedCheck_4765_;
goto v_resetjp_4758_;
}
else
{
lean_inc(v_a_4757_);
lean_dec(v___x_4748_);
v___x_4759_ = lean_box(0);
v_isShared_4760_ = v_isSharedCheck_4765_;
goto v_resetjp_4758_;
}
v_resetjp_4758_:
{
lean_object* v___x_4761_; lean_object* v___x_4763_; 
v___x_4761_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4761_, 0, v_a_4757_);
lean_ctor_set(v___x_4761_, 1, v_span_4552_);
if (v_isShared_4760_ == 0)
{
lean_ctor_set(v___x_4759_, 0, v___x_4761_);
v___x_4763_ = v___x_4759_;
goto v_reusejp_4762_;
}
else
{
lean_object* v_reuseFailAlloc_4764_; 
v_reuseFailAlloc_4764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4764_, 0, v___x_4761_);
v___x_4763_ = v_reuseFailAlloc_4764_;
goto v_reusejp_4762_;
}
v_reusejp_4762_:
{
return v___x_4763_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4766_; lean_object* v___x_4767_; 
lean_dec_ref(v_name_4549_);
v___x_4766_ = lean_box(0);
lean_inc_ref(v_span_4552_);
v___x_4767_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4766_, v___x_4766_, v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4767_) == 0)
{
lean_object* v_a_4768_; lean_object* v___x_4770_; uint8_t v_isShared_4771_; uint8_t v_isSharedCheck_4775_; 
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
v_a_4768_ = lean_ctor_get(v___x_4767_, 0);
v_isSharedCheck_4775_ = !lean_is_exclusive(v___x_4767_);
if (v_isSharedCheck_4775_ == 0)
{
v___x_4770_ = v___x_4767_;
v_isShared_4771_ = v_isSharedCheck_4775_;
goto v_resetjp_4769_;
}
else
{
lean_inc(v_a_4768_);
lean_dec(v___x_4767_);
v___x_4770_ = lean_box(0);
v_isShared_4771_ = v_isSharedCheck_4775_;
goto v_resetjp_4769_;
}
v_resetjp_4769_:
{
lean_object* v___x_4773_; 
if (v_isShared_4771_ == 0)
{
v___x_4773_ = v___x_4770_;
goto v_reusejp_4772_;
}
else
{
lean_object* v_reuseFailAlloc_4774_; 
v_reuseFailAlloc_4774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4774_, 0, v_a_4768_);
v___x_4773_ = v_reuseFailAlloc_4774_;
goto v_reusejp_4772_;
}
v_reusejp_4772_:
{
return v___x_4773_;
}
}
}
else
{
lean_object* v___x_4776_; 
lean_dec_ref_known(v___x_4767_, 1);
lean_inc_ref(v_span_4552_);
v___x_4776_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf(v_children_4551_, v_span_4552_);
if (lean_obj_tag(v___x_4776_) == 0)
{
lean_object* v_a_4777_; lean_object* v___x_4779_; uint8_t v_isShared_4780_; uint8_t v_isSharedCheck_4784_; 
lean_dec_ref(v_span_4552_);
v_a_4777_ = lean_ctor_get(v___x_4776_, 0);
v_isSharedCheck_4784_ = !lean_is_exclusive(v___x_4776_);
if (v_isSharedCheck_4784_ == 0)
{
v___x_4779_ = v___x_4776_;
v_isShared_4780_ = v_isSharedCheck_4784_;
goto v_resetjp_4778_;
}
else
{
lean_inc(v_a_4777_);
lean_dec(v___x_4776_);
v___x_4779_ = lean_box(0);
v_isShared_4780_ = v_isSharedCheck_4784_;
goto v_resetjp_4778_;
}
v_resetjp_4778_:
{
lean_object* v___x_4782_; 
if (v_isShared_4780_ == 0)
{
v___x_4782_ = v___x_4779_;
goto v_reusejp_4781_;
}
else
{
lean_object* v_reuseFailAlloc_4783_; 
v_reuseFailAlloc_4783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4783_, 0, v_a_4777_);
v___x_4782_ = v_reuseFailAlloc_4783_;
goto v_reusejp_4781_;
}
v_reusejp_4781_:
{
return v___x_4782_;
}
}
}
else
{
lean_object* v_a_4785_; lean_object* v___x_4787_; uint8_t v_isShared_4788_; uint8_t v_isSharedCheck_4812_; 
v_a_4785_ = lean_ctor_get(v___x_4776_, 0);
v_isSharedCheck_4812_ = !lean_is_exclusive(v___x_4776_);
if (v_isSharedCheck_4812_ == 0)
{
v___x_4787_ = v___x_4776_;
v_isShared_4788_ = v_isSharedCheck_4812_;
goto v_resetjp_4786_;
}
else
{
lean_inc(v_a_4785_);
lean_dec(v___x_4776_);
v___x_4787_ = lean_box(0);
v_isShared_4788_ = v_isSharedCheck_4812_;
goto v_resetjp_4786_;
}
v_resetjp_4786_:
{
lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; uint8_t v___x_4794_; 
v___x_4789_ = lean_string_utf8_byte_size(v_a_4785_);
v___x_4790_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4790_, 0, v_a_4785_);
lean_ctor_set(v___x_4790_, 1, v_zero_4545_);
lean_ctor_set(v___x_4790_, 2, v___x_4789_);
v___x_4791_ = l_String_Slice_trimAscii(v___x_4790_);
v___x_4792_ = l_String_Slice_toString(v___x_4791_);
lean_dec_ref(v___x_4791_);
v___x_4793_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__26));
v___x_4794_ = lean_string_dec_eq(v___x_4792_, v___x_4793_);
if (v___x_4794_ == 0)
{
lean_object* v___x_4795_; uint8_t v___x_4796_; 
v___x_4795_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__83));
v___x_4796_ = lean_string_dec_eq(v___x_4792_, v___x_4795_);
if (v___x_4796_ == 0)
{
lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v___x_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4802_; lean_object* v___x_4803_; 
lean_del_object(v___x_4787_);
v___x_4797_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11));
v___x_4798_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__12));
v___x_4799_ = lean_string_append(v___x_4798_, v___x_4792_);
lean_dec_ref(v___x_4792_);
v___x_4800_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_4801_ = lean_string_append(v___x_4799_, v___x_4800_);
v___x_4802_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__13));
v___x_4803_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4797_, v___x_4801_, v___x_4802_);
return v___x_4803_;
}
else
{
lean_object* v___x_4804_; lean_object* v___x_4806_; 
lean_dec_ref(v___x_4792_);
v___x_4804_ = lean_alloc_ctor(2, 1, 1);
lean_ctor_set(v___x_4804_, 0, v_span_4552_);
lean_ctor_set_uint8(v___x_4804_, sizeof(void*)*1, v___x_4794_);
if (v_isShared_4788_ == 0)
{
lean_ctor_set(v___x_4787_, 0, v___x_4804_);
v___x_4806_ = v___x_4787_;
goto v_reusejp_4805_;
}
else
{
lean_object* v_reuseFailAlloc_4807_; 
v_reuseFailAlloc_4807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4807_, 0, v___x_4804_);
v___x_4806_ = v_reuseFailAlloc_4807_;
goto v_reusejp_4805_;
}
v_reusejp_4805_:
{
return v___x_4806_;
}
}
}
else
{
lean_object* v___x_4808_; lean_object* v___x_4810_; 
lean_dec_ref(v___x_4792_);
v___x_4808_ = lean_alloc_ctor(2, 1, 1);
lean_ctor_set(v___x_4808_, 0, v_span_4552_);
lean_ctor_set_uint8(v___x_4808_, sizeof(void*)*1, v___x_4794_);
if (v_isShared_4788_ == 0)
{
lean_ctor_set(v___x_4787_, 0, v___x_4808_);
v___x_4810_ = v___x_4787_;
goto v_reusejp_4809_;
}
else
{
lean_object* v_reuseFailAlloc_4811_; 
v_reuseFailAlloc_4811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4811_, 0, v___x_4808_);
v___x_4810_ = v_reuseFailAlloc_4811_;
goto v_reusejp_4809_;
}
v_reusejp_4809_:
{
return v___x_4810_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4813_; lean_object* v___x_4814_; 
lean_dec_ref(v_name_4549_);
v___x_4813_ = lean_box(0);
lean_inc_ref(v_span_4552_);
v___x_4814_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4813_, v___x_4813_, v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4814_) == 0)
{
lean_object* v_a_4815_; lean_object* v___x_4817_; uint8_t v_isShared_4818_; uint8_t v_isSharedCheck_4822_; 
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
v_a_4815_ = lean_ctor_get(v___x_4814_, 0);
v_isSharedCheck_4822_ = !lean_is_exclusive(v___x_4814_);
if (v_isSharedCheck_4822_ == 0)
{
v___x_4817_ = v___x_4814_;
v_isShared_4818_ = v_isSharedCheck_4822_;
goto v_resetjp_4816_;
}
else
{
lean_inc(v_a_4815_);
lean_dec(v___x_4814_);
v___x_4817_ = lean_box(0);
v_isShared_4818_ = v_isSharedCheck_4822_;
goto v_resetjp_4816_;
}
v_resetjp_4816_:
{
lean_object* v___x_4820_; 
if (v_isShared_4818_ == 0)
{
v___x_4820_ = v___x_4817_;
goto v_reusejp_4819_;
}
else
{
lean_object* v_reuseFailAlloc_4821_; 
v_reuseFailAlloc_4821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4821_, 0, v_a_4815_);
v___x_4820_ = v_reuseFailAlloc_4821_;
goto v_reusejp_4819_;
}
v_reusejp_4819_:
{
return v___x_4820_;
}
}
}
else
{
lean_object* v___x_4823_; 
lean_dec_ref_known(v___x_4814_, 1);
lean_inc_ref(v_span_4552_);
v___x_4823_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf(v_children_4551_, v_span_4552_);
if (lean_obj_tag(v___x_4823_) == 0)
{
lean_object* v_a_4824_; lean_object* v___x_4826_; uint8_t v_isShared_4827_; uint8_t v_isSharedCheck_4831_; 
lean_dec_ref(v_span_4552_);
v_a_4824_ = lean_ctor_get(v___x_4823_, 0);
v_isSharedCheck_4831_ = !lean_is_exclusive(v___x_4823_);
if (v_isSharedCheck_4831_ == 0)
{
v___x_4826_ = v___x_4823_;
v_isShared_4827_ = v_isSharedCheck_4831_;
goto v_resetjp_4825_;
}
else
{
lean_inc(v_a_4824_);
lean_dec(v___x_4823_);
v___x_4826_ = lean_box(0);
v_isShared_4827_ = v_isSharedCheck_4831_;
goto v_resetjp_4825_;
}
v_resetjp_4825_:
{
lean_object* v___x_4829_; 
if (v_isShared_4827_ == 0)
{
v___x_4829_ = v___x_4826_;
goto v_reusejp_4828_;
}
else
{
lean_object* v_reuseFailAlloc_4830_; 
v_reuseFailAlloc_4830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4830_, 0, v_a_4824_);
v___x_4829_ = v_reuseFailAlloc_4830_;
goto v_reusejp_4828_;
}
v_reusejp_4828_:
{
return v___x_4829_;
}
}
}
else
{
lean_object* v_a_4832_; lean_object* v___x_4834_; uint8_t v_isShared_4835_; uint8_t v_isSharedCheck_4878_; 
v_a_4832_ = lean_ctor_get(v___x_4823_, 0);
v_isSharedCheck_4878_ = !lean_is_exclusive(v___x_4823_);
if (v_isSharedCheck_4878_ == 0)
{
v___x_4834_ = v___x_4823_;
v_isShared_4835_ = v_isSharedCheck_4878_;
goto v_resetjp_4833_;
}
else
{
lean_inc(v_a_4832_);
lean_dec(v___x_4823_);
v___x_4834_ = lean_box(0);
v_isShared_4835_ = v_isSharedCheck_4878_;
goto v_resetjp_4833_;
}
v_resetjp_4833_:
{
lean_object* v___x_4836_; lean_object* v___x_4837_; lean_object* v___x_4838_; lean_object* v___x_4839_; uint8_t v___x_4862_; 
v___x_4836_ = lean_string_utf8_byte_size(v_a_4832_);
v___x_4837_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4837_, 0, v_a_4832_);
lean_ctor_set(v___x_4837_, 1, v_zero_4545_);
lean_ctor_set(v___x_4837_, 2, v___x_4836_);
v___x_4838_ = l_String_Slice_trimAscii(v___x_4837_);
v___x_4839_ = l_String_Slice_toString(v___x_4838_);
lean_dec_ref(v___x_4838_);
lean_inc_ref(v___x_4839_);
v___x_4862_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isFloatText(v___x_4839_);
if (v___x_4862_ == 0)
{
lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v_a_4870_; lean_object* v___x_4872_; uint8_t v_isShared_4873_; uint8_t v_isSharedCheck_4877_; 
lean_del_object(v___x_4834_);
v___x_4863_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11));
v___x_4864_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__16));
v___x_4865_ = lean_string_append(v___x_4864_, v___x_4839_);
lean_dec_ref(v___x_4839_);
v___x_4866_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_4867_ = lean_string_append(v___x_4865_, v___x_4866_);
v___x_4868_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__17));
v___x_4869_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4863_, v___x_4867_, v___x_4868_);
v_a_4870_ = lean_ctor_get(v___x_4869_, 0);
v_isSharedCheck_4877_ = !lean_is_exclusive(v___x_4869_);
if (v_isSharedCheck_4877_ == 0)
{
v___x_4872_ = v___x_4869_;
v_isShared_4873_ = v_isSharedCheck_4877_;
goto v_resetjp_4871_;
}
else
{
lean_inc(v_a_4870_);
lean_dec(v___x_4869_);
v___x_4872_ = lean_box(0);
v_isShared_4873_ = v_isSharedCheck_4877_;
goto v_resetjp_4871_;
}
v_resetjp_4871_:
{
lean_object* v___x_4875_; 
if (v_isShared_4873_ == 0)
{
v___x_4875_ = v___x_4872_;
goto v_reusejp_4874_;
}
else
{
lean_object* v_reuseFailAlloc_4876_; 
v_reuseFailAlloc_4876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4876_, 0, v_a_4870_);
v___x_4875_ = v_reuseFailAlloc_4876_;
goto v_reusejp_4874_;
}
v_reusejp_4874_:
{
return v___x_4875_;
}
}
}
else
{
goto v___jp_4845_;
}
v___jp_4840_:
{
lean_object* v___x_4841_; lean_object* v___x_4843_; 
v___x_4841_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4841_, 0, v___x_4839_);
lean_ctor_set(v___x_4841_, 1, v_span_4552_);
if (v_isShared_4835_ == 0)
{
lean_ctor_set(v___x_4834_, 0, v___x_4841_);
v___x_4843_ = v___x_4834_;
goto v_reusejp_4842_;
}
else
{
lean_object* v_reuseFailAlloc_4844_; 
v_reuseFailAlloc_4844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4844_, 0, v___x_4841_);
v___x_4843_ = v_reuseFailAlloc_4844_;
goto v_reusejp_4842_;
}
v_reusejp_4842_:
{
return v___x_4843_;
}
}
v___jp_4845_:
{
uint8_t v___x_4846_; 
lean_inc_ref(v___x_4839_);
v___x_4846_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_floatMagnitudeOk(v___x_4839_);
if (v___x_4846_ == 0)
{
lean_object* v___x_4847_; lean_object* v___x_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4853_; lean_object* v_a_4854_; lean_object* v___x_4856_; uint8_t v_isShared_4857_; uint8_t v_isSharedCheck_4861_; 
lean_del_object(v___x_4834_);
v___x_4847_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11));
v___x_4848_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__14));
v___x_4849_ = lean_string_append(v___x_4848_, v___x_4839_);
lean_dec_ref(v___x_4839_);
v___x_4850_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__15));
v___x_4851_ = lean_string_append(v___x_4849_, v___x_4850_);
v___x_4852_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4853_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4847_, v___x_4851_, v___x_4852_);
v_a_4854_ = lean_ctor_get(v___x_4853_, 0);
v_isSharedCheck_4861_ = !lean_is_exclusive(v___x_4853_);
if (v_isSharedCheck_4861_ == 0)
{
v___x_4856_ = v___x_4853_;
v_isShared_4857_ = v_isSharedCheck_4861_;
goto v_resetjp_4855_;
}
else
{
lean_inc(v_a_4854_);
lean_dec(v___x_4853_);
v___x_4856_ = lean_box(0);
v_isShared_4857_ = v_isSharedCheck_4861_;
goto v_resetjp_4855_;
}
v_resetjp_4855_:
{
lean_object* v___x_4859_; 
if (v_isShared_4857_ == 0)
{
v___x_4859_ = v___x_4856_;
goto v_reusejp_4858_;
}
else
{
lean_object* v_reuseFailAlloc_4860_; 
v_reuseFailAlloc_4860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4860_, 0, v_a_4854_);
v___x_4859_ = v_reuseFailAlloc_4860_;
goto v_reusejp_4858_;
}
v_reusejp_4858_:
{
return v___x_4859_;
}
}
}
else
{
goto v___jp_4840_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4879_; lean_object* v___x_4880_; 
lean_dec_ref(v_name_4549_);
v___x_4879_ = lean_box(0);
lean_inc_ref(v_span_4552_);
v___x_4880_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_4879_, v___x_4879_, v_attrs_4550_, v_span_4552_);
lean_dec(v_attrs_4550_);
if (lean_obj_tag(v___x_4880_) == 0)
{
lean_object* v_a_4881_; lean_object* v___x_4883_; uint8_t v_isShared_4884_; uint8_t v_isSharedCheck_4888_; 
lean_dec_ref(v_span_4552_);
lean_dec(v_children_4551_);
v_a_4881_ = lean_ctor_get(v___x_4880_, 0);
v_isSharedCheck_4888_ = !lean_is_exclusive(v___x_4880_);
if (v_isSharedCheck_4888_ == 0)
{
v___x_4883_ = v___x_4880_;
v_isShared_4884_ = v_isSharedCheck_4888_;
goto v_resetjp_4882_;
}
else
{
lean_inc(v_a_4881_);
lean_dec(v___x_4880_);
v___x_4883_ = lean_box(0);
v_isShared_4884_ = v_isSharedCheck_4888_;
goto v_resetjp_4882_;
}
v_resetjp_4882_:
{
lean_object* v___x_4886_; 
if (v_isShared_4884_ == 0)
{
v___x_4886_ = v___x_4883_;
goto v_reusejp_4885_;
}
else
{
lean_object* v_reuseFailAlloc_4887_; 
v_reuseFailAlloc_4887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4887_, 0, v_a_4881_);
v___x_4886_ = v_reuseFailAlloc_4887_;
goto v_reusejp_4885_;
}
v_reusejp_4885_:
{
return v___x_4886_;
}
}
}
else
{
lean_object* v___x_4889_; 
lean_dec_ref_known(v___x_4880_, 1);
lean_inc_ref(v_span_4552_);
v___x_4889_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf(v_children_4551_, v_span_4552_);
if (lean_obj_tag(v___x_4889_) == 0)
{
lean_object* v_a_4890_; lean_object* v___x_4892_; uint8_t v_isShared_4893_; uint8_t v_isSharedCheck_4897_; 
lean_dec_ref(v_span_4552_);
v_a_4890_ = lean_ctor_get(v___x_4889_, 0);
v_isSharedCheck_4897_ = !lean_is_exclusive(v___x_4889_);
if (v_isSharedCheck_4897_ == 0)
{
v___x_4892_ = v___x_4889_;
v_isShared_4893_ = v_isSharedCheck_4897_;
goto v_resetjp_4891_;
}
else
{
lean_inc(v_a_4890_);
lean_dec(v___x_4889_);
v___x_4892_ = lean_box(0);
v_isShared_4893_ = v_isSharedCheck_4897_;
goto v_resetjp_4891_;
}
v_resetjp_4891_:
{
lean_object* v___x_4895_; 
if (v_isShared_4893_ == 0)
{
v___x_4895_ = v___x_4892_;
goto v_reusejp_4894_;
}
else
{
lean_object* v_reuseFailAlloc_4896_; 
v_reuseFailAlloc_4896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4896_, 0, v_a_4890_);
v___x_4895_ = v_reuseFailAlloc_4896_;
goto v_reusejp_4894_;
}
v_reusejp_4894_:
{
return v___x_4895_;
}
}
}
else
{
lean_object* v_a_4898_; lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; lean_object* v___y_4904_; lean_object* v_v_4921_; uint8_t v___x_4946_; 
v_a_4898_ = lean_ctor_get(v___x_4889_, 0);
lean_inc(v_a_4898_);
lean_dec_ref_known(v___x_4889_, 1);
v___x_4899_ = lean_string_utf8_byte_size(v_a_4898_);
v___x_4900_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4900_, 0, v_a_4898_);
lean_ctor_set(v___x_4900_, 1, v_zero_4545_);
lean_ctor_set(v___x_4900_, 2, v___x_4899_);
v___x_4901_ = l_String_Slice_trimAscii(v___x_4900_);
v___x_4902_ = l_String_Slice_toString(v___x_4901_);
lean_dec_ref(v___x_4901_);
lean_inc_ref(v___x_4902_);
v___x_4946_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isIntText(v___x_4902_);
if (v___x_4946_ == 0)
{
lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v_a_4954_; lean_object* v___x_4956_; uint8_t v_isShared_4957_; uint8_t v_isSharedCheck_4961_; 
v___x_4947_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11));
v___x_4948_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__23));
v___x_4949_ = lean_string_append(v___x_4948_, v___x_4902_);
lean_dec_ref(v___x_4902_);
v___x_4950_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_4951_ = lean_string_append(v___x_4949_, v___x_4950_);
v___x_4952_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__24));
v___x_4953_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4947_, v___x_4951_, v___x_4952_);
v_a_4954_ = lean_ctor_get(v___x_4953_, 0);
v_isSharedCheck_4961_ = !lean_is_exclusive(v___x_4953_);
if (v_isSharedCheck_4961_ == 0)
{
v___x_4956_ = v___x_4953_;
v_isShared_4957_ = v_isSharedCheck_4961_;
goto v_resetjp_4955_;
}
else
{
lean_inc(v_a_4954_);
lean_dec(v___x_4953_);
v___x_4956_ = lean_box(0);
v_isShared_4957_ = v_isSharedCheck_4961_;
goto v_resetjp_4955_;
}
v_resetjp_4955_:
{
lean_object* v___x_4959_; 
if (v_isShared_4957_ == 0)
{
v___x_4959_ = v___x_4956_;
goto v_reusejp_4958_;
}
else
{
lean_object* v_reuseFailAlloc_4960_; 
v_reuseFailAlloc_4960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4960_, 0, v_a_4954_);
v___x_4959_ = v_reuseFailAlloc_4960_;
goto v_reusejp_4958_;
}
v_reusejp_4958_:
{
return v___x_4959_;
}
}
}
else
{
goto v___jp_4926_;
}
v___jp_4903_:
{
lean_object* v___x_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; lean_object* v_a_4912_; lean_object* v___x_4914_; uint8_t v_isShared_4915_; uint8_t v_isSharedCheck_4919_; 
lean_dec(v___y_4904_);
v___x_4905_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11));
v___x_4906_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__18));
v___x_4907_ = lean_string_append(v___x_4906_, v___x_4902_);
lean_dec_ref(v___x_4902_);
v___x_4908_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__19));
v___x_4909_ = lean_string_append(v___x_4907_, v___x_4908_);
v___x_4910_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4911_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4905_, v___x_4909_, v___x_4910_);
v_a_4912_ = lean_ctor_get(v___x_4911_, 0);
v_isSharedCheck_4919_ = !lean_is_exclusive(v___x_4911_);
if (v_isSharedCheck_4919_ == 0)
{
v___x_4914_ = v___x_4911_;
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
else
{
lean_inc(v_a_4912_);
lean_dec(v___x_4911_);
v___x_4914_ = lean_box(0);
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
v_resetjp_4913_:
{
lean_object* v___x_4917_; 
if (v_isShared_4915_ == 0)
{
v___x_4917_ = v___x_4914_;
goto v_reusejp_4916_;
}
else
{
lean_object* v_reuseFailAlloc_4918_; 
v_reuseFailAlloc_4918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4918_, 0, v_a_4912_);
v___x_4917_ = v_reuseFailAlloc_4918_;
goto v_reusejp_4916_;
}
v_reusejp_4916_:
{
return v___x_4917_;
}
}
}
v___jp_4920_:
{
lean_object* v___x_4922_; uint8_t v___x_4923_; 
v___x_4922_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__21, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__21_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__21);
v___x_4923_ = lean_int_dec_lt(v_v_4921_, v___x_4922_);
if (v___x_4923_ == 0)
{
lean_object* v___x_4924_; uint8_t v___x_4925_; 
v___x_4924_ = lean_obj_once(&lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__22, &lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__22_once, _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__22);
v___x_4925_ = lean_int_dec_lt(v___x_4924_, v_v_4921_);
if (v___x_4925_ == 0)
{
lean_dec_ref(v___x_4902_);
v___y_4554_ = v_v_4921_;
goto v___jp_4553_;
}
else
{
v___y_4904_ = v_v_4921_;
goto v___jp_4903_;
}
}
else
{
v___y_4904_ = v_v_4921_;
goto v___jp_4903_;
}
}
v___jp_4926_:
{
lean_object* v___x_4927_; lean_object* v___x_4928_; lean_object* v___x_4929_; 
v___x_4927_ = lean_string_utf8_byte_size(v___x_4902_);
lean_inc_ref(v___x_4902_);
v___x_4928_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4928_, 0, v___x_4902_);
lean_ctor_set(v___x_4928_, 1, v_zero_4545_);
lean_ctor_set(v___x_4928_, 2, v___x_4927_);
v___x_4929_ = l_String_Slice_toInt_x3f(v___x_4928_);
if (lean_obj_tag(v___x_4929_) == 0)
{
lean_object* v___x_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v_a_4937_; lean_object* v___x_4939_; uint8_t v_isShared_4940_; uint8_t v_isSharedCheck_4944_; 
v___x_4930_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__11));
v___x_4931_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__23));
v___x_4932_ = lean_string_append(v___x_4931_, v___x_4902_);
lean_dec_ref(v___x_4902_);
v___x_4933_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_4934_ = lean_string_append(v___x_4932_, v___x_4933_);
v___x_4935_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4936_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4930_, v___x_4934_, v___x_4935_);
v_a_4937_ = lean_ctor_get(v___x_4936_, 0);
v_isSharedCheck_4944_ = !lean_is_exclusive(v___x_4936_);
if (v_isSharedCheck_4944_ == 0)
{
v___x_4939_ = v___x_4936_;
v_isShared_4940_ = v_isSharedCheck_4944_;
goto v_resetjp_4938_;
}
else
{
lean_inc(v_a_4937_);
lean_dec(v___x_4936_);
v___x_4939_ = lean_box(0);
v_isShared_4940_ = v_isSharedCheck_4944_;
goto v_resetjp_4938_;
}
v_resetjp_4938_:
{
lean_object* v___x_4942_; 
if (v_isShared_4940_ == 0)
{
v___x_4942_ = v___x_4939_;
goto v_reusejp_4941_;
}
else
{
lean_object* v_reuseFailAlloc_4943_; 
v_reuseFailAlloc_4943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4943_, 0, v_a_4937_);
v___x_4942_ = v_reuseFailAlloc_4943_;
goto v_reusejp_4941_;
}
v_reusejp_4941_:
{
return v___x_4942_;
}
}
}
else
{
lean_object* v_val_4945_; 
v_val_4945_ = lean_ctor_get(v___x_4929_, 0);
lean_inc(v_val_4945_);
lean_dec_ref_known(v___x_4929_, 1);
v_v_4921_ = v_val_4945_;
goto v___jp_4920_;
}
}
}
}
}
v___jp_4553_:
{
lean_object* v___x_4555_; lean_object* v___x_4556_; 
v___x_4555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4555_, 0, v___y_4554_);
lean_ctor_set(v___x_4555_, 1, v_span_4552_);
v___x_4556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4556_, 0, v___x_4555_);
return v___x_4556_;
}
v___jp_4557_:
{
lean_object* v___x_4558_; lean_object* v___x_4559_; lean_object* v___x_4560_; lean_object* v___x_4561_; lean_object* v___x_4562_; lean_object* v___x_4563_; lean_object* v___x_4564_; 
v___x_4558_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__2));
v___x_4559_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__3));
v___x_4560_ = lean_string_append(v___x_4559_, v_name_4549_);
lean_dec_ref(v_name_4549_);
v___x_4561_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__4));
v___x_4562_ = lean_string_append(v___x_4560_, v___x_4561_);
v___x_4563_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4564_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4552_, v___x_4558_, v___x_4562_, v___x_4563_);
return v___x_4564_;
}
}
else
{
lean_object* v_span_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4965_; lean_object* v___x_4966_; 
v_span_4962_ = lean_ctor_get(v_x_4538_, 1);
lean_inc_ref(v_span_4962_);
lean_dec_ref_known(v_x_4538_, 2);
v___x_4963_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_4964_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__26));
v___x_4965_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4966_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_4962_, v___x_4963_, v___x_4964_, v___x_4965_);
return v___x_4966_;
}
}
v___jp_4539_:
{
lean_object* v___x_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; lean_object* v___x_4544_; 
v___x_4541_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__0));
v___x_4542_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__1));
v___x_4543_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_4544_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v___y_4540_, v___x_4541_, v___x_4542_, v___x_4543_);
return v___x_4544_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExpr_spec__0(lean_object* v_n_4967_, lean_object* v_x_4968_, lean_object* v_x_4969_){
_start:
{
if (lean_obj_tag(v_x_4968_) == 0)
{
lean_object* v___x_4970_; lean_object* v___x_4971_; 
v___x_4970_ = l_List_reverse___redArg(v_x_4969_);
v___x_4971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4971_, 0, v___x_4970_);
return v___x_4971_;
}
else
{
lean_object* v_head_4972_; lean_object* v_tail_4973_; lean_object* v___x_4975_; uint8_t v_isShared_4976_; uint8_t v_isSharedCheck_4991_; 
v_head_4972_ = lean_ctor_get(v_x_4968_, 0);
v_tail_4973_ = lean_ctor_get(v_x_4968_, 1);
v_isSharedCheck_4991_ = !lean_is_exclusive(v_x_4968_);
if (v_isSharedCheck_4991_ == 0)
{
v___x_4975_ = v_x_4968_;
v_isShared_4976_ = v_isSharedCheck_4991_;
goto v_resetjp_4974_;
}
else
{
lean_inc(v_tail_4973_);
lean_inc(v_head_4972_);
lean_dec(v_x_4968_);
v___x_4975_ = lean_box(0);
v_isShared_4976_ = v_isSharedCheck_4991_;
goto v_resetjp_4974_;
}
v_resetjp_4974_:
{
lean_object* v___x_4977_; 
v___x_4977_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_4967_, v_head_4972_);
if (lean_obj_tag(v___x_4977_) == 0)
{
lean_object* v_a_4978_; lean_object* v___x_4980_; uint8_t v_isShared_4981_; uint8_t v_isSharedCheck_4985_; 
lean_del_object(v___x_4975_);
lean_dec(v_tail_4973_);
lean_dec(v_x_4969_);
v_a_4978_ = lean_ctor_get(v___x_4977_, 0);
v_isSharedCheck_4985_ = !lean_is_exclusive(v___x_4977_);
if (v_isSharedCheck_4985_ == 0)
{
v___x_4980_ = v___x_4977_;
v_isShared_4981_ = v_isSharedCheck_4985_;
goto v_resetjp_4979_;
}
else
{
lean_inc(v_a_4978_);
lean_dec(v___x_4977_);
v___x_4980_ = lean_box(0);
v_isShared_4981_ = v_isSharedCheck_4985_;
goto v_resetjp_4979_;
}
v_resetjp_4979_:
{
lean_object* v___x_4983_; 
if (v_isShared_4981_ == 0)
{
v___x_4983_ = v___x_4980_;
goto v_reusejp_4982_;
}
else
{
lean_object* v_reuseFailAlloc_4984_; 
v_reuseFailAlloc_4984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4984_, 0, v_a_4978_);
v___x_4983_ = v_reuseFailAlloc_4984_;
goto v_reusejp_4982_;
}
v_reusejp_4982_:
{
return v___x_4983_;
}
}
}
else
{
lean_object* v_a_4986_; lean_object* v___x_4988_; 
v_a_4986_ = lean_ctor_get(v___x_4977_, 0);
lean_inc(v_a_4986_);
lean_dec_ref_known(v___x_4977_, 1);
if (v_isShared_4976_ == 0)
{
lean_ctor_set(v___x_4975_, 1, v_x_4969_);
lean_ctor_set(v___x_4975_, 0, v_a_4986_);
v___x_4988_ = v___x_4975_;
goto v_reusejp_4987_;
}
else
{
lean_object* v_reuseFailAlloc_4990_; 
v_reuseFailAlloc_4990_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4990_, 0, v_a_4986_);
lean_ctor_set(v_reuseFailAlloc_4990_, 1, v_x_4969_);
v___x_4988_ = v_reuseFailAlloc_4990_;
goto v_reusejp_4987_;
}
v_reusejp_4987_:
{
v_x_4968_ = v_tail_4973_;
v_x_4969_ = v___x_4988_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExpr_spec__0___boxed(lean_object* v_n_4992_, lean_object* v_x_4993_, lean_object* v_x_4994_){
_start:
{
lean_object* v_res_4995_; 
v_res_4995_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExpr_spec__0(v_n_4992_, v_x_4993_, v_x_4994_);
lean_dec(v_n_4992_);
return v_res_4995_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___boxed(lean_object* v_x_4996_, lean_object* v_x_4997_){
_start:
{
lean_object* v_res_4998_; 
v_res_4998_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_x_4996_, v_x_4997_);
lean_dec(v_x_4996_);
return v_res_4998_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg(lean_object* v_as_x27_5000_, lean_object* v_b_5001_){
_start:
{
if (lean_obj_tag(v_as_x27_5000_) == 0)
{
lean_object* v___x_5002_; 
v___x_5002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5002_, 0, v_b_5001_);
return v___x_5002_;
}
else
{
lean_object* v_head_5003_; lean_object* v_tail_5004_; lean_object* v___x_5005_; lean_object* v___y_5007_; lean_object* v___x_5012_; lean_object* v___x_5013_; uint8_t v___x_5014_; 
v_head_5003_ = lean_ctor_get(v_as_x27_5000_, 0);
v_tail_5004_ = lean_ctor_get(v_as_x27_5000_, 1);
v___x_5005_ = lean_box(0);
v___x_5012_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_5003_);
v___x_5013_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80));
v___x_5014_ = lean_string_dec_eq(v___x_5012_, v___x_5013_);
lean_dec_ref(v___x_5012_);
if (v___x_5014_ == 0)
{
v_as_x27_5000_ = v_tail_5004_;
v_b_5001_ = v___x_5005_;
goto _start;
}
else
{
if (lean_obj_tag(v_head_5003_) == 0)
{
lean_object* v_span_5016_; 
v_span_5016_ = lean_ctor_get(v_head_5003_, 3);
v___y_5007_ = v_span_5016_;
goto v___jp_5006_;
}
else
{
lean_object* v_span_5017_; 
v_span_5017_ = lean_ctor_get(v_head_5003_, 1);
v___y_5007_ = v_span_5017_;
goto v___jp_5006_;
}
}
v___jp_5006_:
{
lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v___x_5011_; 
v___x_5008_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5009_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg___closed__0));
v___x_5010_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
lean_inc_ref(v___y_5007_);
v___x_5011_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v___y_5007_, v___x_5008_, v___x_5009_, v___x_5010_);
return v___x_5011_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg___boxed(lean_object* v_as_x27_5018_, lean_object* v_b_5019_){
_start:
{
lean_object* v_res_5020_; 
v_res_5020_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg(v_as_x27_5018_, v_b_5019_);
lean_dec(v_as_x27_5018_);
return v_res_5020_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt(lean_object* v_x_5044_, lean_object* v_x_5045_){
_start:
{
lean_object* v___y_5047_; lean_object* v_zero_5052_; uint8_t v_isZero_5053_; 
v_zero_5052_ = lean_unsigned_to_nat(0u);
v_isZero_5053_ = lean_nat_dec_eq(v_x_5044_, v_zero_5052_);
if (v_isZero_5053_ == 1)
{
if (lean_obj_tag(v_x_5045_) == 0)
{
lean_object* v_span_5054_; 
v_span_5054_ = lean_ctor_get(v_x_5045_, 3);
lean_inc_ref(v_span_5054_);
lean_dec_ref_known(v_x_5045_, 4);
v___y_5047_ = v_span_5054_;
goto v___jp_5046_;
}
else
{
lean_object* v_span_5055_; 
v_span_5055_ = lean_ctor_get(v_x_5045_, 1);
lean_inc_ref(v_span_5055_);
lean_dec_ref_known(v_x_5045_, 2);
v___y_5047_ = v_span_5055_;
goto v___jp_5046_;
}
}
else
{
if (lean_obj_tag(v_x_5045_) == 0)
{
lean_object* v_name_5056_; lean_object* v_attrs_5057_; lean_object* v_children_5058_; lean_object* v_span_5059_; lean_object* v___x_5061_; uint8_t v_isShared_5062_; uint8_t v_isSharedCheck_5550_; 
v_name_5056_ = lean_ctor_get(v_x_5045_, 0);
v_attrs_5057_ = lean_ctor_get(v_x_5045_, 1);
v_children_5058_ = lean_ctor_get(v_x_5045_, 2);
v_span_5059_ = lean_ctor_get(v_x_5045_, 3);
v_isSharedCheck_5550_ = !lean_is_exclusive(v_x_5045_);
if (v_isSharedCheck_5550_ == 0)
{
v___x_5061_ = v_x_5045_;
v_isShared_5062_ = v_isSharedCheck_5550_;
goto v_resetjp_5060_;
}
else
{
lean_inc(v_span_5059_);
lean_inc(v_children_5058_);
lean_inc(v_attrs_5057_);
lean_inc(v_name_5056_);
lean_dec(v_x_5045_);
v___x_5061_ = lean_box(0);
v_isShared_5062_ = v_isSharedCheck_5550_;
goto v_resetjp_5060_;
}
v_resetjp_5060_:
{
lean_object* v_one_5069_; lean_object* v_n_5070_; lean_object* v___x_5071_; uint8_t v___x_5072_; 
v_one_5069_ = lean_unsigned_to_nat(1u);
v_n_5070_ = lean_nat_sub(v_x_5044_, v_one_5069_);
v___x_5071_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__3));
v___x_5072_ = lean_string_dec_eq(v_name_5056_, v___x_5071_);
if (v___x_5072_ == 0)
{
lean_object* v___x_5073_; uint8_t v___x_5074_; 
v___x_5073_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__1));
v___x_5074_ = lean_string_dec_eq(v_name_5056_, v___x_5073_);
if (v___x_5074_ == 0)
{
lean_object* v___x_5075_; uint8_t v___x_5076_; 
v___x_5075_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__2));
v___x_5076_ = lean_string_dec_eq(v_name_5056_, v___x_5075_);
if (v___x_5076_ == 0)
{
lean_object* v___x_5077_; uint8_t v___x_5078_; 
v___x_5077_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag___closed__4));
v___x_5078_ = lean_string_dec_eq(v_name_5056_, v___x_5077_);
if (v___x_5078_ == 0)
{
lean_object* v___x_5079_; uint8_t v___x_5080_; 
v___x_5079_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__58));
v___x_5080_ = lean_string_dec_eq(v_name_5056_, v___x_5079_);
if (v___x_5080_ == 0)
{
lean_object* v___x_5081_; uint8_t v___x_5082_; 
v___x_5081_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__95));
v___x_5082_ = lean_string_dec_eq(v_name_5056_, v___x_5081_);
if (v___x_5082_ == 0)
{
lean_object* v___x_5083_; uint8_t v___x_5084_; 
v___x_5083_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__97));
v___x_5084_ = lean_string_dec_eq(v_name_5056_, v___x_5083_);
if (v___x_5084_ == 0)
{
lean_object* v___x_5085_; uint8_t v___x_5086_; 
v___x_5085_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__80));
v___x_5086_ = lean_string_dec_eq(v_name_5056_, v___x_5085_);
if (v___x_5086_ == 0)
{
lean_object* v___x_5087_; uint8_t v___x_5088_; 
v___x_5087_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__67));
v___x_5088_ = lean_string_dec_eq(v_name_5056_, v___x_5087_);
if (v___x_5088_ == 0)
{
lean_object* v___x_5089_; uint8_t v___x_5090_; 
lean_del_object(v___x_5061_);
v___x_5089_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__31));
v___x_5090_ = lean_string_dec_eq(v_name_5056_, v___x_5089_);
if (v___x_5090_ == 0)
{
lean_object* v___x_5091_; lean_object* v___x_5092_; lean_object* v___x_5093_; lean_object* v___x_5094_; lean_object* v___x_5095_; lean_object* v___x_5096_; lean_object* v___x_5097_; 
lean_dec(v_n_5070_);
lean_dec(v_children_5058_);
lean_dec(v_attrs_5057_);
v___x_5091_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5));
v___x_5092_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__3));
v___x_5093_ = lean_string_append(v___x_5092_, v_name_5056_);
lean_dec_ref(v_name_5056_);
v___x_5094_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__4));
v___x_5095_ = lean_string_append(v___x_5093_, v___x_5094_);
v___x_5096_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__5));
v___x_5097_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5091_, v___x_5095_, v___x_5096_);
return v___x_5097_;
}
else
{
lean_object* v___x_5098_; lean_object* v___x_5099_; 
lean_dec_ref(v_name_5056_);
v___x_5098_ = lean_box(0);
lean_inc_ref(v_span_5059_);
v___x_5099_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5098_, v___x_5098_, v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5099_) == 0)
{
lean_object* v_a_5100_; lean_object* v___x_5102_; uint8_t v_isShared_5103_; uint8_t v_isSharedCheck_5107_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5100_ = lean_ctor_get(v___x_5099_, 0);
v_isSharedCheck_5107_ = !lean_is_exclusive(v___x_5099_);
if (v_isSharedCheck_5107_ == 0)
{
v___x_5102_ = v___x_5099_;
v_isShared_5103_ = v_isSharedCheck_5107_;
goto v_resetjp_5101_;
}
else
{
lean_inc(v_a_5100_);
lean_dec(v___x_5099_);
v___x_5102_ = lean_box(0);
v_isShared_5103_ = v_isSharedCheck_5107_;
goto v_resetjp_5101_;
}
v_resetjp_5101_:
{
lean_object* v___x_5105_; 
if (v_isShared_5103_ == 0)
{
v___x_5105_ = v___x_5102_;
goto v_reusejp_5104_;
}
else
{
lean_object* v_reuseFailAlloc_5106_; 
v_reuseFailAlloc_5106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5106_, 0, v_a_5100_);
v___x_5105_ = v_reuseFailAlloc_5106_;
goto v_reusejp_5104_;
}
v_reusejp_5104_:
{
return v___x_5105_;
}
}
}
else
{
lean_dec_ref_known(v___x_5099_, 1);
if (lean_obj_tag(v_children_5058_) == 0)
{
lean_object* v___x_5108_; lean_object* v___x_5109_; lean_object* v___x_5110_; lean_object* v___x_5111_; 
lean_dec(v_n_5070_);
v___x_5108_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5109_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__6));
v___x_5110_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5111_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5108_, v___x_5109_, v___x_5110_);
return v___x_5111_;
}
else
{
lean_object* v_head_5112_; lean_object* v_tail_5113_; lean_object* v___y_5154_; 
v_head_5112_ = lean_ctor_get(v_children_5058_, 0);
lean_inc(v_head_5112_);
v_tail_5113_ = lean_ctor_get(v_children_5058_, 1);
lean_inc(v_tail_5113_);
lean_dec_ref_known(v_children_5058_, 2);
if (lean_obj_tag(v_head_5112_) == 1)
{
lean_object* v_span_5167_; lean_object* v___x_5168_; lean_object* v___x_5169_; lean_object* v___x_5170_; lean_object* v___x_5171_; 
lean_dec(v_tail_5113_);
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
v_span_5167_ = lean_ctor_get(v_head_5112_, 1);
lean_inc_ref(v_span_5167_);
lean_dec_ref_known(v_head_5112_, 2);
v___x_5168_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_5169_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__8));
v___x_5170_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5171_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5167_, v___x_5168_, v___x_5169_, v___x_5170_);
return v___x_5171_;
}
else
{
lean_object* v___x_5172_; uint8_t v___x_5173_; 
v___x_5172_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_5112_);
v___x_5173_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag(v___x_5172_);
lean_dec_ref(v___x_5172_);
if (v___x_5173_ == 0)
{
lean_dec(v_tail_5113_);
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
if (lean_obj_tag(v_head_5112_) == 0)
{
lean_object* v_span_5174_; 
v_span_5174_ = lean_ctor_get(v_head_5112_, 3);
lean_inc_ref(v_span_5174_);
lean_dec_ref_known(v_head_5112_, 4);
v___y_5154_ = v_span_5174_;
goto v___jp_5153_;
}
else
{
lean_object* v_span_5175_; 
v_span_5175_ = lean_ctor_get(v_head_5112_, 1);
lean_inc_ref(v_span_5175_);
lean_dec_ref_known(v_head_5112_, 2);
v___y_5154_ = v_span_5175_;
goto v___jp_5153_;
}
}
else
{
goto v___jp_5114_;
}
}
v___jp_5114_:
{
lean_object* v___x_5115_; 
v___x_5115_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_5070_, v_head_5112_);
if (lean_obj_tag(v___x_5115_) == 0)
{
lean_object* v_a_5116_; lean_object* v___x_5118_; uint8_t v_isShared_5119_; uint8_t v_isSharedCheck_5123_; 
lean_dec(v_tail_5113_);
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
v_a_5116_ = lean_ctor_get(v___x_5115_, 0);
v_isSharedCheck_5123_ = !lean_is_exclusive(v___x_5115_);
if (v_isSharedCheck_5123_ == 0)
{
v___x_5118_ = v___x_5115_;
v_isShared_5119_ = v_isSharedCheck_5123_;
goto v_resetjp_5117_;
}
else
{
lean_inc(v_a_5116_);
lean_dec(v___x_5115_);
v___x_5118_ = lean_box(0);
v_isShared_5119_ = v_isSharedCheck_5123_;
goto v_resetjp_5117_;
}
v_resetjp_5117_:
{
lean_object* v___x_5121_; 
if (v_isShared_5119_ == 0)
{
v___x_5121_ = v___x_5118_;
goto v_reusejp_5120_;
}
else
{
lean_object* v_reuseFailAlloc_5122_; 
v_reuseFailAlloc_5122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5122_, 0, v_a_5116_);
v___x_5121_ = v_reuseFailAlloc_5122_;
goto v_reusejp_5120_;
}
v_reusejp_5120_:
{
return v___x_5121_;
}
}
}
else
{
lean_object* v_a_5124_; lean_object* v___x_5125_; lean_object* v___x_5126_; 
v_a_5124_ = lean_ctor_get(v___x_5115_, 0);
lean_inc(v_a_5124_);
lean_dec_ref_known(v___x_5115_, 1);
v___x_5125_ = lean_box(0);
v___x_5126_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg(v_tail_5113_, v___x_5125_);
if (lean_obj_tag(v___x_5126_) == 0)
{
lean_object* v_a_5127_; lean_object* v___x_5129_; uint8_t v_isShared_5130_; uint8_t v_isSharedCheck_5134_; 
lean_dec(v_a_5124_);
lean_dec(v_tail_5113_);
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
v_a_5127_ = lean_ctor_get(v___x_5126_, 0);
v_isSharedCheck_5134_ = !lean_is_exclusive(v___x_5126_);
if (v_isSharedCheck_5134_ == 0)
{
v___x_5129_ = v___x_5126_;
v_isShared_5130_ = v_isSharedCheck_5134_;
goto v_resetjp_5128_;
}
else
{
lean_inc(v_a_5127_);
lean_dec(v___x_5126_);
v___x_5129_ = lean_box(0);
v_isShared_5130_ = v_isSharedCheck_5134_;
goto v_resetjp_5128_;
}
v_resetjp_5128_:
{
lean_object* v___x_5132_; 
if (v_isShared_5130_ == 0)
{
v___x_5132_ = v___x_5129_;
goto v_reusejp_5131_;
}
else
{
lean_object* v_reuseFailAlloc_5133_; 
v_reuseFailAlloc_5133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5133_, 0, v_a_5127_);
v___x_5132_ = v_reuseFailAlloc_5133_;
goto v_reusejp_5131_;
}
v_reusejp_5131_:
{
return v___x_5132_;
}
}
}
else
{
lean_object* v___x_5135_; 
lean_dec_ref_known(v___x_5126_, 1);
v___x_5135_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1(v_n_5070_, v_tail_5113_, v___x_5098_);
lean_dec(v_n_5070_);
if (lean_obj_tag(v___x_5135_) == 0)
{
lean_object* v_a_5136_; lean_object* v___x_5138_; uint8_t v_isShared_5139_; uint8_t v_isSharedCheck_5143_; 
lean_dec(v_a_5124_);
lean_dec_ref(v_span_5059_);
v_a_5136_ = lean_ctor_get(v___x_5135_, 0);
v_isSharedCheck_5143_ = !lean_is_exclusive(v___x_5135_);
if (v_isSharedCheck_5143_ == 0)
{
v___x_5138_ = v___x_5135_;
v_isShared_5139_ = v_isSharedCheck_5143_;
goto v_resetjp_5137_;
}
else
{
lean_inc(v_a_5136_);
lean_dec(v___x_5135_);
v___x_5138_ = lean_box(0);
v_isShared_5139_ = v_isSharedCheck_5143_;
goto v_resetjp_5137_;
}
v_resetjp_5137_:
{
lean_object* v___x_5141_; 
if (v_isShared_5139_ == 0)
{
v___x_5141_ = v___x_5138_;
goto v_reusejp_5140_;
}
else
{
lean_object* v_reuseFailAlloc_5142_; 
v_reuseFailAlloc_5142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5142_, 0, v_a_5136_);
v___x_5141_ = v_reuseFailAlloc_5142_;
goto v_reusejp_5140_;
}
v_reusejp_5140_:
{
return v___x_5141_;
}
}
}
else
{
lean_object* v_a_5144_; lean_object* v___x_5146_; uint8_t v_isShared_5147_; uint8_t v_isSharedCheck_5152_; 
v_a_5144_ = lean_ctor_get(v___x_5135_, 0);
v_isSharedCheck_5152_ = !lean_is_exclusive(v___x_5135_);
if (v_isSharedCheck_5152_ == 0)
{
v___x_5146_ = v___x_5135_;
v_isShared_5147_ = v_isSharedCheck_5152_;
goto v_resetjp_5145_;
}
else
{
lean_inc(v_a_5144_);
lean_dec(v___x_5135_);
v___x_5146_ = lean_box(0);
v_isShared_5147_ = v_isSharedCheck_5152_;
goto v_resetjp_5145_;
}
v_resetjp_5145_:
{
lean_object* v___x_5148_; lean_object* v___x_5150_; 
v___x_5148_ = lean_alloc_ctor(6, 3, 0);
lean_ctor_set(v___x_5148_, 0, v_a_5124_);
lean_ctor_set(v___x_5148_, 1, v_a_5144_);
lean_ctor_set(v___x_5148_, 2, v_span_5059_);
if (v_isShared_5147_ == 0)
{
lean_ctor_set(v___x_5146_, 0, v___x_5148_);
v___x_5150_ = v___x_5146_;
goto v_reusejp_5149_;
}
else
{
lean_object* v_reuseFailAlloc_5151_; 
v_reuseFailAlloc_5151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5151_, 0, v___x_5148_);
v___x_5150_ = v_reuseFailAlloc_5151_;
goto v_reusejp_5149_;
}
v_reusejp_5149_:
{
return v___x_5150_;
}
}
}
}
}
}
v___jp_5153_:
{
lean_object* v___x_5155_; lean_object* v___x_5156_; lean_object* v___x_5157_; lean_object* v___x_5158_; lean_object* v_a_5159_; lean_object* v___x_5161_; uint8_t v_isShared_5162_; uint8_t v_isSharedCheck_5166_; 
v___x_5155_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5156_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__7));
v___x_5157_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5158_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v___y_5154_, v___x_5155_, v___x_5156_, v___x_5157_);
v_a_5159_ = lean_ctor_get(v___x_5158_, 0);
v_isSharedCheck_5166_ = !lean_is_exclusive(v___x_5158_);
if (v_isSharedCheck_5166_ == 0)
{
v___x_5161_ = v___x_5158_;
v_isShared_5162_ = v_isSharedCheck_5166_;
goto v_resetjp_5160_;
}
else
{
lean_inc(v_a_5159_);
lean_dec(v___x_5158_);
v___x_5161_ = lean_box(0);
v_isShared_5162_ = v_isSharedCheck_5166_;
goto v_resetjp_5160_;
}
v_resetjp_5160_:
{
lean_object* v___x_5164_; 
if (v_isShared_5162_ == 0)
{
v___x_5164_ = v___x_5161_;
goto v_reusejp_5163_;
}
else
{
lean_object* v_reuseFailAlloc_5165_; 
v_reuseFailAlloc_5165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5165_, 0, v_a_5159_);
v___x_5164_ = v_reuseFailAlloc_5165_;
goto v_reusejp_5163_;
}
v_reusejp_5163_:
{
return v___x_5164_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5176_; lean_object* v___x_5177_; 
lean_dec_ref(v_name_5056_);
v___x_5176_ = lean_box(0);
lean_inc_ref(v_span_5059_);
v___x_5177_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5176_, v___x_5176_, v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5177_) == 0)
{
lean_object* v_a_5178_; lean_object* v___x_5180_; uint8_t v_isShared_5181_; uint8_t v_isSharedCheck_5185_; 
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5178_ = lean_ctor_get(v___x_5177_, 0);
v_isSharedCheck_5185_ = !lean_is_exclusive(v___x_5177_);
if (v_isSharedCheck_5185_ == 0)
{
v___x_5180_ = v___x_5177_;
v_isShared_5181_ = v_isSharedCheck_5185_;
goto v_resetjp_5179_;
}
else
{
lean_inc(v_a_5178_);
lean_dec(v___x_5177_);
v___x_5180_ = lean_box(0);
v_isShared_5181_ = v_isSharedCheck_5185_;
goto v_resetjp_5179_;
}
v_resetjp_5179_:
{
lean_object* v___x_5183_; 
if (v_isShared_5181_ == 0)
{
v___x_5183_ = v___x_5180_;
goto v_reusejp_5182_;
}
else
{
lean_object* v_reuseFailAlloc_5184_; 
v_reuseFailAlloc_5184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5184_, 0, v_a_5178_);
v___x_5183_ = v_reuseFailAlloc_5184_;
goto v_reusejp_5182_;
}
v_reusejp_5182_:
{
return v___x_5183_;
}
}
}
else
{
lean_dec_ref_known(v___x_5177_, 1);
if (lean_obj_tag(v_children_5058_) == 0)
{
lean_object* v___x_5186_; lean_object* v___x_5187_; lean_object* v___x_5188_; lean_object* v___x_5189_; 
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
v___x_5186_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5187_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__9));
v___x_5188_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5189_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5186_, v___x_5187_, v___x_5188_);
return v___x_5189_;
}
else
{
lean_object* v_head_5190_; lean_object* v_tail_5191_; lean_object* v___y_5246_; 
v_head_5190_ = lean_ctor_get(v_children_5058_, 0);
lean_inc(v_head_5190_);
v_tail_5191_ = lean_ctor_get(v_children_5058_, 1);
lean_inc(v_tail_5191_);
lean_dec_ref_known(v_children_5058_, 2);
if (lean_obj_tag(v_head_5190_) == 1)
{
lean_object* v_span_5259_; lean_object* v___x_5260_; lean_object* v___x_5261_; lean_object* v___x_5262_; lean_object* v___x_5263_; 
lean_dec(v_tail_5191_);
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_span_5059_);
v_span_5259_ = lean_ctor_get(v_head_5190_, 1);
lean_inc_ref(v_span_5259_);
lean_dec_ref_known(v_head_5190_, 2);
v___x_5260_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_5261_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__11));
v___x_5262_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5263_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5259_, v___x_5260_, v___x_5261_, v___x_5262_);
return v___x_5263_;
}
else
{
lean_object* v___x_5264_; uint8_t v___x_5265_; 
v___x_5264_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_5190_);
v___x_5265_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_isExprTag(v___x_5264_);
lean_dec_ref(v___x_5264_);
if (v___x_5265_ == 0)
{
lean_dec(v_tail_5191_);
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_span_5059_);
if (lean_obj_tag(v_head_5190_) == 0)
{
lean_object* v_span_5266_; 
v_span_5266_ = lean_ctor_get(v_head_5190_, 3);
lean_inc_ref(v_span_5266_);
lean_dec_ref_known(v_head_5190_, 4);
v___y_5246_ = v_span_5266_;
goto v___jp_5245_;
}
else
{
lean_object* v_span_5267_; 
v_span_5267_ = lean_ctor_get(v_head_5190_, 1);
lean_inc_ref(v_span_5267_);
lean_dec_ref_known(v_head_5190_, 2);
v___y_5246_ = v_span_5267_;
goto v___jp_5245_;
}
}
else
{
goto v___jp_5192_;
}
}
v___jp_5192_:
{
lean_object* v___x_5193_; 
v___x_5193_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_5070_, v_head_5190_);
if (lean_obj_tag(v___x_5193_) == 0)
{
lean_object* v_a_5194_; lean_object* v___x_5196_; uint8_t v_isShared_5197_; uint8_t v_isSharedCheck_5201_; 
lean_dec(v_tail_5191_);
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_span_5059_);
v_a_5194_ = lean_ctor_get(v___x_5193_, 0);
v_isSharedCheck_5201_ = !lean_is_exclusive(v___x_5193_);
if (v_isSharedCheck_5201_ == 0)
{
v___x_5196_ = v___x_5193_;
v_isShared_5197_ = v_isSharedCheck_5201_;
goto v_resetjp_5195_;
}
else
{
lean_inc(v_a_5194_);
lean_dec(v___x_5193_);
v___x_5196_ = lean_box(0);
v_isShared_5197_ = v_isSharedCheck_5201_;
goto v_resetjp_5195_;
}
v_resetjp_5195_:
{
lean_object* v___x_5199_; 
if (v_isShared_5197_ == 0)
{
v___x_5199_ = v___x_5196_;
goto v_reusejp_5198_;
}
else
{
lean_object* v_reuseFailAlloc_5200_; 
v_reuseFailAlloc_5200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5200_, 0, v_a_5194_);
v___x_5199_ = v_reuseFailAlloc_5200_;
goto v_reusejp_5198_;
}
v_reusejp_5198_:
{
return v___x_5199_;
}
}
}
else
{
lean_object* v_a_5202_; lean_object* v___x_5203_; 
v_a_5202_ = lean_ctor_get(v___x_5193_, 0);
lean_inc(v_a_5202_);
lean_dec_ref_known(v___x_5193_, 1);
lean_inc_ref(v_span_5059_);
v___x_5203_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse(v_tail_5191_, v_span_5059_);
if (lean_obj_tag(v___x_5203_) == 0)
{
lean_object* v_a_5204_; lean_object* v___x_5206_; uint8_t v_isShared_5207_; uint8_t v_isSharedCheck_5211_; 
lean_dec(v_a_5202_);
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_span_5059_);
v_a_5204_ = lean_ctor_get(v___x_5203_, 0);
v_isSharedCheck_5211_ = !lean_is_exclusive(v___x_5203_);
if (v_isSharedCheck_5211_ == 0)
{
v___x_5206_ = v___x_5203_;
v_isShared_5207_ = v_isSharedCheck_5211_;
goto v_resetjp_5205_;
}
else
{
lean_inc(v_a_5204_);
lean_dec(v___x_5203_);
v___x_5206_ = lean_box(0);
v_isShared_5207_ = v_isSharedCheck_5211_;
goto v_resetjp_5205_;
}
v_resetjp_5205_:
{
lean_object* v___x_5209_; 
if (v_isShared_5207_ == 0)
{
v___x_5209_ = v___x_5206_;
goto v_reusejp_5208_;
}
else
{
lean_object* v_reuseFailAlloc_5210_; 
v_reuseFailAlloc_5210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5210_, 0, v_a_5204_);
v___x_5209_ = v_reuseFailAlloc_5210_;
goto v_reusejp_5208_;
}
v_reusejp_5208_:
{
return v___x_5209_;
}
}
}
else
{
lean_object* v_a_5212_; lean_object* v_fst_5213_; lean_object* v_snd_5214_; lean_object* v___x_5215_; 
v_a_5212_ = lean_ctor_get(v___x_5203_, 0);
lean_inc(v_a_5212_);
lean_dec_ref_known(v___x_5203_, 1);
v_fst_5213_ = lean_ctor_get(v_a_5212_, 0);
lean_inc(v_fst_5213_);
v_snd_5214_ = lean_ctor_get(v_a_5212_, 1);
lean_inc(v_snd_5214_);
lean_dec(v_a_5212_);
v___x_5215_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1(v_n_5070_, v_fst_5213_, v___x_5176_);
if (lean_obj_tag(v___x_5215_) == 0)
{
lean_object* v_a_5216_; lean_object* v___x_5218_; uint8_t v_isShared_5219_; uint8_t v_isSharedCheck_5223_; 
lean_dec(v_snd_5214_);
lean_dec(v_a_5202_);
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_span_5059_);
v_a_5216_ = lean_ctor_get(v___x_5215_, 0);
v_isSharedCheck_5223_ = !lean_is_exclusive(v___x_5215_);
if (v_isSharedCheck_5223_ == 0)
{
v___x_5218_ = v___x_5215_;
v_isShared_5219_ = v_isSharedCheck_5223_;
goto v_resetjp_5217_;
}
else
{
lean_inc(v_a_5216_);
lean_dec(v___x_5215_);
v___x_5218_ = lean_box(0);
v_isShared_5219_ = v_isSharedCheck_5223_;
goto v_resetjp_5217_;
}
v_resetjp_5217_:
{
lean_object* v___x_5221_; 
if (v_isShared_5219_ == 0)
{
v___x_5221_ = v___x_5218_;
goto v_reusejp_5220_;
}
else
{
lean_object* v_reuseFailAlloc_5222_; 
v_reuseFailAlloc_5222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5222_, 0, v_a_5216_);
v___x_5221_ = v_reuseFailAlloc_5222_;
goto v_reusejp_5220_;
}
v_reusejp_5220_:
{
return v___x_5221_;
}
}
}
else
{
lean_object* v_a_5224_; lean_object* v___x_5225_; 
v_a_5224_ = lean_ctor_get(v___x_5215_, 0);
lean_inc(v_a_5224_);
lean_dec_ref_known(v___x_5215_, 1);
v___x_5225_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1(v_n_5070_, v_snd_5214_, v___x_5176_);
lean_dec(v_n_5070_);
if (lean_obj_tag(v___x_5225_) == 0)
{
lean_object* v_a_5226_; lean_object* v___x_5228_; uint8_t v_isShared_5229_; uint8_t v_isSharedCheck_5233_; 
lean_dec(v_a_5224_);
lean_dec(v_a_5202_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_span_5059_);
v_a_5226_ = lean_ctor_get(v___x_5225_, 0);
v_isSharedCheck_5233_ = !lean_is_exclusive(v___x_5225_);
if (v_isSharedCheck_5233_ == 0)
{
v___x_5228_ = v___x_5225_;
v_isShared_5229_ = v_isSharedCheck_5233_;
goto v_resetjp_5227_;
}
else
{
lean_inc(v_a_5226_);
lean_dec(v___x_5225_);
v___x_5228_ = lean_box(0);
v_isShared_5229_ = v_isSharedCheck_5233_;
goto v_resetjp_5227_;
}
v_resetjp_5227_:
{
lean_object* v___x_5231_; 
if (v_isShared_5229_ == 0)
{
v___x_5231_ = v___x_5228_;
goto v_reusejp_5230_;
}
else
{
lean_object* v_reuseFailAlloc_5232_; 
v_reuseFailAlloc_5232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5232_, 0, v_a_5226_);
v___x_5231_ = v_reuseFailAlloc_5232_;
goto v_reusejp_5230_;
}
v_reusejp_5230_:
{
return v___x_5231_;
}
}
}
else
{
lean_object* v_a_5234_; lean_object* v___x_5236_; uint8_t v_isShared_5237_; uint8_t v_isSharedCheck_5244_; 
v_a_5234_ = lean_ctor_get(v___x_5225_, 0);
v_isSharedCheck_5244_ = !lean_is_exclusive(v___x_5225_);
if (v_isSharedCheck_5244_ == 0)
{
v___x_5236_ = v___x_5225_;
v_isShared_5237_ = v_isSharedCheck_5244_;
goto v_resetjp_5235_;
}
else
{
lean_inc(v_a_5234_);
lean_dec(v___x_5225_);
v___x_5236_ = lean_box(0);
v_isShared_5237_ = v_isSharedCheck_5244_;
goto v_resetjp_5235_;
}
v_resetjp_5235_:
{
lean_object* v___x_5239_; 
if (v_isShared_5062_ == 0)
{
lean_ctor_set_tag(v___x_5061_, 5);
lean_ctor_set(v___x_5061_, 2, v_a_5234_);
lean_ctor_set(v___x_5061_, 1, v_a_5224_);
lean_ctor_set(v___x_5061_, 0, v_a_5202_);
v___x_5239_ = v___x_5061_;
goto v_reusejp_5238_;
}
else
{
lean_object* v_reuseFailAlloc_5243_; 
v_reuseFailAlloc_5243_ = lean_alloc_ctor(5, 4, 0);
lean_ctor_set(v_reuseFailAlloc_5243_, 0, v_a_5202_);
lean_ctor_set(v_reuseFailAlloc_5243_, 1, v_a_5224_);
lean_ctor_set(v_reuseFailAlloc_5243_, 2, v_a_5234_);
lean_ctor_set(v_reuseFailAlloc_5243_, 3, v_span_5059_);
v___x_5239_ = v_reuseFailAlloc_5243_;
goto v_reusejp_5238_;
}
v_reusejp_5238_:
{
lean_object* v___x_5241_; 
if (v_isShared_5237_ == 0)
{
lean_ctor_set(v___x_5236_, 0, v___x_5239_);
v___x_5241_ = v___x_5236_;
goto v_reusejp_5240_;
}
else
{
lean_object* v_reuseFailAlloc_5242_; 
v_reuseFailAlloc_5242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5242_, 0, v___x_5239_);
v___x_5241_ = v_reuseFailAlloc_5242_;
goto v_reusejp_5240_;
}
v_reusejp_5240_:
{
return v___x_5241_;
}
}
}
}
}
}
}
}
v___jp_5245_:
{
lean_object* v___x_5247_; lean_object* v___x_5248_; lean_object* v___x_5249_; lean_object* v___x_5250_; lean_object* v_a_5251_; lean_object* v___x_5253_; uint8_t v_isShared_5254_; uint8_t v_isSharedCheck_5258_; 
v___x_5247_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5248_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__10));
v___x_5249_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5250_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v___y_5246_, v___x_5247_, v___x_5248_, v___x_5249_);
v_a_5251_ = lean_ctor_get(v___x_5250_, 0);
v_isSharedCheck_5258_ = !lean_is_exclusive(v___x_5250_);
if (v_isSharedCheck_5258_ == 0)
{
v___x_5253_ = v___x_5250_;
v_isShared_5254_ = v_isSharedCheck_5258_;
goto v_resetjp_5252_;
}
else
{
lean_inc(v_a_5251_);
lean_dec(v___x_5250_);
v___x_5253_ = lean_box(0);
v_isShared_5254_ = v_isSharedCheck_5258_;
goto v_resetjp_5252_;
}
v_resetjp_5252_:
{
lean_object* v___x_5256_; 
if (v_isShared_5254_ == 0)
{
v___x_5256_ = v___x_5253_;
goto v_reusejp_5255_;
}
else
{
lean_object* v_reuseFailAlloc_5257_; 
v_reuseFailAlloc_5257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5257_, 0, v_a_5251_);
v___x_5256_ = v_reuseFailAlloc_5257_;
goto v_reusejp_5255_;
}
v_reusejp_5255_:
{
return v___x_5256_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5268_; lean_object* v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; 
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec(v_children_5058_);
lean_dec(v_attrs_5057_);
lean_dec_ref(v_name_5056_);
v___x_5268_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5269_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__12));
v___x_5270_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5271_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5268_, v___x_5269_, v___x_5270_);
return v___x_5271_;
}
}
else
{
lean_object* v___x_5272_; lean_object* v___x_5273_; 
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_name_5056_);
v___x_5272_ = lean_box(0);
lean_inc_ref(v_span_5059_);
v___x_5273_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5272_, v___x_5272_, v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5273_) == 0)
{
lean_object* v_a_5274_; lean_object* v___x_5276_; uint8_t v_isShared_5277_; uint8_t v_isSharedCheck_5281_; 
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5274_ = lean_ctor_get(v___x_5273_, 0);
v_isSharedCheck_5281_ = !lean_is_exclusive(v___x_5273_);
if (v_isSharedCheck_5281_ == 0)
{
v___x_5276_ = v___x_5273_;
v_isShared_5277_ = v_isSharedCheck_5281_;
goto v_resetjp_5275_;
}
else
{
lean_inc(v_a_5274_);
lean_dec(v___x_5273_);
v___x_5276_ = lean_box(0);
v_isShared_5277_ = v_isSharedCheck_5281_;
goto v_resetjp_5275_;
}
v_resetjp_5275_:
{
lean_object* v___x_5279_; 
if (v_isShared_5277_ == 0)
{
v___x_5279_ = v___x_5276_;
goto v_reusejp_5278_;
}
else
{
lean_object* v_reuseFailAlloc_5280_; 
v_reuseFailAlloc_5280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5280_, 0, v_a_5274_);
v___x_5279_ = v_reuseFailAlloc_5280_;
goto v_reusejp_5278_;
}
v_reusejp_5278_:
{
return v___x_5279_;
}
}
}
else
{
uint8_t v___x_5282_; 
lean_dec_ref_known(v___x_5273_, 1);
v___x_5282_ = l_List_isEmpty___redArg(v_children_5058_);
lean_dec(v_children_5058_);
if (v___x_5282_ == 0)
{
lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v_a_5287_; lean_object* v___x_5289_; uint8_t v_isShared_5290_; uint8_t v_isSharedCheck_5294_; 
v___x_5283_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5284_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__13));
v___x_5285_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5286_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5283_, v___x_5284_, v___x_5285_);
v_a_5287_ = lean_ctor_get(v___x_5286_, 0);
v_isSharedCheck_5294_ = !lean_is_exclusive(v___x_5286_);
if (v_isSharedCheck_5294_ == 0)
{
v___x_5289_ = v___x_5286_;
v_isShared_5290_ = v_isSharedCheck_5294_;
goto v_resetjp_5288_;
}
else
{
lean_inc(v_a_5287_);
lean_dec(v___x_5286_);
v___x_5289_ = lean_box(0);
v_isShared_5290_ = v_isSharedCheck_5294_;
goto v_resetjp_5288_;
}
v_resetjp_5288_:
{
lean_object* v___x_5292_; 
if (v_isShared_5290_ == 0)
{
v___x_5292_ = v___x_5289_;
goto v_reusejp_5291_;
}
else
{
lean_object* v_reuseFailAlloc_5293_; 
v_reuseFailAlloc_5293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5293_, 0, v_a_5287_);
v___x_5292_ = v_reuseFailAlloc_5293_;
goto v_reusejp_5291_;
}
v_reusejp_5291_:
{
return v___x_5292_;
}
}
}
else
{
goto v___jp_5066_;
}
}
}
}
else
{
lean_object* v___x_5295_; lean_object* v___x_5296_; 
lean_dec(v_n_5070_);
lean_del_object(v___x_5061_);
lean_dec_ref(v_name_5056_);
v___x_5295_ = lean_box(0);
lean_inc_ref(v_span_5059_);
v___x_5296_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5295_, v___x_5295_, v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5296_) == 0)
{
lean_object* v_a_5297_; lean_object* v___x_5299_; uint8_t v_isShared_5300_; uint8_t v_isSharedCheck_5304_; 
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5297_ = lean_ctor_get(v___x_5296_, 0);
v_isSharedCheck_5304_ = !lean_is_exclusive(v___x_5296_);
if (v_isSharedCheck_5304_ == 0)
{
v___x_5299_ = v___x_5296_;
v_isShared_5300_ = v_isSharedCheck_5304_;
goto v_resetjp_5298_;
}
else
{
lean_inc(v_a_5297_);
lean_dec(v___x_5296_);
v___x_5299_ = lean_box(0);
v_isShared_5300_ = v_isSharedCheck_5304_;
goto v_resetjp_5298_;
}
v_resetjp_5298_:
{
lean_object* v___x_5302_; 
if (v_isShared_5300_ == 0)
{
v___x_5302_ = v___x_5299_;
goto v_reusejp_5301_;
}
else
{
lean_object* v_reuseFailAlloc_5303_; 
v_reuseFailAlloc_5303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5303_, 0, v_a_5297_);
v___x_5302_ = v_reuseFailAlloc_5303_;
goto v_reusejp_5301_;
}
v_reusejp_5301_:
{
return v___x_5302_;
}
}
}
else
{
uint8_t v___x_5305_; 
lean_dec_ref_known(v___x_5296_, 1);
v___x_5305_ = l_List_isEmpty___redArg(v_children_5058_);
lean_dec(v_children_5058_);
if (v___x_5305_ == 0)
{
lean_object* v___x_5306_; lean_object* v___x_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v_a_5310_; lean_object* v___x_5312_; uint8_t v_isShared_5313_; uint8_t v_isSharedCheck_5317_; 
v___x_5306_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5307_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__14));
v___x_5308_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5309_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5306_, v___x_5307_, v___x_5308_);
v_a_5310_ = lean_ctor_get(v___x_5309_, 0);
v_isSharedCheck_5317_ = !lean_is_exclusive(v___x_5309_);
if (v_isSharedCheck_5317_ == 0)
{
v___x_5312_ = v___x_5309_;
v_isShared_5313_ = v_isSharedCheck_5317_;
goto v_resetjp_5311_;
}
else
{
lean_inc(v_a_5310_);
lean_dec(v___x_5309_);
v___x_5312_ = lean_box(0);
v_isShared_5313_ = v_isSharedCheck_5317_;
goto v_resetjp_5311_;
}
v_resetjp_5311_:
{
lean_object* v___x_5315_; 
if (v_isShared_5313_ == 0)
{
v___x_5315_ = v___x_5312_;
goto v_reusejp_5314_;
}
else
{
lean_object* v_reuseFailAlloc_5316_; 
v_reuseFailAlloc_5316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5316_, 0, v_a_5310_);
v___x_5315_ = v_reuseFailAlloc_5316_;
goto v_reusejp_5314_;
}
v_reusejp_5314_:
{
return v___x_5315_;
}
}
}
else
{
goto v___jp_5063_;
}
}
}
}
else
{
lean_object* v___x_5318_; lean_object* v___x_5319_; 
lean_del_object(v___x_5061_);
lean_dec_ref(v_name_5056_);
v___x_5318_ = lean_box(0);
lean_inc_ref(v_span_5059_);
v___x_5319_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5318_, v___x_5318_, v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5319_) == 0)
{
lean_object* v_a_5320_; lean_object* v___x_5322_; uint8_t v_isShared_5323_; uint8_t v_isSharedCheck_5327_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5320_ = lean_ctor_get(v___x_5319_, 0);
v_isSharedCheck_5327_ = !lean_is_exclusive(v___x_5319_);
if (v_isSharedCheck_5327_ == 0)
{
v___x_5322_ = v___x_5319_;
v_isShared_5323_ = v_isSharedCheck_5327_;
goto v_resetjp_5321_;
}
else
{
lean_inc(v_a_5320_);
lean_dec(v___x_5319_);
v___x_5322_ = lean_box(0);
v_isShared_5323_ = v_isSharedCheck_5327_;
goto v_resetjp_5321_;
}
v_resetjp_5321_:
{
lean_object* v___x_5325_; 
if (v_isShared_5323_ == 0)
{
v___x_5325_ = v___x_5322_;
goto v_reusejp_5324_;
}
else
{
lean_object* v_reuseFailAlloc_5326_; 
v_reuseFailAlloc_5326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5326_, 0, v_a_5320_);
v___x_5325_ = v_reuseFailAlloc_5326_;
goto v_reusejp_5324_;
}
v_reusejp_5324_:
{
return v___x_5325_;
}
}
}
else
{
lean_object* v___x_5329_; uint8_t v_isShared_5330_; uint8_t v_isSharedCheck_5368_; 
v_isSharedCheck_5368_ = !lean_is_exclusive(v___x_5319_);
if (v_isSharedCheck_5368_ == 0)
{
lean_object* v_unused_5369_; 
v_unused_5369_ = lean_ctor_get(v___x_5319_, 0);
lean_dec(v_unused_5369_);
v___x_5329_ = v___x_5319_;
v_isShared_5330_ = v_isSharedCheck_5368_;
goto v_resetjp_5328_;
}
else
{
lean_dec(v___x_5319_);
v___x_5329_ = lean_box(0);
v_isShared_5330_ = v_isSharedCheck_5368_;
goto v_resetjp_5328_;
}
v_resetjp_5328_:
{
if (lean_obj_tag(v_children_5058_) == 0)
{
lean_object* v___x_5331_; lean_object* v___x_5332_; lean_object* v___x_5334_; 
lean_dec(v_n_5070_);
v___x_5331_ = lean_box(0);
v___x_5332_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5332_, 0, v___x_5331_);
lean_ctor_set(v___x_5332_, 1, v_span_5059_);
if (v_isShared_5330_ == 0)
{
lean_ctor_set(v___x_5329_, 0, v___x_5332_);
v___x_5334_ = v___x_5329_;
goto v_reusejp_5333_;
}
else
{
lean_object* v_reuseFailAlloc_5335_; 
v_reuseFailAlloc_5335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5335_, 0, v___x_5332_);
v___x_5334_ = v_reuseFailAlloc_5335_;
goto v_reusejp_5333_;
}
v_reusejp_5333_:
{
return v___x_5334_;
}
}
else
{
lean_object* v_tail_5336_; 
lean_del_object(v___x_5329_);
v_tail_5336_ = lean_ctor_get(v_children_5058_, 1);
if (lean_obj_tag(v_tail_5336_) == 0)
{
lean_object* v_head_5337_; lean_object* v___x_5339_; uint8_t v_isShared_5340_; uint8_t v_isSharedCheck_5362_; 
v_head_5337_ = lean_ctor_get(v_children_5058_, 0);
v_isSharedCheck_5362_ = !lean_is_exclusive(v_children_5058_);
if (v_isSharedCheck_5362_ == 0)
{
lean_object* v_unused_5363_; 
v_unused_5363_ = lean_ctor_get(v_children_5058_, 1);
lean_dec(v_unused_5363_);
v___x_5339_ = v_children_5058_;
v_isShared_5340_ = v_isSharedCheck_5362_;
goto v_resetjp_5338_;
}
else
{
lean_inc(v_head_5337_);
lean_dec(v_children_5058_);
v___x_5339_ = lean_box(0);
v_isShared_5340_ = v_isSharedCheck_5362_;
goto v_resetjp_5338_;
}
v_resetjp_5338_:
{
lean_object* v___x_5341_; 
v___x_5341_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_5070_, v_head_5337_);
lean_dec(v_n_5070_);
if (lean_obj_tag(v___x_5341_) == 0)
{
lean_object* v_a_5342_; lean_object* v___x_5344_; uint8_t v_isShared_5345_; uint8_t v_isSharedCheck_5349_; 
lean_del_object(v___x_5339_);
lean_dec_ref(v_span_5059_);
v_a_5342_ = lean_ctor_get(v___x_5341_, 0);
v_isSharedCheck_5349_ = !lean_is_exclusive(v___x_5341_);
if (v_isSharedCheck_5349_ == 0)
{
v___x_5344_ = v___x_5341_;
v_isShared_5345_ = v_isSharedCheck_5349_;
goto v_resetjp_5343_;
}
else
{
lean_inc(v_a_5342_);
lean_dec(v___x_5341_);
v___x_5344_ = lean_box(0);
v_isShared_5345_ = v_isSharedCheck_5349_;
goto v_resetjp_5343_;
}
v_resetjp_5343_:
{
lean_object* v___x_5347_; 
if (v_isShared_5345_ == 0)
{
v___x_5347_ = v___x_5344_;
goto v_reusejp_5346_;
}
else
{
lean_object* v_reuseFailAlloc_5348_; 
v_reuseFailAlloc_5348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5348_, 0, v_a_5342_);
v___x_5347_ = v_reuseFailAlloc_5348_;
goto v_reusejp_5346_;
}
v_reusejp_5346_:
{
return v___x_5347_;
}
}
}
else
{
lean_object* v_a_5350_; lean_object* v___x_5352_; uint8_t v_isShared_5353_; uint8_t v_isSharedCheck_5361_; 
v_a_5350_ = lean_ctor_get(v___x_5341_, 0);
v_isSharedCheck_5361_ = !lean_is_exclusive(v___x_5341_);
if (v_isSharedCheck_5361_ == 0)
{
v___x_5352_ = v___x_5341_;
v_isShared_5353_ = v_isSharedCheck_5361_;
goto v_resetjp_5351_;
}
else
{
lean_inc(v_a_5350_);
lean_dec(v___x_5341_);
v___x_5352_ = lean_box(0);
v_isShared_5353_ = v_isSharedCheck_5361_;
goto v_resetjp_5351_;
}
v_resetjp_5351_:
{
lean_object* v___x_5354_; lean_object* v___x_5356_; 
v___x_5354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5354_, 0, v_a_5350_);
if (v_isShared_5340_ == 0)
{
lean_ctor_set_tag(v___x_5339_, 4);
lean_ctor_set(v___x_5339_, 1, v_span_5059_);
lean_ctor_set(v___x_5339_, 0, v___x_5354_);
v___x_5356_ = v___x_5339_;
goto v_reusejp_5355_;
}
else
{
lean_object* v_reuseFailAlloc_5360_; 
v_reuseFailAlloc_5360_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5360_, 0, v___x_5354_);
lean_ctor_set(v_reuseFailAlloc_5360_, 1, v_span_5059_);
v___x_5356_ = v_reuseFailAlloc_5360_;
goto v_reusejp_5355_;
}
v_reusejp_5355_:
{
lean_object* v___x_5358_; 
if (v_isShared_5353_ == 0)
{
lean_ctor_set(v___x_5352_, 0, v___x_5356_);
v___x_5358_ = v___x_5352_;
goto v_reusejp_5357_;
}
else
{
lean_object* v_reuseFailAlloc_5359_; 
v_reuseFailAlloc_5359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5359_, 0, v___x_5356_);
v___x_5358_ = v_reuseFailAlloc_5359_;
goto v_reusejp_5357_;
}
v_reusejp_5357_:
{
return v___x_5358_;
}
}
}
}
}
}
else
{
lean_object* v___x_5364_; lean_object* v___x_5365_; lean_object* v___x_5366_; lean_object* v___x_5367_; 
lean_dec_ref_known(v_children_5058_, 2);
lean_dec(v_n_5070_);
v___x_5364_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5365_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__15));
v___x_5366_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5367_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5364_, v___x_5365_, v___x_5366_);
return v___x_5367_;
}
}
}
}
}
}
else
{
lean_object* v___x_5370_; lean_object* v___x_5371_; lean_object* v___x_5372_; 
lean_del_object(v___x_5061_);
lean_dec_ref(v_name_5056_);
v___x_5370_ = lean_box(0);
v___x_5371_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10));
lean_inc_ref(v_span_5059_);
v___x_5372_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5371_, v___x_5371_, v_attrs_5057_, v_span_5059_);
if (lean_obj_tag(v___x_5372_) == 0)
{
lean_object* v_a_5373_; lean_object* v___x_5375_; uint8_t v_isShared_5376_; uint8_t v_isSharedCheck_5380_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
lean_dec(v_attrs_5057_);
v_a_5373_ = lean_ctor_get(v___x_5372_, 0);
v_isSharedCheck_5380_ = !lean_is_exclusive(v___x_5372_);
if (v_isSharedCheck_5380_ == 0)
{
v___x_5375_ = v___x_5372_;
v_isShared_5376_ = v_isSharedCheck_5380_;
goto v_resetjp_5374_;
}
else
{
lean_inc(v_a_5373_);
lean_dec(v___x_5372_);
v___x_5375_ = lean_box(0);
v_isShared_5376_ = v_isSharedCheck_5380_;
goto v_resetjp_5374_;
}
v_resetjp_5374_:
{
lean_object* v___x_5378_; 
if (v_isShared_5376_ == 0)
{
v___x_5378_ = v___x_5375_;
goto v_reusejp_5377_;
}
else
{
lean_object* v_reuseFailAlloc_5379_; 
v_reuseFailAlloc_5379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5379_, 0, v_a_5373_);
v___x_5378_ = v_reuseFailAlloc_5379_;
goto v_reusejp_5377_;
}
v_reusejp_5377_:
{
return v___x_5378_;
}
}
}
else
{
lean_object* v___x_5381_; 
lean_dec_ref_known(v___x_5372_, 1);
lean_inc_ref(v_span_5059_);
v___x_5381_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5381_) == 0)
{
lean_object* v_a_5382_; lean_object* v___x_5384_; uint8_t v_isShared_5385_; uint8_t v_isSharedCheck_5389_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5382_ = lean_ctor_get(v___x_5381_, 0);
v_isSharedCheck_5389_ = !lean_is_exclusive(v___x_5381_);
if (v_isSharedCheck_5389_ == 0)
{
v___x_5384_ = v___x_5381_;
v_isShared_5385_ = v_isSharedCheck_5389_;
goto v_resetjp_5383_;
}
else
{
lean_inc(v_a_5382_);
lean_dec(v___x_5381_);
v___x_5384_ = lean_box(0);
v_isShared_5385_ = v_isSharedCheck_5389_;
goto v_resetjp_5383_;
}
v_resetjp_5383_:
{
lean_object* v___x_5387_; 
if (v_isShared_5385_ == 0)
{
v___x_5387_ = v___x_5384_;
goto v_reusejp_5386_;
}
else
{
lean_object* v_reuseFailAlloc_5388_; 
v_reuseFailAlloc_5388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5388_, 0, v_a_5382_);
v___x_5387_ = v_reuseFailAlloc_5388_;
goto v_reusejp_5386_;
}
v_reusejp_5386_:
{
return v___x_5387_;
}
}
}
else
{
lean_object* v_a_5390_; lean_object* v___x_5391_; 
v_a_5390_ = lean_ctor_get(v___x_5381_, 0);
lean_inc(v_a_5390_);
lean_dec_ref_known(v___x_5381_, 1);
v___x_5391_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExpr_spec__0(v_n_5070_, v_children_5058_, v___x_5370_);
lean_dec(v_n_5070_);
if (lean_obj_tag(v___x_5391_) == 0)
{
lean_object* v_a_5392_; lean_object* v___x_5394_; uint8_t v_isShared_5395_; uint8_t v_isSharedCheck_5399_; 
lean_dec(v_a_5390_);
lean_dec_ref(v_span_5059_);
v_a_5392_ = lean_ctor_get(v___x_5391_, 0);
v_isSharedCheck_5399_ = !lean_is_exclusive(v___x_5391_);
if (v_isSharedCheck_5399_ == 0)
{
v___x_5394_ = v___x_5391_;
v_isShared_5395_ = v_isSharedCheck_5399_;
goto v_resetjp_5393_;
}
else
{
lean_inc(v_a_5392_);
lean_dec(v___x_5391_);
v___x_5394_ = lean_box(0);
v_isShared_5395_ = v_isSharedCheck_5399_;
goto v_resetjp_5393_;
}
v_resetjp_5393_:
{
lean_object* v___x_5397_; 
if (v_isShared_5395_ == 0)
{
v___x_5397_ = v___x_5394_;
goto v_reusejp_5396_;
}
else
{
lean_object* v_reuseFailAlloc_5398_; 
v_reuseFailAlloc_5398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5398_, 0, v_a_5392_);
v___x_5397_ = v_reuseFailAlloc_5398_;
goto v_reusejp_5396_;
}
v_reusejp_5396_:
{
return v___x_5397_;
}
}
}
else
{
lean_object* v_a_5400_; lean_object* v___x_5402_; uint8_t v_isShared_5403_; uint8_t v_isSharedCheck_5408_; 
v_a_5400_ = lean_ctor_get(v___x_5391_, 0);
v_isSharedCheck_5408_ = !lean_is_exclusive(v___x_5391_);
if (v_isSharedCheck_5408_ == 0)
{
v___x_5402_ = v___x_5391_;
v_isShared_5403_ = v_isSharedCheck_5408_;
goto v_resetjp_5401_;
}
else
{
lean_inc(v_a_5400_);
lean_dec(v___x_5391_);
v___x_5402_ = lean_box(0);
v_isShared_5403_ = v_isSharedCheck_5408_;
goto v_resetjp_5401_;
}
v_resetjp_5401_:
{
lean_object* v___x_5404_; lean_object* v___x_5406_; 
v___x_5404_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_5404_, 0, v_a_5390_);
lean_ctor_set(v___x_5404_, 1, v_a_5400_);
lean_ctor_set(v___x_5404_, 2, v_span_5059_);
if (v_isShared_5403_ == 0)
{
lean_ctor_set(v___x_5402_, 0, v___x_5404_);
v___x_5406_ = v___x_5402_;
goto v_reusejp_5405_;
}
else
{
lean_object* v_reuseFailAlloc_5407_; 
v_reuseFailAlloc_5407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5407_, 0, v___x_5404_);
v___x_5406_ = v_reuseFailAlloc_5407_;
goto v_reusejp_5405_;
}
v_reusejp_5405_:
{
return v___x_5406_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5409_; lean_object* v___x_5410_; 
lean_del_object(v___x_5061_);
lean_dec_ref(v_name_5056_);
v___x_5409_ = lean_box(0);
lean_inc_ref(v_span_5059_);
v___x_5410_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5409_, v___x_5409_, v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5410_) == 0)
{
lean_object* v_a_5411_; lean_object* v___x_5413_; uint8_t v_isShared_5414_; uint8_t v_isSharedCheck_5418_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5411_ = lean_ctor_get(v___x_5410_, 0);
v_isSharedCheck_5418_ = !lean_is_exclusive(v___x_5410_);
if (v_isSharedCheck_5418_ == 0)
{
v___x_5413_ = v___x_5410_;
v_isShared_5414_ = v_isSharedCheck_5418_;
goto v_resetjp_5412_;
}
else
{
lean_inc(v_a_5411_);
lean_dec(v___x_5410_);
v___x_5413_ = lean_box(0);
v_isShared_5414_ = v_isSharedCheck_5418_;
goto v_resetjp_5412_;
}
v_resetjp_5412_:
{
lean_object* v___x_5416_; 
if (v_isShared_5414_ == 0)
{
v___x_5416_ = v___x_5413_;
goto v_reusejp_5415_;
}
else
{
lean_object* v_reuseFailAlloc_5417_; 
v_reuseFailAlloc_5417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5417_, 0, v_a_5411_);
v___x_5416_ = v_reuseFailAlloc_5417_;
goto v_reusejp_5415_;
}
v_reusejp_5415_:
{
return v___x_5416_;
}
}
}
else
{
lean_dec_ref_known(v___x_5410_, 1);
if (lean_obj_tag(v_children_5058_) == 0)
{
lean_object* v___x_5419_; lean_object* v___x_5420_; lean_object* v___x_5421_; lean_object* v___x_5422_; 
lean_dec(v_n_5070_);
v___x_5419_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5420_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__16));
v___x_5421_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5422_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5419_, v___x_5420_, v___x_5421_);
return v___x_5422_;
}
else
{
lean_object* v_tail_5423_; 
v_tail_5423_ = lean_ctor_get(v_children_5058_, 1);
if (lean_obj_tag(v_tail_5423_) == 0)
{
lean_object* v_head_5424_; lean_object* v___x_5426_; uint8_t v_isShared_5427_; uint8_t v_isSharedCheck_5448_; 
v_head_5424_ = lean_ctor_get(v_children_5058_, 0);
v_isSharedCheck_5448_ = !lean_is_exclusive(v_children_5058_);
if (v_isSharedCheck_5448_ == 0)
{
lean_object* v_unused_5449_; 
v_unused_5449_ = lean_ctor_get(v_children_5058_, 1);
lean_dec(v_unused_5449_);
v___x_5426_ = v_children_5058_;
v_isShared_5427_ = v_isSharedCheck_5448_;
goto v_resetjp_5425_;
}
else
{
lean_inc(v_head_5424_);
lean_dec(v_children_5058_);
v___x_5426_ = lean_box(0);
v_isShared_5427_ = v_isSharedCheck_5448_;
goto v_resetjp_5425_;
}
v_resetjp_5425_:
{
lean_object* v___x_5428_; 
v___x_5428_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_5070_, v_head_5424_);
lean_dec(v_n_5070_);
if (lean_obj_tag(v___x_5428_) == 0)
{
lean_object* v_a_5429_; lean_object* v___x_5431_; uint8_t v_isShared_5432_; uint8_t v_isSharedCheck_5436_; 
lean_del_object(v___x_5426_);
lean_dec_ref(v_span_5059_);
v_a_5429_ = lean_ctor_get(v___x_5428_, 0);
v_isSharedCheck_5436_ = !lean_is_exclusive(v___x_5428_);
if (v_isSharedCheck_5436_ == 0)
{
v___x_5431_ = v___x_5428_;
v_isShared_5432_ = v_isSharedCheck_5436_;
goto v_resetjp_5430_;
}
else
{
lean_inc(v_a_5429_);
lean_dec(v___x_5428_);
v___x_5431_ = lean_box(0);
v_isShared_5432_ = v_isSharedCheck_5436_;
goto v_resetjp_5430_;
}
v_resetjp_5430_:
{
lean_object* v___x_5434_; 
if (v_isShared_5432_ == 0)
{
v___x_5434_ = v___x_5431_;
goto v_reusejp_5433_;
}
else
{
lean_object* v_reuseFailAlloc_5435_; 
v_reuseFailAlloc_5435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5435_, 0, v_a_5429_);
v___x_5434_ = v_reuseFailAlloc_5435_;
goto v_reusejp_5433_;
}
v_reusejp_5433_:
{
return v___x_5434_;
}
}
}
else
{
lean_object* v_a_5437_; lean_object* v___x_5439_; uint8_t v_isShared_5440_; uint8_t v_isSharedCheck_5447_; 
v_a_5437_ = lean_ctor_get(v___x_5428_, 0);
v_isSharedCheck_5447_ = !lean_is_exclusive(v___x_5428_);
if (v_isSharedCheck_5447_ == 0)
{
v___x_5439_ = v___x_5428_;
v_isShared_5440_ = v_isSharedCheck_5447_;
goto v_resetjp_5438_;
}
else
{
lean_inc(v_a_5437_);
lean_dec(v___x_5428_);
v___x_5439_ = lean_box(0);
v_isShared_5440_ = v_isSharedCheck_5447_;
goto v_resetjp_5438_;
}
v_resetjp_5438_:
{
lean_object* v___x_5442_; 
if (v_isShared_5427_ == 0)
{
lean_ctor_set_tag(v___x_5426_, 2);
lean_ctor_set(v___x_5426_, 1, v_span_5059_);
lean_ctor_set(v___x_5426_, 0, v_a_5437_);
v___x_5442_ = v___x_5426_;
goto v_reusejp_5441_;
}
else
{
lean_object* v_reuseFailAlloc_5446_; 
v_reuseFailAlloc_5446_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5446_, 0, v_a_5437_);
lean_ctor_set(v_reuseFailAlloc_5446_, 1, v_span_5059_);
v___x_5442_ = v_reuseFailAlloc_5446_;
goto v_reusejp_5441_;
}
v_reusejp_5441_:
{
lean_object* v___x_5444_; 
if (v_isShared_5440_ == 0)
{
lean_ctor_set(v___x_5439_, 0, v___x_5442_);
v___x_5444_ = v___x_5439_;
goto v_reusejp_5443_;
}
else
{
lean_object* v_reuseFailAlloc_5445_; 
v_reuseFailAlloc_5445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5445_, 0, v___x_5442_);
v___x_5444_ = v_reuseFailAlloc_5445_;
goto v_reusejp_5443_;
}
v_reusejp_5443_:
{
return v___x_5444_;
}
}
}
}
}
}
else
{
lean_object* v___x_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; lean_object* v___x_5453_; 
lean_dec_ref_known(v_children_5058_, 2);
lean_dec(v_n_5070_);
v___x_5450_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5451_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__17));
v___x_5452_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5453_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5450_, v___x_5451_, v___x_5452_);
return v___x_5453_;
}
}
}
}
}
else
{
lean_object* v___x_5454_; lean_object* v___x_5455_; 
lean_del_object(v___x_5061_);
lean_dec_ref(v_name_5056_);
v___x_5454_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10));
lean_inc_ref(v_span_5059_);
v___x_5455_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5454_, v___x_5454_, v_attrs_5057_, v_span_5059_);
if (lean_obj_tag(v___x_5455_) == 0)
{
lean_object* v_a_5456_; lean_object* v___x_5458_; uint8_t v_isShared_5459_; uint8_t v_isSharedCheck_5463_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
lean_dec(v_attrs_5057_);
v_a_5456_ = lean_ctor_get(v___x_5455_, 0);
v_isSharedCheck_5463_ = !lean_is_exclusive(v___x_5455_);
if (v_isSharedCheck_5463_ == 0)
{
v___x_5458_ = v___x_5455_;
v_isShared_5459_ = v_isSharedCheck_5463_;
goto v_resetjp_5457_;
}
else
{
lean_inc(v_a_5456_);
lean_dec(v___x_5455_);
v___x_5458_ = lean_box(0);
v_isShared_5459_ = v_isSharedCheck_5463_;
goto v_resetjp_5457_;
}
v_resetjp_5457_:
{
lean_object* v___x_5461_; 
if (v_isShared_5459_ == 0)
{
v___x_5461_ = v___x_5458_;
goto v_reusejp_5460_;
}
else
{
lean_object* v_reuseFailAlloc_5462_; 
v_reuseFailAlloc_5462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5462_, 0, v_a_5456_);
v___x_5461_ = v_reuseFailAlloc_5462_;
goto v_reusejp_5460_;
}
v_reusejp_5460_:
{
return v___x_5461_;
}
}
}
else
{
lean_object* v___x_5464_; 
lean_dec_ref_known(v___x_5455_, 1);
lean_inc_ref(v_span_5059_);
v___x_5464_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5464_) == 0)
{
lean_object* v_a_5465_; lean_object* v___x_5467_; uint8_t v_isShared_5468_; uint8_t v_isSharedCheck_5472_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5465_ = lean_ctor_get(v___x_5464_, 0);
v_isSharedCheck_5472_ = !lean_is_exclusive(v___x_5464_);
if (v_isSharedCheck_5472_ == 0)
{
v___x_5467_ = v___x_5464_;
v_isShared_5468_ = v_isSharedCheck_5472_;
goto v_resetjp_5466_;
}
else
{
lean_inc(v_a_5465_);
lean_dec(v___x_5464_);
v___x_5467_ = lean_box(0);
v_isShared_5468_ = v_isSharedCheck_5472_;
goto v_resetjp_5466_;
}
v_resetjp_5466_:
{
lean_object* v___x_5470_; 
if (v_isShared_5468_ == 0)
{
v___x_5470_ = v___x_5467_;
goto v_reusejp_5469_;
}
else
{
lean_object* v_reuseFailAlloc_5471_; 
v_reuseFailAlloc_5471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5471_, 0, v_a_5465_);
v___x_5470_ = v_reuseFailAlloc_5471_;
goto v_reusejp_5469_;
}
v_reusejp_5469_:
{
return v___x_5470_;
}
}
}
else
{
if (lean_obj_tag(v_children_5058_) == 0)
{
lean_object* v___x_5473_; lean_object* v___x_5474_; lean_object* v___x_5475_; lean_object* v___x_5476_; 
lean_dec_ref_known(v___x_5464_, 1);
lean_dec(v_n_5070_);
v___x_5473_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5474_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__18));
v___x_5475_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5476_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5473_, v___x_5474_, v___x_5475_);
return v___x_5476_;
}
else
{
lean_object* v_tail_5477_; 
v_tail_5477_ = lean_ctor_get(v_children_5058_, 1);
if (lean_obj_tag(v_tail_5477_) == 0)
{
lean_object* v_a_5478_; lean_object* v_head_5479_; lean_object* v___x_5480_; 
v_a_5478_ = lean_ctor_get(v___x_5464_, 0);
lean_inc(v_a_5478_);
lean_dec_ref_known(v___x_5464_, 1);
v_head_5479_ = lean_ctor_get(v_children_5058_, 0);
lean_inc(v_head_5479_);
lean_dec_ref_known(v_children_5058_, 2);
v___x_5480_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_5070_, v_head_5479_);
lean_dec(v_n_5070_);
if (lean_obj_tag(v___x_5480_) == 0)
{
lean_object* v_a_5481_; lean_object* v___x_5483_; uint8_t v_isShared_5484_; uint8_t v_isSharedCheck_5488_; 
lean_dec(v_a_5478_);
lean_dec_ref(v_span_5059_);
v_a_5481_ = lean_ctor_get(v___x_5480_, 0);
v_isSharedCheck_5488_ = !lean_is_exclusive(v___x_5480_);
if (v_isSharedCheck_5488_ == 0)
{
v___x_5483_ = v___x_5480_;
v_isShared_5484_ = v_isSharedCheck_5488_;
goto v_resetjp_5482_;
}
else
{
lean_inc(v_a_5481_);
lean_dec(v___x_5480_);
v___x_5483_ = lean_box(0);
v_isShared_5484_ = v_isSharedCheck_5488_;
goto v_resetjp_5482_;
}
v_resetjp_5482_:
{
lean_object* v___x_5486_; 
if (v_isShared_5484_ == 0)
{
v___x_5486_ = v___x_5483_;
goto v_reusejp_5485_;
}
else
{
lean_object* v_reuseFailAlloc_5487_; 
v_reuseFailAlloc_5487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5487_, 0, v_a_5481_);
v___x_5486_ = v_reuseFailAlloc_5487_;
goto v_reusejp_5485_;
}
v_reusejp_5485_:
{
return v___x_5486_;
}
}
}
else
{
lean_object* v_a_5489_; lean_object* v___x_5491_; uint8_t v_isShared_5492_; uint8_t v_isSharedCheck_5497_; 
v_a_5489_ = lean_ctor_get(v___x_5480_, 0);
v_isSharedCheck_5497_ = !lean_is_exclusive(v___x_5480_);
if (v_isSharedCheck_5497_ == 0)
{
v___x_5491_ = v___x_5480_;
v_isShared_5492_ = v_isSharedCheck_5497_;
goto v_resetjp_5490_;
}
else
{
lean_inc(v_a_5489_);
lean_dec(v___x_5480_);
v___x_5491_ = lean_box(0);
v_isShared_5492_ = v_isSharedCheck_5497_;
goto v_resetjp_5490_;
}
v_resetjp_5490_:
{
lean_object* v___x_5493_; lean_object* v___x_5495_; 
v___x_5493_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_5493_, 0, v_a_5478_);
lean_ctor_set(v___x_5493_, 1, v_a_5489_);
lean_ctor_set(v___x_5493_, 2, v_span_5059_);
if (v_isShared_5492_ == 0)
{
lean_ctor_set(v___x_5491_, 0, v___x_5493_);
v___x_5495_ = v___x_5491_;
goto v_reusejp_5494_;
}
else
{
lean_object* v_reuseFailAlloc_5496_; 
v_reuseFailAlloc_5496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5496_, 0, v___x_5493_);
v___x_5495_ = v_reuseFailAlloc_5496_;
goto v_reusejp_5494_;
}
v_reusejp_5494_:
{
return v___x_5495_;
}
}
}
}
else
{
lean_object* v___x_5498_; lean_object* v___x_5499_; lean_object* v___x_5500_; lean_object* v___x_5501_; 
lean_dec_ref_known(v_children_5058_, 2);
lean_dec_ref_known(v___x_5464_, 1);
lean_dec(v_n_5070_);
v___x_5498_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5499_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__19));
v___x_5500_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5501_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5498_, v___x_5499_, v___x_5500_);
return v___x_5501_;
}
}
}
}
}
}
else
{
lean_object* v___x_5502_; lean_object* v___x_5503_; 
lean_del_object(v___x_5061_);
lean_dec_ref(v_name_5056_);
v___x_5502_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10));
lean_inc_ref(v_span_5059_);
v___x_5503_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5502_, v___x_5502_, v_attrs_5057_, v_span_5059_);
if (lean_obj_tag(v___x_5503_) == 0)
{
lean_object* v_a_5504_; lean_object* v___x_5506_; uint8_t v_isShared_5507_; uint8_t v_isSharedCheck_5511_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
lean_dec(v_attrs_5057_);
v_a_5504_ = lean_ctor_get(v___x_5503_, 0);
v_isSharedCheck_5511_ = !lean_is_exclusive(v___x_5503_);
if (v_isSharedCheck_5511_ == 0)
{
v___x_5506_ = v___x_5503_;
v_isShared_5507_ = v_isSharedCheck_5511_;
goto v_resetjp_5505_;
}
else
{
lean_inc(v_a_5504_);
lean_dec(v___x_5503_);
v___x_5506_ = lean_box(0);
v_isShared_5507_ = v_isSharedCheck_5511_;
goto v_resetjp_5505_;
}
v_resetjp_5505_:
{
lean_object* v___x_5509_; 
if (v_isShared_5507_ == 0)
{
v___x_5509_ = v___x_5506_;
goto v_reusejp_5508_;
}
else
{
lean_object* v_reuseFailAlloc_5510_; 
v_reuseFailAlloc_5510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5510_, 0, v_a_5504_);
v___x_5509_ = v_reuseFailAlloc_5510_;
goto v_reusejp_5508_;
}
v_reusejp_5508_:
{
return v___x_5509_;
}
}
}
else
{
lean_object* v___x_5512_; 
lean_dec_ref_known(v___x_5503_, 1);
lean_inc_ref(v_span_5059_);
v___x_5512_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_5057_, v_span_5059_);
lean_dec(v_attrs_5057_);
if (lean_obj_tag(v___x_5512_) == 0)
{
lean_object* v_a_5513_; lean_object* v___x_5515_; uint8_t v_isShared_5516_; uint8_t v_isSharedCheck_5520_; 
lean_dec(v_n_5070_);
lean_dec_ref(v_span_5059_);
lean_dec(v_children_5058_);
v_a_5513_ = lean_ctor_get(v___x_5512_, 0);
v_isSharedCheck_5520_ = !lean_is_exclusive(v___x_5512_);
if (v_isSharedCheck_5520_ == 0)
{
v___x_5515_ = v___x_5512_;
v_isShared_5516_ = v_isSharedCheck_5520_;
goto v_resetjp_5514_;
}
else
{
lean_inc(v_a_5513_);
lean_dec(v___x_5512_);
v___x_5515_ = lean_box(0);
v_isShared_5516_ = v_isSharedCheck_5520_;
goto v_resetjp_5514_;
}
v_resetjp_5514_:
{
lean_object* v___x_5518_; 
if (v_isShared_5516_ == 0)
{
v___x_5518_ = v___x_5515_;
goto v_reusejp_5517_;
}
else
{
lean_object* v_reuseFailAlloc_5519_; 
v_reuseFailAlloc_5519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5519_, 0, v_a_5513_);
v___x_5518_ = v_reuseFailAlloc_5519_;
goto v_reusejp_5517_;
}
v_reusejp_5517_:
{
return v___x_5518_;
}
}
}
else
{
if (lean_obj_tag(v_children_5058_) == 0)
{
lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; 
lean_dec_ref_known(v___x_5512_, 1);
lean_dec(v_n_5070_);
v___x_5521_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5522_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__20));
v___x_5523_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5524_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5521_, v___x_5522_, v___x_5523_);
return v___x_5524_;
}
else
{
lean_object* v_tail_5525_; 
v_tail_5525_ = lean_ctor_get(v_children_5058_, 1);
if (lean_obj_tag(v_tail_5525_) == 0)
{
lean_object* v_a_5526_; lean_object* v_head_5527_; lean_object* v___x_5528_; 
v_a_5526_ = lean_ctor_get(v___x_5512_, 0);
lean_inc(v_a_5526_);
lean_dec_ref_known(v___x_5512_, 1);
v_head_5527_ = lean_ctor_get(v_children_5058_, 0);
lean_inc(v_head_5527_);
lean_dec_ref_known(v_children_5058_, 2);
v___x_5528_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr(v_n_5070_, v_head_5527_);
lean_dec(v_n_5070_);
if (lean_obj_tag(v___x_5528_) == 0)
{
lean_object* v_a_5529_; lean_object* v___x_5531_; uint8_t v_isShared_5532_; uint8_t v_isSharedCheck_5536_; 
lean_dec(v_a_5526_);
lean_dec_ref(v_span_5059_);
v_a_5529_ = lean_ctor_get(v___x_5528_, 0);
v_isSharedCheck_5536_ = !lean_is_exclusive(v___x_5528_);
if (v_isSharedCheck_5536_ == 0)
{
v___x_5531_ = v___x_5528_;
v_isShared_5532_ = v_isSharedCheck_5536_;
goto v_resetjp_5530_;
}
else
{
lean_inc(v_a_5529_);
lean_dec(v___x_5528_);
v___x_5531_ = lean_box(0);
v_isShared_5532_ = v_isSharedCheck_5536_;
goto v_resetjp_5530_;
}
v_resetjp_5530_:
{
lean_object* v___x_5534_; 
if (v_isShared_5532_ == 0)
{
v___x_5534_ = v___x_5531_;
goto v_reusejp_5533_;
}
else
{
lean_object* v_reuseFailAlloc_5535_; 
v_reuseFailAlloc_5535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5535_, 0, v_a_5529_);
v___x_5534_ = v_reuseFailAlloc_5535_;
goto v_reusejp_5533_;
}
v_reusejp_5533_:
{
return v___x_5534_;
}
}
}
else
{
lean_object* v_a_5537_; lean_object* v___x_5539_; uint8_t v_isShared_5540_; uint8_t v_isSharedCheck_5545_; 
v_a_5537_ = lean_ctor_get(v___x_5528_, 0);
v_isSharedCheck_5545_ = !lean_is_exclusive(v___x_5528_);
if (v_isSharedCheck_5545_ == 0)
{
v___x_5539_ = v___x_5528_;
v_isShared_5540_ = v_isSharedCheck_5545_;
goto v_resetjp_5538_;
}
else
{
lean_inc(v_a_5537_);
lean_dec(v___x_5528_);
v___x_5539_ = lean_box(0);
v_isShared_5540_ = v_isSharedCheck_5545_;
goto v_resetjp_5538_;
}
v_resetjp_5538_:
{
lean_object* v___x_5541_; lean_object* v___x_5543_; 
v___x_5541_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5541_, 0, v_a_5526_);
lean_ctor_set(v___x_5541_, 1, v_a_5537_);
lean_ctor_set(v___x_5541_, 2, v_span_5059_);
if (v_isShared_5540_ == 0)
{
lean_ctor_set(v___x_5539_, 0, v___x_5541_);
v___x_5543_ = v___x_5539_;
goto v_reusejp_5542_;
}
else
{
lean_object* v_reuseFailAlloc_5544_; 
v_reuseFailAlloc_5544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5544_, 0, v___x_5541_);
v___x_5543_ = v_reuseFailAlloc_5544_;
goto v_reusejp_5542_;
}
v_reusejp_5542_:
{
return v___x_5543_;
}
}
}
}
else
{
lean_object* v___x_5546_; lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; 
lean_dec_ref_known(v_children_5058_, 2);
lean_dec_ref_known(v___x_5512_, 1);
lean_dec(v_n_5070_);
v___x_5546_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5547_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__21));
v___x_5548_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5549_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5059_, v___x_5546_, v___x_5547_, v___x_5548_);
return v___x_5549_;
}
}
}
}
}
v___jp_5063_:
{
lean_object* v___x_5064_; lean_object* v___x_5065_; 
v___x_5064_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v___x_5064_, 0, v_span_5059_);
v___x_5065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5065_, 0, v___x_5064_);
return v___x_5065_;
}
v___jp_5066_:
{
lean_object* v___x_5067_; lean_object* v___x_5068_; 
v___x_5067_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v___x_5067_, 0, v_span_5059_);
v___x_5068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5068_, 0, v___x_5067_);
return v___x_5068_;
}
}
}
else
{
lean_object* v_span_5551_; lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; 
v_span_5551_ = lean_ctor_get(v_x_5045_, 1);
lean_inc_ref(v_span_5551_);
lean_dec_ref_known(v_x_5045_, 2);
v___x_5552_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_5553_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__22));
v___x_5554_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5555_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5551_, v___x_5552_, v___x_5553_, v___x_5554_);
return v___x_5555_;
}
}
v___jp_5046_:
{
lean_object* v___x_5048_; lean_object* v___x_5049_; lean_object* v___x_5050_; lean_object* v___x_5051_; 
v___x_5048_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__0));
v___x_5049_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__0));
v___x_5050_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5051_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v___y_5047_, v___x_5048_, v___x_5049_, v___x_5050_);
return v___x_5051_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1(lean_object* v_n_5556_, lean_object* v_x_5557_, lean_object* v_x_5558_){
_start:
{
if (lean_obj_tag(v_x_5557_) == 0)
{
lean_object* v___x_5559_; lean_object* v___x_5560_; 
v___x_5559_ = l_List_reverse___redArg(v_x_5558_);
v___x_5560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5560_, 0, v___x_5559_);
return v___x_5560_;
}
else
{
lean_object* v_head_5561_; lean_object* v_tail_5562_; lean_object* v___x_5564_; uint8_t v_isShared_5565_; uint8_t v_isSharedCheck_5580_; 
v_head_5561_ = lean_ctor_get(v_x_5557_, 0);
v_tail_5562_ = lean_ctor_get(v_x_5557_, 1);
v_isSharedCheck_5580_ = !lean_is_exclusive(v_x_5557_);
if (v_isSharedCheck_5580_ == 0)
{
v___x_5564_ = v_x_5557_;
v_isShared_5565_ = v_isSharedCheck_5580_;
goto v_resetjp_5563_;
}
else
{
lean_inc(v_tail_5562_);
lean_inc(v_head_5561_);
lean_dec(v_x_5557_);
v___x_5564_ = lean_box(0);
v_isShared_5565_ = v_isSharedCheck_5580_;
goto v_resetjp_5563_;
}
v_resetjp_5563_:
{
lean_object* v___x_5566_; 
v___x_5566_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt(v_n_5556_, v_head_5561_);
if (lean_obj_tag(v___x_5566_) == 0)
{
lean_object* v_a_5567_; lean_object* v___x_5569_; uint8_t v_isShared_5570_; uint8_t v_isSharedCheck_5574_; 
lean_del_object(v___x_5564_);
lean_dec(v_tail_5562_);
lean_dec(v_x_5558_);
v_a_5567_ = lean_ctor_get(v___x_5566_, 0);
v_isSharedCheck_5574_ = !lean_is_exclusive(v___x_5566_);
if (v_isSharedCheck_5574_ == 0)
{
v___x_5569_ = v___x_5566_;
v_isShared_5570_ = v_isSharedCheck_5574_;
goto v_resetjp_5568_;
}
else
{
lean_inc(v_a_5567_);
lean_dec(v___x_5566_);
v___x_5569_ = lean_box(0);
v_isShared_5570_ = v_isSharedCheck_5574_;
goto v_resetjp_5568_;
}
v_resetjp_5568_:
{
lean_object* v___x_5572_; 
if (v_isShared_5570_ == 0)
{
v___x_5572_ = v___x_5569_;
goto v_reusejp_5571_;
}
else
{
lean_object* v_reuseFailAlloc_5573_; 
v_reuseFailAlloc_5573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5573_, 0, v_a_5567_);
v___x_5572_ = v_reuseFailAlloc_5573_;
goto v_reusejp_5571_;
}
v_reusejp_5571_:
{
return v___x_5572_;
}
}
}
else
{
lean_object* v_a_5575_; lean_object* v___x_5577_; 
v_a_5575_ = lean_ctor_get(v___x_5566_, 0);
lean_inc(v_a_5575_);
lean_dec_ref_known(v___x_5566_, 1);
if (v_isShared_5565_ == 0)
{
lean_ctor_set(v___x_5564_, 1, v_x_5558_);
lean_ctor_set(v___x_5564_, 0, v_a_5575_);
v___x_5577_ = v___x_5564_;
goto v_reusejp_5576_;
}
else
{
lean_object* v_reuseFailAlloc_5579_; 
v_reuseFailAlloc_5579_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5579_, 0, v_a_5575_);
lean_ctor_set(v_reuseFailAlloc_5579_, 1, v_x_5558_);
v___x_5577_ = v_reuseFailAlloc_5579_;
goto v_reusejp_5576_;
}
v_reusejp_5576_:
{
v_x_5557_ = v_tail_5562_;
v_x_5558_ = v___x_5577_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1___boxed(lean_object* v_n_5581_, lean_object* v_x_5582_, lean_object* v_x_5583_){
_start:
{
lean_object* v_res_5584_; 
v_res_5584_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1(v_n_5581_, v_x_5582_, v_x_5583_);
lean_dec(v_n_5581_);
return v_res_5584_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___boxed(lean_object* v_x_5585_, lean_object* v_x_5586_){
_start:
{
lean_object* v_res_5587_; 
v_res_5587_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt(v_x_5585_, v_x_5586_);
lean_dec(v_x_5585_);
return v_res_5587_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0(lean_object* v_as_5588_, lean_object* v_as_x27_5589_, lean_object* v_b_5590_, lean_object* v_a_5591_){
_start:
{
lean_object* v___x_5592_; 
v___x_5592_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___redArg(v_as_x27_5589_, v_b_5590_);
return v___x_5592_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0___boxed(lean_object* v_as_5593_, lean_object* v_as_x27_5594_, lean_object* v_b_5595_, lean_object* v_a_5596_){
_start:
{
lean_object* v_res_5597_; 
v_res_5597_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__0(v_as_5593_, v_as_x27_5594_, v_b_5595_, v_a_5596_);
lean_dec(v_as_x27_5594_);
lean_dec(v_as_5593_);
return v_res_5597_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam(lean_object* v_n_5612_){
_start:
{
if (lean_obj_tag(v_n_5612_) == 0)
{
lean_object* v_name_5613_; lean_object* v_attrs_5614_; lean_object* v_children_5615_; lean_object* v_span_5616_; lean_object* v___x_5617_; uint8_t v___x_5618_; 
v_name_5613_ = lean_ctor_get(v_n_5612_, 0);
lean_inc_ref(v_name_5613_);
v_attrs_5614_ = lean_ctor_get(v_n_5612_, 1);
lean_inc(v_attrs_5614_);
v_children_5615_ = lean_ctor_get(v_n_5612_, 2);
lean_inc(v_children_5615_);
v_span_5616_ = lean_ctor_get(v_n_5612_, 3);
lean_inc_ref(v_span_5616_);
lean_dec_ref_known(v_n_5612_, 4);
v___x_5617_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__0));
v___x_5618_ = lean_string_dec_eq(v_name_5613_, v___x_5617_);
if (v___x_5618_ == 0)
{
lean_object* v___x_5619_; lean_object* v___x_5620_; lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; 
lean_dec(v_children_5615_);
lean_dec(v_attrs_5614_);
v___x_5619_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5));
v___x_5620_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__3));
v___x_5621_ = lean_string_append(v___x_5620_, v_name_5613_);
lean_dec_ref(v_name_5613_);
v___x_5622_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__1));
v___x_5623_ = lean_string_append(v___x_5621_, v___x_5622_);
v___x_5624_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__2));
v___x_5625_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5616_, v___x_5619_, v___x_5623_, v___x_5624_);
return v___x_5625_;
}
else
{
lean_object* v___x_5626_; lean_object* v___x_5627_; lean_object* v___x_5628_; 
lean_dec_ref(v_name_5613_);
v___x_5626_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__27));
v___x_5627_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__4));
lean_inc_ref(v_span_5616_);
v___x_5628_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5627_, v___x_5627_, v_attrs_5614_, v_span_5616_);
if (lean_obj_tag(v___x_5628_) == 0)
{
lean_object* v_a_5629_; lean_object* v___x_5631_; uint8_t v_isShared_5632_; uint8_t v_isSharedCheck_5636_; 
lean_dec_ref(v_span_5616_);
lean_dec(v_children_5615_);
lean_dec(v_attrs_5614_);
v_a_5629_ = lean_ctor_get(v___x_5628_, 0);
v_isSharedCheck_5636_ = !lean_is_exclusive(v___x_5628_);
if (v_isSharedCheck_5636_ == 0)
{
v___x_5631_ = v___x_5628_;
v_isShared_5632_ = v_isSharedCheck_5636_;
goto v_resetjp_5630_;
}
else
{
lean_inc(v_a_5629_);
lean_dec(v___x_5628_);
v___x_5631_ = lean_box(0);
v_isShared_5632_ = v_isSharedCheck_5636_;
goto v_resetjp_5630_;
}
v_resetjp_5630_:
{
lean_object* v___x_5634_; 
if (v_isShared_5632_ == 0)
{
v___x_5634_ = v___x_5631_;
goto v_reusejp_5633_;
}
else
{
lean_object* v_reuseFailAlloc_5635_; 
v_reuseFailAlloc_5635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5635_, 0, v_a_5629_);
v___x_5634_ = v_reuseFailAlloc_5635_;
goto v_reusejp_5633_;
}
v_reusejp_5633_:
{
return v___x_5634_;
}
}
}
else
{
lean_object* v___x_5637_; 
lean_dec_ref_known(v___x_5628_, 1);
lean_inc_ref(v_span_5616_);
v___x_5637_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_5614_, v_span_5616_);
if (lean_obj_tag(v___x_5637_) == 0)
{
lean_object* v_a_5638_; lean_object* v___x_5640_; uint8_t v_isShared_5641_; uint8_t v_isSharedCheck_5645_; 
lean_dec_ref(v_span_5616_);
lean_dec(v_children_5615_);
lean_dec(v_attrs_5614_);
v_a_5638_ = lean_ctor_get(v___x_5637_, 0);
v_isSharedCheck_5645_ = !lean_is_exclusive(v___x_5637_);
if (v_isSharedCheck_5645_ == 0)
{
v___x_5640_ = v___x_5637_;
v_isShared_5641_ = v_isSharedCheck_5645_;
goto v_resetjp_5639_;
}
else
{
lean_inc(v_a_5638_);
lean_dec(v___x_5637_);
v___x_5640_ = lean_box(0);
v_isShared_5641_ = v_isSharedCheck_5645_;
goto v_resetjp_5639_;
}
v_resetjp_5639_:
{
lean_object* v___x_5643_; 
if (v_isShared_5641_ == 0)
{
v___x_5643_ = v___x_5640_;
goto v_reusejp_5642_;
}
else
{
lean_object* v_reuseFailAlloc_5644_; 
v_reuseFailAlloc_5644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5644_, 0, v_a_5638_);
v___x_5643_ = v_reuseFailAlloc_5644_;
goto v_reusejp_5642_;
}
v_reusejp_5642_:
{
return v___x_5643_;
}
}
}
else
{
lean_object* v_a_5646_; lean_object* v___x_5648_; uint8_t v_isShared_5649_; uint8_t v_isSharedCheck_5691_; 
v_a_5646_ = lean_ctor_get(v___x_5637_, 0);
v_isSharedCheck_5691_ = !lean_is_exclusive(v___x_5637_);
if (v_isSharedCheck_5691_ == 0)
{
v___x_5648_ = v___x_5637_;
v_isShared_5649_ = v_isSharedCheck_5691_;
goto v_resetjp_5647_;
}
else
{
lean_inc(v_a_5646_);
lean_dec(v___x_5637_);
v___x_5648_ = lean_box(0);
v_isShared_5649_ = v_isSharedCheck_5691_;
goto v_resetjp_5647_;
}
v_resetjp_5647_:
{
lean_object* v___x_5650_; 
v___x_5650_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr(v___x_5626_, v_attrs_5614_);
lean_dec(v_attrs_5614_);
if (lean_obj_tag(v___x_5650_) == 0)
{
lean_object* v___x_5651_; lean_object* v___x_5652_; lean_object* v___x_5653_; lean_object* v___x_5654_; 
lean_del_object(v___x_5648_);
lean_dec(v_a_5646_);
lean_dec(v_children_5615_);
v___x_5651_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2));
v___x_5652_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__5));
v___x_5653_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5654_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5616_, v___x_5651_, v___x_5652_, v___x_5653_);
return v___x_5654_;
}
else
{
lean_object* v_val_5655_; lean_object* v___x_5675_; 
v_val_5655_ = lean_ctor_get(v___x_5650_, 0);
lean_inc(v_val_5655_);
lean_dec_ref_known(v___x_5650_, 1);
v___x_5675_ = lp_abraxas_Abraxas_Ty_fromName(v_val_5655_);
if (lean_obj_tag(v___x_5675_) == 0)
{
lean_object* v___x_5676_; lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; lean_object* v___x_5681_; lean_object* v___x_5682_; lean_object* v_a_5683_; lean_object* v___x_5685_; uint8_t v_isShared_5686_; uint8_t v_isSharedCheck_5690_; 
lean_del_object(v___x_5648_);
lean_dec(v_a_5646_);
lean_dec(v_children_5615_);
v___x_5676_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__7));
v___x_5677_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__8));
v___x_5678_ = lean_string_append(v___x_5677_, v_val_5655_);
lean_dec(v_val_5655_);
v___x_5679_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_5680_ = lean_string_append(v___x_5678_, v___x_5679_);
v___x_5681_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__9));
v___x_5682_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5616_, v___x_5676_, v___x_5680_, v___x_5681_);
v_a_5683_ = lean_ctor_get(v___x_5682_, 0);
v_isSharedCheck_5690_ = !lean_is_exclusive(v___x_5682_);
if (v_isSharedCheck_5690_ == 0)
{
v___x_5685_ = v___x_5682_;
v_isShared_5686_ = v_isSharedCheck_5690_;
goto v_resetjp_5684_;
}
else
{
lean_inc(v_a_5683_);
lean_dec(v___x_5682_);
v___x_5685_ = lean_box(0);
v_isShared_5686_ = v_isSharedCheck_5690_;
goto v_resetjp_5684_;
}
v_resetjp_5684_:
{
lean_object* v___x_5688_; 
if (v_isShared_5686_ == 0)
{
v___x_5688_ = v___x_5685_;
goto v_reusejp_5687_;
}
else
{
lean_object* v_reuseFailAlloc_5689_; 
v_reuseFailAlloc_5689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5689_, 0, v_a_5683_);
v___x_5688_ = v_reuseFailAlloc_5689_;
goto v_reusejp_5687_;
}
v_reusejp_5687_:
{
return v___x_5688_;
}
}
}
else
{
lean_dec_ref_known(v___x_5675_, 1);
goto v___jp_5661_;
}
v___jp_5656_:
{
lean_object* v___x_5657_; lean_object* v___x_5659_; 
v___x_5657_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5657_, 0, v_a_5646_);
lean_ctor_set(v___x_5657_, 1, v_val_5655_);
lean_ctor_set(v___x_5657_, 2, v_span_5616_);
if (v_isShared_5649_ == 0)
{
lean_ctor_set(v___x_5648_, 0, v___x_5657_);
v___x_5659_ = v___x_5648_;
goto v_reusejp_5658_;
}
else
{
lean_object* v_reuseFailAlloc_5660_; 
v_reuseFailAlloc_5660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5660_, 0, v___x_5657_);
v___x_5659_ = v_reuseFailAlloc_5660_;
goto v_reusejp_5658_;
}
v_reusejp_5658_:
{
return v___x_5659_;
}
}
v___jp_5661_:
{
uint8_t v___x_5662_; 
v___x_5662_ = l_List_isEmpty___redArg(v_children_5615_);
lean_dec(v_children_5615_);
if (v___x_5662_ == 0)
{
lean_object* v___x_5663_; lean_object* v___x_5664_; lean_object* v___x_5665_; lean_object* v___x_5666_; lean_object* v_a_5667_; lean_object* v___x_5669_; uint8_t v_isShared_5670_; uint8_t v_isSharedCheck_5674_; 
lean_dec(v_val_5655_);
lean_del_object(v___x_5648_);
lean_dec(v_a_5646_);
v___x_5663_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5664_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__6));
v___x_5665_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5666_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5616_, v___x_5663_, v___x_5664_, v___x_5665_);
v_a_5667_ = lean_ctor_get(v___x_5666_, 0);
v_isSharedCheck_5674_ = !lean_is_exclusive(v___x_5666_);
if (v_isSharedCheck_5674_ == 0)
{
v___x_5669_ = v___x_5666_;
v_isShared_5670_ = v_isSharedCheck_5674_;
goto v_resetjp_5668_;
}
else
{
lean_inc(v_a_5667_);
lean_dec(v___x_5666_);
v___x_5669_ = lean_box(0);
v_isShared_5670_ = v_isSharedCheck_5674_;
goto v_resetjp_5668_;
}
v_resetjp_5668_:
{
lean_object* v___x_5672_; 
if (v_isShared_5670_ == 0)
{
v___x_5672_ = v___x_5669_;
goto v_reusejp_5671_;
}
else
{
lean_object* v_reuseFailAlloc_5673_; 
v_reuseFailAlloc_5673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5673_, 0, v_a_5667_);
v___x_5672_ = v_reuseFailAlloc_5673_;
goto v_reusejp_5671_;
}
v_reusejp_5671_:
{
return v___x_5672_;
}
}
}
else
{
goto v___jp_5656_;
}
}
}
}
}
}
}
}
else
{
lean_object* v_span_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; lean_object* v___x_5695_; lean_object* v___x_5696_; 
v_span_5692_ = lean_ctor_get(v_n_5612_, 1);
lean_inc_ref(v_span_5692_);
lean_dec_ref_known(v_n_5612_, 2);
v___x_5693_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_5694_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__22));
v___x_5695_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5696_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5692_, v___x_5693_, v___x_5694_, v___x_5695_);
return v___x_5696_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType(lean_object* v_rattrs_5699_, lean_object* v_rkids_5700_, lean_object* v_rspan_5701_){
_start:
{
lean_object* v___x_5702_; lean_object* v___x_5734_; lean_object* v___x_5735_; 
v___x_5702_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__27));
v___x_5734_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__3));
lean_inc_ref(v_rspan_5701_);
v___x_5735_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5734_, v___x_5734_, v_rattrs_5699_, v_rspan_5701_);
if (lean_obj_tag(v___x_5735_) == 0)
{
lean_object* v_a_5736_; lean_object* v___x_5738_; uint8_t v_isShared_5739_; uint8_t v_isSharedCheck_5743_; 
lean_dec_ref(v_rspan_5701_);
v_a_5736_ = lean_ctor_get(v___x_5735_, 0);
v_isSharedCheck_5743_ = !lean_is_exclusive(v___x_5735_);
if (v_isSharedCheck_5743_ == 0)
{
v___x_5738_ = v___x_5735_;
v_isShared_5739_ = v_isSharedCheck_5743_;
goto v_resetjp_5737_;
}
else
{
lean_inc(v_a_5736_);
lean_dec(v___x_5735_);
v___x_5738_ = lean_box(0);
v_isShared_5739_ = v_isSharedCheck_5743_;
goto v_resetjp_5737_;
}
v_resetjp_5737_:
{
lean_object* v___x_5741_; 
if (v_isShared_5739_ == 0)
{
v___x_5741_ = v___x_5738_;
goto v_reusejp_5740_;
}
else
{
lean_object* v_reuseFailAlloc_5742_; 
v_reuseFailAlloc_5742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5742_, 0, v_a_5736_);
v___x_5741_ = v_reuseFailAlloc_5742_;
goto v_reusejp_5740_;
}
v_reusejp_5740_:
{
return v___x_5741_;
}
}
}
else
{
uint8_t v___x_5744_; 
lean_dec_ref_known(v___x_5735_, 1);
v___x_5744_ = l_List_isEmpty___redArg(v_rkids_5700_);
if (v___x_5744_ == 0)
{
lean_object* v___x_5745_; lean_object* v___x_5746_; lean_object* v___x_5747_; lean_object* v___x_5748_; lean_object* v_a_5749_; lean_object* v___x_5751_; uint8_t v_isShared_5752_; uint8_t v_isSharedCheck_5756_; 
v___x_5745_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_5746_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__1));
v___x_5747_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5748_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_rspan_5701_, v___x_5745_, v___x_5746_, v___x_5747_);
v_a_5749_ = lean_ctor_get(v___x_5748_, 0);
v_isSharedCheck_5756_ = !lean_is_exclusive(v___x_5748_);
if (v_isSharedCheck_5756_ == 0)
{
v___x_5751_ = v___x_5748_;
v_isShared_5752_ = v_isSharedCheck_5756_;
goto v_resetjp_5750_;
}
else
{
lean_inc(v_a_5749_);
lean_dec(v___x_5748_);
v___x_5751_ = lean_box(0);
v_isShared_5752_ = v_isSharedCheck_5756_;
goto v_resetjp_5750_;
}
v_resetjp_5750_:
{
lean_object* v___x_5754_; 
if (v_isShared_5752_ == 0)
{
v___x_5754_ = v___x_5751_;
goto v_reusejp_5753_;
}
else
{
lean_object* v_reuseFailAlloc_5755_; 
v_reuseFailAlloc_5755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5755_, 0, v_a_5749_);
v___x_5754_ = v_reuseFailAlloc_5755_;
goto v_reusejp_5753_;
}
v_reusejp_5753_:
{
return v___x_5754_;
}
}
}
else
{
goto v___jp_5703_;
}
}
v___jp_5703_:
{
lean_object* v___x_5704_; 
v___x_5704_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr(v___x_5702_, v_rattrs_5699_);
if (lean_obj_tag(v___x_5704_) == 0)
{
lean_object* v___x_5705_; lean_object* v___x_5706_; lean_object* v___x_5707_; lean_object* v___x_5708_; 
v___x_5705_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2));
v___x_5706_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___closed__0));
v___x_5707_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5708_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_rspan_5701_, v___x_5705_, v___x_5706_, v___x_5707_);
return v___x_5708_;
}
else
{
lean_object* v_val_5709_; lean_object* v___x_5710_; 
v_val_5709_ = lean_ctor_get(v___x_5704_, 0);
lean_inc(v_val_5709_);
lean_dec_ref_known(v___x_5704_, 1);
v___x_5710_ = lp_abraxas_Abraxas_Ty_fromName(v_val_5709_);
if (lean_obj_tag(v___x_5710_) == 0)
{
lean_object* v___x_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; lean_object* v___x_5714_; lean_object* v___x_5715_; lean_object* v___x_5716_; lean_object* v___x_5717_; lean_object* v_a_5718_; lean_object* v___x_5720_; uint8_t v_isShared_5721_; uint8_t v_isSharedCheck_5725_; 
v___x_5711_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__7));
v___x_5712_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__8));
v___x_5713_ = lean_string_append(v___x_5712_, v_val_5709_);
lean_dec(v_val_5709_);
v___x_5714_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_5715_ = lean_string_append(v___x_5713_, v___x_5714_);
v___x_5716_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__9));
v___x_5717_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_rspan_5701_, v___x_5711_, v___x_5715_, v___x_5716_);
v_a_5718_ = lean_ctor_get(v___x_5717_, 0);
v_isSharedCheck_5725_ = !lean_is_exclusive(v___x_5717_);
if (v_isSharedCheck_5725_ == 0)
{
v___x_5720_ = v___x_5717_;
v_isShared_5721_ = v_isSharedCheck_5725_;
goto v_resetjp_5719_;
}
else
{
lean_inc(v_a_5718_);
lean_dec(v___x_5717_);
v___x_5720_ = lean_box(0);
v_isShared_5721_ = v_isSharedCheck_5725_;
goto v_resetjp_5719_;
}
v_resetjp_5719_:
{
lean_object* v___x_5723_; 
if (v_isShared_5721_ == 0)
{
v___x_5723_ = v___x_5720_;
goto v_reusejp_5722_;
}
else
{
lean_object* v_reuseFailAlloc_5724_; 
v_reuseFailAlloc_5724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5724_, 0, v_a_5718_);
v___x_5723_ = v_reuseFailAlloc_5724_;
goto v_reusejp_5722_;
}
v_reusejp_5722_:
{
return v___x_5723_;
}
}
}
else
{
lean_object* v___x_5727_; uint8_t v_isShared_5728_; uint8_t v_isSharedCheck_5732_; 
lean_dec_ref(v_rspan_5701_);
v_isSharedCheck_5732_ = !lean_is_exclusive(v___x_5710_);
if (v_isSharedCheck_5732_ == 0)
{
lean_object* v_unused_5733_; 
v_unused_5733_ = lean_ctor_get(v___x_5710_, 0);
lean_dec(v_unused_5733_);
v___x_5727_ = v___x_5710_;
v_isShared_5728_ = v_isSharedCheck_5732_;
goto v_resetjp_5726_;
}
else
{
lean_dec(v___x_5710_);
v___x_5727_ = lean_box(0);
v_isShared_5728_ = v_isSharedCheck_5732_;
goto v_resetjp_5726_;
}
v_resetjp_5726_:
{
lean_object* v___x_5730_; 
if (v_isShared_5728_ == 0)
{
lean_ctor_set(v___x_5727_, 0, v_val_5709_);
v___x_5730_ = v___x_5727_;
goto v_reusejp_5729_;
}
else
{
lean_object* v_reuseFailAlloc_5731_; 
v_reuseFailAlloc_5731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5731_, 0, v_val_5709_);
v___x_5730_ = v_reuseFailAlloc_5731_;
goto v_reusejp_5729_;
}
v_reusejp_5729_:
{
return v___x_5730_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType___boxed(lean_object* v_rattrs_5757_, lean_object* v_rkids_5758_, lean_object* v_rspan_5759_){
_start:
{
lean_object* v_res_5760_; 
v_res_5760_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType(v_rattrs_5757_, v_rkids_5758_, v_rspan_5759_);
lean_dec(v_rkids_5758_);
lean_dec(v_rattrs_5757_);
return v_res_5760_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg(lean_object* v_as_x27_5763_, lean_object* v_b_5764_){
_start:
{
if (lean_obj_tag(v_as_x27_5763_) == 0)
{
lean_object* v___x_5765_; 
v___x_5765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5765_, 0, v_b_5764_);
return v___x_5765_;
}
else
{
lean_object* v_head_5766_; lean_object* v_tail_5767_; lean_object* v___x_5768_; lean_object* v___y_5770_; lean_object* v___x_5778_; lean_object* v___x_5779_; uint8_t v___x_5780_; 
v_head_5766_ = lean_ctor_get(v_as_x27_5763_, 0);
v_tail_5767_ = lean_ctor_get(v_as_x27_5763_, 1);
v___x_5768_ = lean_box(0);
v___x_5778_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_5766_);
v___x_5779_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__0));
v___x_5780_ = lean_string_dec_eq(v___x_5778_, v___x_5779_);
if (v___x_5780_ == 0)
{
lean_object* v___x_5781_; uint8_t v___x_5782_; 
v___x_5781_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1));
v___x_5782_ = lean_string_dec_eq(v___x_5778_, v___x_5781_);
lean_dec_ref(v___x_5778_);
if (v___x_5782_ == 0)
{
v_as_x27_5763_ = v_tail_5767_;
v_b_5764_ = v___x_5768_;
goto _start;
}
else
{
goto v___jp_5775_;
}
}
else
{
lean_dec_ref(v___x_5778_);
goto v___jp_5775_;
}
v___jp_5769_:
{
lean_object* v___x_5771_; lean_object* v___x_5772_; lean_object* v___x_5773_; lean_object* v___x_5774_; 
v___x_5771_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5772_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__0));
v___x_5773_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
lean_inc_ref(v___y_5770_);
v___x_5774_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v___y_5770_, v___x_5771_, v___x_5772_, v___x_5773_);
return v___x_5774_;
}
v___jp_5775_:
{
if (lean_obj_tag(v_head_5766_) == 0)
{
lean_object* v_span_5776_; 
v_span_5776_ = lean_ctor_get(v_head_5766_, 3);
v___y_5770_ = v_span_5776_;
goto v___jp_5769_;
}
else
{
lean_object* v_span_5777_; 
v_span_5777_ = lean_ctor_get(v_head_5766_, 1);
v___y_5770_ = v_span_5777_;
goto v___jp_5769_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___boxed(lean_object* v_as_x27_5784_, lean_object* v_b_5785_){
_start:
{
lean_object* v_res_5786_; 
v_res_5786_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg(v_as_x27_5784_, v_b_5785_);
lean_dec(v_as_x27_5784_);
return v_res_5786_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__2(lean_object* v_a_5787_, lean_object* v_a_5788_){
_start:
{
if (lean_obj_tag(v_a_5787_) == 0)
{
lean_object* v___x_5789_; lean_object* v___x_5790_; 
v___x_5789_ = l_List_reverse___redArg(v_a_5788_);
v___x_5790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5790_, 0, v___x_5789_);
lean_ctor_set(v___x_5790_, 1, v_a_5787_);
return v___x_5790_;
}
else
{
lean_object* v_head_5791_; lean_object* v_tail_5792_; lean_object* v___x_5793_; lean_object* v___x_5794_; uint8_t v___x_5795_; 
v_head_5791_ = lean_ctor_get(v_a_5787_, 0);
v_tail_5792_ = lean_ctor_get(v_a_5787_, 1);
v___x_5793_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_5791_);
v___x_5794_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1));
v___x_5795_ = lean_string_dec_eq(v___x_5793_, v___x_5794_);
lean_dec_ref(v___x_5793_);
if (v___x_5795_ == 0)
{
lean_object* v___x_5796_; lean_object* v___x_5797_; 
v___x_5796_ = l_List_reverse___redArg(v_a_5788_);
v___x_5797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5797_, 0, v___x_5796_);
lean_ctor_set(v___x_5797_, 1, v_a_5787_);
return v___x_5797_;
}
else
{
lean_object* v___x_5799_; uint8_t v_isShared_5800_; uint8_t v_isSharedCheck_5805_; 
lean_inc(v_tail_5792_);
lean_inc(v_head_5791_);
v_isSharedCheck_5805_ = !lean_is_exclusive(v_a_5787_);
if (v_isSharedCheck_5805_ == 0)
{
lean_object* v_unused_5806_; lean_object* v_unused_5807_; 
v_unused_5806_ = lean_ctor_get(v_a_5787_, 1);
lean_dec(v_unused_5806_);
v_unused_5807_ = lean_ctor_get(v_a_5787_, 0);
lean_dec(v_unused_5807_);
v___x_5799_ = v_a_5787_;
v_isShared_5800_ = v_isSharedCheck_5805_;
goto v_resetjp_5798_;
}
else
{
lean_dec(v_a_5787_);
v___x_5799_ = lean_box(0);
v_isShared_5800_ = v_isSharedCheck_5805_;
goto v_resetjp_5798_;
}
v_resetjp_5798_:
{
lean_object* v___x_5802_; 
if (v_isShared_5800_ == 0)
{
lean_ctor_set(v___x_5799_, 1, v_a_5788_);
v___x_5802_ = v___x_5799_;
goto v_reusejp_5801_;
}
else
{
lean_object* v_reuseFailAlloc_5804_; 
v_reuseFailAlloc_5804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5804_, 0, v_head_5791_);
lean_ctor_set(v_reuseFailAlloc_5804_, 1, v_a_5788_);
v___x_5802_ = v_reuseFailAlloc_5804_;
goto v_reusejp_5801_;
}
v_reusejp_5801_:
{
v_a_5787_ = v_tail_5792_;
v_a_5788_ = v___x_5802_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__1(lean_object* v_x_5808_, lean_object* v_x_5809_){
_start:
{
if (lean_obj_tag(v_x_5808_) == 0)
{
lean_object* v___x_5810_; lean_object* v___x_5811_; 
v___x_5810_ = l_List_reverse___redArg(v_x_5809_);
v___x_5811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5811_, 0, v___x_5810_);
return v___x_5811_;
}
else
{
lean_object* v_head_5812_; lean_object* v_tail_5813_; lean_object* v___x_5815_; uint8_t v_isShared_5816_; uint8_t v_isSharedCheck_5831_; 
v_head_5812_ = lean_ctor_get(v_x_5808_, 0);
v_tail_5813_ = lean_ctor_get(v_x_5808_, 1);
v_isSharedCheck_5831_ = !lean_is_exclusive(v_x_5808_);
if (v_isSharedCheck_5831_ == 0)
{
v___x_5815_ = v_x_5808_;
v_isShared_5816_ = v_isSharedCheck_5831_;
goto v_resetjp_5814_;
}
else
{
lean_inc(v_tail_5813_);
lean_inc(v_head_5812_);
lean_dec(v_x_5808_);
v___x_5815_ = lean_box(0);
v_isShared_5816_ = v_isSharedCheck_5831_;
goto v_resetjp_5814_;
}
v_resetjp_5814_:
{
lean_object* v___x_5817_; 
v___x_5817_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam(v_head_5812_);
if (lean_obj_tag(v___x_5817_) == 0)
{
lean_object* v_a_5818_; lean_object* v___x_5820_; uint8_t v_isShared_5821_; uint8_t v_isSharedCheck_5825_; 
lean_del_object(v___x_5815_);
lean_dec(v_tail_5813_);
lean_dec(v_x_5809_);
v_a_5818_ = lean_ctor_get(v___x_5817_, 0);
v_isSharedCheck_5825_ = !lean_is_exclusive(v___x_5817_);
if (v_isSharedCheck_5825_ == 0)
{
v___x_5820_ = v___x_5817_;
v_isShared_5821_ = v_isSharedCheck_5825_;
goto v_resetjp_5819_;
}
else
{
lean_inc(v_a_5818_);
lean_dec(v___x_5817_);
v___x_5820_ = lean_box(0);
v_isShared_5821_ = v_isSharedCheck_5825_;
goto v_resetjp_5819_;
}
v_resetjp_5819_:
{
lean_object* v___x_5823_; 
if (v_isShared_5821_ == 0)
{
v___x_5823_ = v___x_5820_;
goto v_reusejp_5822_;
}
else
{
lean_object* v_reuseFailAlloc_5824_; 
v_reuseFailAlloc_5824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5824_, 0, v_a_5818_);
v___x_5823_ = v_reuseFailAlloc_5824_;
goto v_reusejp_5822_;
}
v_reusejp_5822_:
{
return v___x_5823_;
}
}
}
else
{
lean_object* v_a_5826_; lean_object* v___x_5828_; 
v_a_5826_ = lean_ctor_get(v___x_5817_, 0);
lean_inc(v_a_5826_);
lean_dec_ref_known(v___x_5817_, 1);
if (v_isShared_5816_ == 0)
{
lean_ctor_set(v___x_5815_, 1, v_x_5809_);
lean_ctor_set(v___x_5815_, 0, v_a_5826_);
v___x_5828_ = v___x_5815_;
goto v_reusejp_5827_;
}
else
{
lean_object* v_reuseFailAlloc_5830_; 
v_reuseFailAlloc_5830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5830_, 0, v_a_5826_);
lean_ctor_set(v_reuseFailAlloc_5830_, 1, v_x_5809_);
v___x_5828_ = v_reuseFailAlloc_5830_;
goto v_reusejp_5827_;
}
v_reusejp_5827_:
{
v_x_5808_ = v_tail_5813_;
v_x_5809_ = v___x_5828_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__0(lean_object* v_a_5832_, lean_object* v_a_5833_){
_start:
{
if (lean_obj_tag(v_a_5832_) == 0)
{
lean_object* v___x_5834_; lean_object* v___x_5835_; 
v___x_5834_ = l_List_reverse___redArg(v_a_5833_);
v___x_5835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5835_, 0, v___x_5834_);
lean_ctor_set(v___x_5835_, 1, v_a_5832_);
return v___x_5835_;
}
else
{
lean_object* v_head_5836_; lean_object* v_tail_5837_; lean_object* v___x_5838_; lean_object* v___x_5839_; uint8_t v___x_5840_; 
v_head_5836_ = lean_ctor_get(v_a_5832_, 0);
v_tail_5837_ = lean_ctor_get(v_a_5832_, 1);
v___x_5838_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_5836_);
v___x_5839_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__0));
v___x_5840_ = lean_string_dec_eq(v___x_5838_, v___x_5839_);
lean_dec_ref(v___x_5838_);
if (v___x_5840_ == 0)
{
lean_object* v___x_5841_; lean_object* v___x_5842_; 
v___x_5841_ = l_List_reverse___redArg(v_a_5833_);
v___x_5842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5842_, 0, v___x_5841_);
lean_ctor_set(v___x_5842_, 1, v_a_5832_);
return v___x_5842_;
}
else
{
lean_object* v___x_5844_; uint8_t v_isShared_5845_; uint8_t v_isSharedCheck_5850_; 
lean_inc(v_tail_5837_);
lean_inc(v_head_5836_);
v_isSharedCheck_5850_ = !lean_is_exclusive(v_a_5832_);
if (v_isSharedCheck_5850_ == 0)
{
lean_object* v_unused_5851_; lean_object* v_unused_5852_; 
v_unused_5851_ = lean_ctor_get(v_a_5832_, 1);
lean_dec(v_unused_5851_);
v_unused_5852_ = lean_ctor_get(v_a_5832_, 0);
lean_dec(v_unused_5852_);
v___x_5844_ = v_a_5832_;
v_isShared_5845_ = v_isSharedCheck_5850_;
goto v_resetjp_5843_;
}
else
{
lean_dec(v_a_5832_);
v___x_5844_ = lean_box(0);
v_isShared_5845_ = v_isSharedCheck_5850_;
goto v_resetjp_5843_;
}
v_resetjp_5843_:
{
lean_object* v___x_5847_; 
if (v_isShared_5845_ == 0)
{
lean_ctor_set(v___x_5844_, 1, v_a_5833_);
v___x_5847_ = v___x_5844_;
goto v_reusejp_5846_;
}
else
{
lean_object* v_reuseFailAlloc_5849_; 
v_reuseFailAlloc_5849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5849_, 0, v_head_5836_);
lean_ctor_set(v_reuseFailAlloc_5849_, 1, v_a_5833_);
v___x_5847_ = v_reuseFailAlloc_5849_;
goto v_reusejp_5846_;
}
v_reusejp_5846_:
{
v_a_5832_ = v_tail_5837_;
v_a_5833_ = v___x_5847_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn(lean_object* v_fuel_5865_, lean_object* v_n_5866_){
_start:
{
if (lean_obj_tag(v_n_5866_) == 0)
{
lean_object* v_name_5867_; lean_object* v_attrs_5868_; lean_object* v_children_5869_; lean_object* v_span_5870_; lean_object* v___x_5871_; uint8_t v___x_5872_; 
v_name_5867_ = lean_ctor_get(v_n_5866_, 0);
lean_inc_ref(v_name_5867_);
v_attrs_5868_ = lean_ctor_get(v_n_5866_, 1);
lean_inc(v_attrs_5868_);
v_children_5869_ = lean_ctor_get(v_n_5866_, 2);
lean_inc(v_children_5869_);
v_span_5870_ = lean_ctor_get(v_n_5866_, 3);
lean_inc_ref(v_span_5870_);
lean_dec_ref_known(v_n_5866_, 4);
v___x_5871_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__84));
v___x_5872_ = lean_string_dec_eq(v_name_5867_, v___x_5871_);
if (v___x_5872_ == 0)
{
lean_object* v___x_5873_; lean_object* v___x_5874_; lean_object* v___x_5875_; lean_object* v___x_5876_; lean_object* v___x_5877_; lean_object* v___x_5878_; lean_object* v___x_5879_; 
lean_dec(v_children_5869_);
lean_dec(v_attrs_5868_);
v___x_5873_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5));
v___x_5874_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerStmt___closed__3));
v___x_5875_ = lean_string_append(v___x_5874_, v_name_5867_);
lean_dec_ref(v_name_5867_);
v___x_5876_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__0));
v___x_5877_ = lean_string_append(v___x_5875_, v___x_5876_);
v___x_5878_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__1));
v___x_5879_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5870_, v___x_5873_, v___x_5877_, v___x_5878_);
return v___x_5879_;
}
else
{
lean_object* v___x_5880_; lean_object* v___x_5881_; lean_object* v___x_5882_; lean_object* v___x_5883_; lean_object* v___x_5884_; 
lean_dec_ref(v_name_5867_);
v___x_5880_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__56));
v___x_5881_ = lean_box(0);
v___x_5882_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__3));
v___x_5883_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10));
lean_inc_ref(v_span_5870_);
v___x_5884_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_5882_, v___x_5883_, v_attrs_5868_, v_span_5870_);
if (lean_obj_tag(v___x_5884_) == 0)
{
lean_object* v_a_5885_; lean_object* v___x_5887_; uint8_t v_isShared_5888_; uint8_t v_isSharedCheck_5892_; 
lean_dec_ref(v_span_5870_);
lean_dec(v_children_5869_);
lean_dec(v_attrs_5868_);
v_a_5885_ = lean_ctor_get(v___x_5884_, 0);
v_isSharedCheck_5892_ = !lean_is_exclusive(v___x_5884_);
if (v_isSharedCheck_5892_ == 0)
{
v___x_5887_ = v___x_5884_;
v_isShared_5888_ = v_isSharedCheck_5892_;
goto v_resetjp_5886_;
}
else
{
lean_inc(v_a_5885_);
lean_dec(v___x_5884_);
v___x_5887_ = lean_box(0);
v_isShared_5888_ = v_isSharedCheck_5892_;
goto v_resetjp_5886_;
}
v_resetjp_5886_:
{
lean_object* v___x_5890_; 
if (v_isShared_5888_ == 0)
{
v___x_5890_ = v___x_5887_;
goto v_reusejp_5889_;
}
else
{
lean_object* v_reuseFailAlloc_5891_; 
v_reuseFailAlloc_5891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5891_, 0, v_a_5885_);
v___x_5890_ = v_reuseFailAlloc_5891_;
goto v_reusejp_5889_;
}
v_reusejp_5889_:
{
return v___x_5890_;
}
}
}
else
{
lean_object* v___x_5893_; 
lean_dec_ref_known(v___x_5884_, 1);
lean_inc_ref(v_span_5870_);
v___x_5893_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_5868_, v_span_5870_);
if (lean_obj_tag(v___x_5893_) == 0)
{
lean_object* v_a_5894_; lean_object* v___x_5896_; uint8_t v_isShared_5897_; uint8_t v_isSharedCheck_5901_; 
lean_dec_ref(v_span_5870_);
lean_dec(v_children_5869_);
lean_dec(v_attrs_5868_);
v_a_5894_ = lean_ctor_get(v___x_5893_, 0);
v_isSharedCheck_5901_ = !lean_is_exclusive(v___x_5893_);
if (v_isSharedCheck_5901_ == 0)
{
v___x_5896_ = v___x_5893_;
v_isShared_5897_ = v_isSharedCheck_5901_;
goto v_resetjp_5895_;
}
else
{
lean_inc(v_a_5894_);
lean_dec(v___x_5893_);
v___x_5896_ = lean_box(0);
v_isShared_5897_ = v_isSharedCheck_5901_;
goto v_resetjp_5895_;
}
v_resetjp_5895_:
{
lean_object* v___x_5899_; 
if (v_isShared_5897_ == 0)
{
v___x_5899_ = v___x_5896_;
goto v_reusejp_5898_;
}
else
{
lean_object* v_reuseFailAlloc_5900_; 
v_reuseFailAlloc_5900_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5900_, 0, v_a_5894_);
v___x_5899_ = v_reuseFailAlloc_5900_;
goto v_reusejp_5898_;
}
v_reusejp_5898_:
{
return v___x_5899_;
}
}
}
else
{
lean_object* v_a_5902_; uint8_t v___y_5904_; lean_object* v___y_5905_; lean_object* v___y_5906_; lean_object* v_retName_5907_; uint8_t v___y_5937_; lean_object* v___y_5938_; lean_object* v___y_5939_; uint8_t v_pubVal_5953_; lean_object* v___x_5993_; 
v_a_5902_ = lean_ctor_get(v___x_5893_, 0);
lean_inc(v_a_5902_);
lean_dec_ref_known(v___x_5893_, 1);
v___x_5993_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr(v___x_5880_, v_attrs_5868_);
lean_dec(v_attrs_5868_);
if (lean_obj_tag(v___x_5993_) == 0)
{
goto v___jp_5991_;
}
else
{
lean_object* v_val_5994_; lean_object* v___x_5995_; uint8_t v___x_5996_; 
v_val_5994_ = lean_ctor_get(v___x_5993_, 0);
lean_inc(v_val_5994_);
lean_dec_ref_known(v___x_5993_, 1);
v___x_5995_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__26));
v___x_5996_ = lean_string_dec_eq(v_val_5994_, v___x_5995_);
if (v___x_5996_ == 0)
{
lean_object* v___x_5997_; uint8_t v___x_5998_; 
v___x_5997_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__83));
v___x_5998_ = lean_string_dec_eq(v_val_5994_, v___x_5997_);
if (v___x_5998_ == 0)
{
lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; lean_object* v___x_6005_; lean_object* v_a_6006_; lean_object* v___x_6008_; uint8_t v_isShared_6009_; uint8_t v_isSharedCheck_6013_; 
lean_dec(v_a_5902_);
lean_dec(v_children_5869_);
v___x_5999_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2));
v___x_6000_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__6));
v___x_6001_ = lean_string_append(v___x_6000_, v_val_5994_);
lean_dec(v_val_5994_);
v___x_6002_ = ((lean_object*)(lp_abraxas_Abraxas_Parser_expectChar___closed__2));
v___x_6003_ = lean_string_append(v___x_6001_, v___x_6002_);
v___x_6004_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__13));
v___x_6005_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5870_, v___x_5999_, v___x_6003_, v___x_6004_);
v_a_6006_ = lean_ctor_get(v___x_6005_, 0);
v_isSharedCheck_6013_ = !lean_is_exclusive(v___x_6005_);
if (v_isSharedCheck_6013_ == 0)
{
v___x_6008_ = v___x_6005_;
v_isShared_6009_ = v_isSharedCheck_6013_;
goto v_resetjp_6007_;
}
else
{
lean_inc(v_a_6006_);
lean_dec(v___x_6005_);
v___x_6008_ = lean_box(0);
v_isShared_6009_ = v_isSharedCheck_6013_;
goto v_resetjp_6007_;
}
v_resetjp_6007_:
{
lean_object* v___x_6011_; 
if (v_isShared_6009_ == 0)
{
v___x_6011_ = v___x_6008_;
goto v_reusejp_6010_;
}
else
{
lean_object* v_reuseFailAlloc_6012_; 
v_reuseFailAlloc_6012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6012_, 0, v_a_6006_);
v___x_6011_ = v_reuseFailAlloc_6012_;
goto v_reusejp_6010_;
}
v_reusejp_6010_:
{
return v___x_6011_;
}
}
}
else
{
lean_dec(v_val_5994_);
goto v___jp_5991_;
}
}
else
{
lean_dec(v_val_5994_);
v_pubVal_5953_ = v___x_5996_;
goto v___jp_5952_;
}
}
v___jp_5903_:
{
lean_object* v___x_5908_; lean_object* v___x_5909_; 
v___x_5908_ = lean_box(0);
v___x_5909_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg(v___y_5905_, v___x_5908_);
if (lean_obj_tag(v___x_5909_) == 0)
{
lean_object* v_a_5910_; lean_object* v___x_5912_; uint8_t v_isShared_5913_; uint8_t v_isSharedCheck_5917_; 
lean_dec_ref(v_retName_5907_);
lean_dec(v___y_5906_);
lean_dec(v___y_5905_);
lean_dec(v_a_5902_);
lean_dec_ref(v_span_5870_);
v_a_5910_ = lean_ctor_get(v___x_5909_, 0);
v_isSharedCheck_5917_ = !lean_is_exclusive(v___x_5909_);
if (v_isSharedCheck_5917_ == 0)
{
v___x_5912_ = v___x_5909_;
v_isShared_5913_ = v_isSharedCheck_5917_;
goto v_resetjp_5911_;
}
else
{
lean_inc(v_a_5910_);
lean_dec(v___x_5909_);
v___x_5912_ = lean_box(0);
v_isShared_5913_ = v_isSharedCheck_5917_;
goto v_resetjp_5911_;
}
v_resetjp_5911_:
{
lean_object* v___x_5915_; 
if (v_isShared_5913_ == 0)
{
v___x_5915_ = v___x_5912_;
goto v_reusejp_5914_;
}
else
{
lean_object* v_reuseFailAlloc_5916_; 
v_reuseFailAlloc_5916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5916_, 0, v_a_5910_);
v___x_5915_ = v_reuseFailAlloc_5916_;
goto v_reusejp_5914_;
}
v_reusejp_5914_:
{
return v___x_5915_;
}
}
}
else
{
lean_object* v___x_5918_; 
lean_dec_ref_known(v___x_5909_, 1);
v___x_5918_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerStmt_spec__1(v_fuel_5865_, v___y_5905_, v___x_5881_);
if (lean_obj_tag(v___x_5918_) == 0)
{
lean_object* v_a_5919_; lean_object* v___x_5921_; uint8_t v_isShared_5922_; uint8_t v_isSharedCheck_5926_; 
lean_dec_ref(v_retName_5907_);
lean_dec(v___y_5906_);
lean_dec(v_a_5902_);
lean_dec_ref(v_span_5870_);
v_a_5919_ = lean_ctor_get(v___x_5918_, 0);
v_isSharedCheck_5926_ = !lean_is_exclusive(v___x_5918_);
if (v_isSharedCheck_5926_ == 0)
{
v___x_5921_ = v___x_5918_;
v_isShared_5922_ = v_isSharedCheck_5926_;
goto v_resetjp_5920_;
}
else
{
lean_inc(v_a_5919_);
lean_dec(v___x_5918_);
v___x_5921_ = lean_box(0);
v_isShared_5922_ = v_isSharedCheck_5926_;
goto v_resetjp_5920_;
}
v_resetjp_5920_:
{
lean_object* v___x_5924_; 
if (v_isShared_5922_ == 0)
{
v___x_5924_ = v___x_5921_;
goto v_reusejp_5923_;
}
else
{
lean_object* v_reuseFailAlloc_5925_; 
v_reuseFailAlloc_5925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5925_, 0, v_a_5919_);
v___x_5924_ = v_reuseFailAlloc_5925_;
goto v_reusejp_5923_;
}
v_reusejp_5923_:
{
return v___x_5924_;
}
}
}
else
{
lean_object* v_a_5927_; lean_object* v___x_5929_; uint8_t v_isShared_5930_; uint8_t v_isSharedCheck_5935_; 
v_a_5927_ = lean_ctor_get(v___x_5918_, 0);
v_isSharedCheck_5935_ = !lean_is_exclusive(v___x_5918_);
if (v_isSharedCheck_5935_ == 0)
{
v___x_5929_ = v___x_5918_;
v_isShared_5930_ = v_isSharedCheck_5935_;
goto v_resetjp_5928_;
}
else
{
lean_inc(v_a_5927_);
lean_dec(v___x_5918_);
v___x_5929_ = lean_box(0);
v_isShared_5930_ = v_isSharedCheck_5935_;
goto v_resetjp_5928_;
}
v_resetjp_5928_:
{
lean_object* v___x_5931_; lean_object* v___x_5933_; 
v___x_5931_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_5931_, 0, v_a_5902_);
lean_ctor_set(v___x_5931_, 1, v___y_5906_);
lean_ctor_set(v___x_5931_, 2, v_retName_5907_);
lean_ctor_set(v___x_5931_, 3, v_a_5927_);
lean_ctor_set(v___x_5931_, 4, v_span_5870_);
lean_ctor_set_uint8(v___x_5931_, sizeof(void*)*5, v___y_5904_);
if (v_isShared_5930_ == 0)
{
lean_ctor_set(v___x_5929_, 0, v___x_5931_);
v___x_5933_ = v___x_5929_;
goto v_reusejp_5932_;
}
else
{
lean_object* v_reuseFailAlloc_5934_; 
v_reuseFailAlloc_5934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5934_, 0, v___x_5931_);
v___x_5933_ = v_reuseFailAlloc_5934_;
goto v_reusejp_5932_;
}
v_reusejp_5932_:
{
return v___x_5933_;
}
}
}
}
}
v___jp_5936_:
{
lean_object* v___x_5940_; lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___x_5943_; lean_object* v_a_5944_; lean_object* v___x_5946_; uint8_t v_isShared_5947_; uint8_t v_isSharedCheck_5951_; 
lean_dec(v___y_5939_);
lean_dec(v___y_5938_);
v___x_5940_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_5941_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__4));
v___x_5942_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_5943_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_5870_, v___x_5940_, v___x_5941_, v___x_5942_);
v_a_5944_ = lean_ctor_get(v___x_5943_, 0);
v_isSharedCheck_5951_ = !lean_is_exclusive(v___x_5943_);
if (v_isSharedCheck_5951_ == 0)
{
v___x_5946_ = v___x_5943_;
v_isShared_5947_ = v_isSharedCheck_5951_;
goto v_resetjp_5945_;
}
else
{
lean_inc(v_a_5944_);
lean_dec(v___x_5943_);
v___x_5946_ = lean_box(0);
v_isShared_5947_ = v_isSharedCheck_5951_;
goto v_resetjp_5945_;
}
v_resetjp_5945_:
{
lean_object* v___x_5949_; 
if (v_isShared_5947_ == 0)
{
v___x_5949_ = v___x_5946_;
goto v_reusejp_5948_;
}
else
{
lean_object* v_reuseFailAlloc_5950_; 
v_reuseFailAlloc_5950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5950_, 0, v_a_5944_);
v___x_5949_ = v_reuseFailAlloc_5950_;
goto v_reusejp_5948_;
}
v_reusejp_5948_:
{
return v___x_5949_;
}
}
}
v___jp_5952_:
{
lean_object* v___x_5954_; lean_object* v_fst_5955_; lean_object* v_snd_5956_; lean_object* v___x_5957_; 
v___x_5954_ = lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__0(v_children_5869_, v___x_5881_);
v_fst_5955_ = lean_ctor_get(v___x_5954_, 0);
lean_inc(v_fst_5955_);
v_snd_5956_ = lean_ctor_get(v___x_5954_, 1);
lean_inc(v_snd_5956_);
lean_dec_ref(v___x_5954_);
v___x_5957_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__1(v_fst_5955_, v___x_5881_);
if (lean_obj_tag(v___x_5957_) == 0)
{
lean_object* v_a_5958_; lean_object* v___x_5960_; uint8_t v_isShared_5961_; uint8_t v_isSharedCheck_5965_; 
lean_dec(v_snd_5956_);
lean_dec(v_a_5902_);
lean_dec_ref(v_span_5870_);
v_a_5958_ = lean_ctor_get(v___x_5957_, 0);
v_isSharedCheck_5965_ = !lean_is_exclusive(v___x_5957_);
if (v_isSharedCheck_5965_ == 0)
{
v___x_5960_ = v___x_5957_;
v_isShared_5961_ = v_isSharedCheck_5965_;
goto v_resetjp_5959_;
}
else
{
lean_inc(v_a_5958_);
lean_dec(v___x_5957_);
v___x_5960_ = lean_box(0);
v_isShared_5961_ = v_isSharedCheck_5965_;
goto v_resetjp_5959_;
}
v_resetjp_5959_:
{
lean_object* v___x_5963_; 
if (v_isShared_5961_ == 0)
{
v___x_5963_ = v___x_5960_;
goto v_reusejp_5962_;
}
else
{
lean_object* v_reuseFailAlloc_5964_; 
v_reuseFailAlloc_5964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5964_, 0, v_a_5958_);
v___x_5963_ = v_reuseFailAlloc_5964_;
goto v_reusejp_5962_;
}
v_reusejp_5962_:
{
return v___x_5963_;
}
}
}
else
{
lean_object* v_a_5966_; lean_object* v___x_5967_; lean_object* v_fst_5968_; 
v_a_5966_ = lean_ctor_get(v___x_5957_, 0);
lean_inc(v_a_5966_);
lean_dec_ref_known(v___x_5957_, 1);
v___x_5967_ = lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__2(v_snd_5956_, v___x_5881_);
v_fst_5968_ = lean_ctor_get(v___x_5967_, 0);
if (lean_obj_tag(v_fst_5968_) == 0)
{
lean_object* v_snd_5969_; lean_object* v___x_5970_; 
v_snd_5969_ = lean_ctor_get(v___x_5967_, 1);
lean_inc(v_snd_5969_);
lean_dec_ref(v___x_5967_);
v___x_5970_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__5));
v___y_5904_ = v_pubVal_5953_;
v___y_5905_ = v_snd_5969_;
v___y_5906_ = v_a_5966_;
v_retName_5907_ = v___x_5970_;
goto v___jp_5903_;
}
else
{
lean_object* v_head_5971_; 
v_head_5971_ = lean_ctor_get(v_fst_5968_, 0);
if (lean_obj_tag(v_head_5971_) == 0)
{
lean_object* v_snd_5972_; lean_object* v_tail_5973_; lean_object* v_name_5974_; lean_object* v_attrs_5975_; lean_object* v_children_5976_; lean_object* v_span_5977_; lean_object* v___x_5978_; uint8_t v___x_5979_; 
lean_inc_ref(v_head_5971_);
lean_inc_ref(v_fst_5968_);
v_snd_5972_ = lean_ctor_get(v___x_5967_, 1);
lean_inc(v_snd_5972_);
lean_dec_ref(v___x_5967_);
v_tail_5973_ = lean_ctor_get(v_fst_5968_, 1);
lean_inc(v_tail_5973_);
lean_dec_ref_known(v_fst_5968_, 2);
v_name_5974_ = lean_ctor_get(v_head_5971_, 0);
lean_inc_ref(v_name_5974_);
v_attrs_5975_ = lean_ctor_get(v_head_5971_, 1);
lean_inc(v_attrs_5975_);
v_children_5976_ = lean_ctor_get(v_head_5971_, 2);
lean_inc(v_children_5976_);
v_span_5977_ = lean_ctor_get(v_head_5971_, 3);
lean_inc_ref(v_span_5977_);
lean_dec_ref_known(v_head_5971_, 4);
v___x_5978_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1));
v___x_5979_ = lean_string_dec_eq(v_name_5974_, v___x_5978_);
lean_dec_ref(v_name_5974_);
if (v___x_5979_ == 0)
{
lean_dec_ref(v_span_5977_);
lean_dec(v_children_5976_);
lean_dec(v_attrs_5975_);
lean_dec(v_tail_5973_);
lean_dec(v_a_5902_);
v___y_5937_ = v_pubVal_5953_;
v___y_5938_ = v_snd_5972_;
v___y_5939_ = v_a_5966_;
goto v___jp_5936_;
}
else
{
if (lean_obj_tag(v_tail_5973_) == 0)
{
lean_object* v___x_5980_; 
v___x_5980_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType(v_attrs_5975_, v_children_5976_, v_span_5977_);
lean_dec(v_children_5976_);
lean_dec(v_attrs_5975_);
if (lean_obj_tag(v___x_5980_) == 0)
{
lean_object* v_a_5981_; lean_object* v___x_5983_; uint8_t v_isShared_5984_; uint8_t v_isSharedCheck_5988_; 
lean_dec(v_snd_5972_);
lean_dec(v_a_5966_);
lean_dec(v_a_5902_);
lean_dec_ref(v_span_5870_);
v_a_5981_ = lean_ctor_get(v___x_5980_, 0);
v_isSharedCheck_5988_ = !lean_is_exclusive(v___x_5980_);
if (v_isSharedCheck_5988_ == 0)
{
v___x_5983_ = v___x_5980_;
v_isShared_5984_ = v_isSharedCheck_5988_;
goto v_resetjp_5982_;
}
else
{
lean_inc(v_a_5981_);
lean_dec(v___x_5980_);
v___x_5983_ = lean_box(0);
v_isShared_5984_ = v_isSharedCheck_5988_;
goto v_resetjp_5982_;
}
v_resetjp_5982_:
{
lean_object* v___x_5986_; 
if (v_isShared_5984_ == 0)
{
v___x_5986_ = v___x_5983_;
goto v_reusejp_5985_;
}
else
{
lean_object* v_reuseFailAlloc_5987_; 
v_reuseFailAlloc_5987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5987_, 0, v_a_5981_);
v___x_5986_ = v_reuseFailAlloc_5987_;
goto v_reusejp_5985_;
}
v_reusejp_5985_:
{
return v___x_5986_;
}
}
}
else
{
lean_object* v_a_5989_; 
v_a_5989_ = lean_ctor_get(v___x_5980_, 0);
lean_inc(v_a_5989_);
lean_dec_ref_known(v___x_5980_, 1);
v___y_5904_ = v_pubVal_5953_;
v___y_5905_ = v_snd_5972_;
v___y_5906_ = v_a_5966_;
v_retName_5907_ = v_a_5989_;
goto v___jp_5903_;
}
}
else
{
lean_dec_ref(v_span_5977_);
lean_dec(v_children_5976_);
lean_dec(v_attrs_5975_);
lean_dec(v_tail_5973_);
lean_dec(v_a_5902_);
v___y_5937_ = v_pubVal_5953_;
v___y_5938_ = v_snd_5972_;
v___y_5939_ = v_a_5966_;
goto v___jp_5936_;
}
}
}
else
{
lean_object* v_snd_5990_; 
lean_dec(v_a_5902_);
v_snd_5990_ = lean_ctor_get(v___x_5967_, 1);
lean_inc(v_snd_5990_);
lean_dec_ref(v___x_5967_);
v___y_5937_ = v_pubVal_5953_;
v___y_5938_ = v_snd_5990_;
v___y_5939_ = v_a_5966_;
goto v___jp_5936_;
}
}
}
}
v___jp_5991_:
{
uint8_t v___x_5992_; 
v___x_5992_ = 0;
v_pubVal_5953_ = v___x_5992_;
goto v___jp_5952_;
}
}
}
}
}
else
{
lean_object* v_span_6014_; lean_object* v___x_6015_; lean_object* v___x_6016_; lean_object* v___x_6017_; lean_object* v___x_6018_; 
v_span_6014_ = lean_ctor_get(v_n_5866_, 1);
lean_inc_ref(v_span_6014_);
lean_dec_ref_known(v_n_5866_, 2);
v___x_6015_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_6016_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__7));
v___x_6017_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_6018_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6014_, v___x_6015_, v___x_6016_, v___x_6017_);
return v___x_6018_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___boxed(lean_object* v_fuel_6019_, lean_object* v_n_6020_){
_start:
{
lean_object* v_res_6021_; 
v_res_6021_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn(v_fuel_6019_, v_n_6020_);
lean_dec(v_fuel_6019_);
return v_res_6021_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3(lean_object* v_as_6022_, lean_object* v_as_x27_6023_, lean_object* v_b_6024_, lean_object* v_a_6025_){
_start:
{
lean_object* v___x_6026_; 
v___x_6026_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg(v_as_x27_6023_, v_b_6024_);
return v___x_6026_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___boxed(lean_object* v_as_6027_, lean_object* v_as_x27_6028_, lean_object* v_b_6029_, lean_object* v_a_6030_){
_start:
{
lean_object* v_res_6031_; 
v_res_6031_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3(v_as_6027_, v_as_x27_6028_, v_b_6029_, v_a_6030_);
lean_dec(v_as_x27_6028_);
lean_dec(v_as_6027_);
return v_res_6031_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg(lean_object* v_as_x27_6036_, lean_object* v_b_6037_){
_start:
{
if (lean_obj_tag(v_as_x27_6036_) == 0)
{
lean_object* v___x_6038_; 
v___x_6038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6038_, 0, v_b_6037_);
return v___x_6038_;
}
else
{
lean_object* v_head_6039_; 
v_head_6039_ = lean_ctor_get(v_as_x27_6036_, 0);
if (lean_obj_tag(v_head_6039_) == 0)
{
lean_object* v_name_6040_; lean_object* v_span_6041_; lean_object* v___x_6047_; uint8_t v___x_6048_; 
v_name_6040_ = lean_ctor_get(v_head_6039_, 0);
v_span_6041_ = lean_ctor_get(v_head_6039_, 3);
v___x_6047_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerParam___closed__0));
v___x_6048_ = lean_string_dec_eq(v_name_6040_, v___x_6047_);
if (v___x_6048_ == 0)
{
lean_object* v___x_6049_; uint8_t v___x_6050_; 
v___x_6049_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1));
v___x_6050_ = lean_string_dec_eq(v_name_6040_, v___x_6049_);
if (v___x_6050_ == 0)
{
lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; lean_object* v___x_6057_; 
v___x_6051_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__0));
v___x_6052_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__1));
v___x_6053_ = lean_string_append(v___x_6052_, v_name_6040_);
v___x_6054_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__2));
v___x_6055_ = lean_string_append(v___x_6053_, v___x_6054_);
v___x_6056_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
lean_inc_ref(v_span_6041_);
v___x_6057_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6041_, v___x_6051_, v___x_6055_, v___x_6056_);
return v___x_6057_;
}
else
{
goto v___jp_6042_;
}
}
else
{
goto v___jp_6042_;
}
v___jp_6042_:
{
lean_object* v___x_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; lean_object* v___x_6046_; 
v___x_6043_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_6044_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__0));
v___x_6045_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
lean_inc_ref(v_span_6041_);
v___x_6046_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6041_, v___x_6043_, v___x_6044_, v___x_6045_);
return v___x_6046_;
}
}
else
{
lean_object* v_span_6058_; lean_object* v___x_6059_; lean_object* v___x_6060_; lean_object* v___x_6061_; lean_object* v___x_6062_; 
v_span_6058_ = lean_ctor_get(v_head_6039_, 1);
v___x_6059_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_6060_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___closed__3));
v___x_6061_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
lean_inc_ref(v_span_6058_);
v___x_6062_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6058_, v___x_6059_, v___x_6060_, v___x_6061_);
return v___x_6062_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg___boxed(lean_object* v_as_x27_6063_, lean_object* v_b_6064_){
_start:
{
lean_object* v_res_6065_; 
v_res_6065_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg(v_as_x27_6063_, v_b_6064_);
lean_dec(v_as_x27_6063_);
return v_res_6065_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern(lean_object* v_n_6078_){
_start:
{
if (lean_obj_tag(v_n_6078_) == 0)
{
lean_object* v_name_6079_; lean_object* v_attrs_6080_; lean_object* v_children_6081_; lean_object* v_span_6082_; lean_object* v___x_6083_; uint8_t v___x_6084_; 
v_name_6079_ = lean_ctor_get(v_n_6078_, 0);
lean_inc_ref(v_name_6079_);
v_attrs_6080_ = lean_ctor_get(v_n_6078_, 1);
lean_inc(v_attrs_6080_);
v_children_6081_ = lean_ctor_get(v_n_6078_, 2);
lean_inc(v_children_6081_);
v_span_6082_ = lean_ctor_get(v_n_6078_, 3);
lean_inc_ref(v_span_6082_);
lean_dec_ref_known(v_n_6078_, 4);
v___x_6083_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__82));
v___x_6084_ = lean_string_dec_eq(v_name_6079_, v___x_6083_);
if (v___x_6084_ == 0)
{
lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; lean_object* v___x_6089_; lean_object* v___x_6090_; lean_object* v___x_6091_; 
lean_dec(v_children_6081_);
lean_dec(v_attrs_6080_);
v___x_6085_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5));
v___x_6086_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__0));
v___x_6087_ = lean_string_append(v___x_6086_, v_name_6079_);
lean_dec_ref(v_name_6079_);
v___x_6088_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__4));
v___x_6089_ = lean_string_append(v___x_6087_, v___x_6088_);
v___x_6090_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_6091_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6082_, v___x_6085_, v___x_6089_, v___x_6090_);
return v___x_6091_;
}
else
{
lean_object* v___x_6092_; lean_object* v___x_6093_; lean_object* v___x_6094_; lean_object* v___x_6095_; 
lean_dec_ref(v_name_6079_);
v___x_6092_ = ((lean_object*)(lp_abraxas_Abraxas_instReprRawExtern_repr___redArg___closed__0));
v___x_6093_ = lean_box(0);
v___x_6094_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__2));
lean_inc_ref(v_span_6082_);
v___x_6095_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_6094_, v___x_6094_, v_attrs_6080_, v_span_6082_);
if (lean_obj_tag(v___x_6095_) == 0)
{
lean_object* v_a_6096_; lean_object* v___x_6098_; uint8_t v_isShared_6099_; uint8_t v_isSharedCheck_6103_; 
lean_dec_ref(v_span_6082_);
lean_dec(v_children_6081_);
lean_dec(v_attrs_6080_);
v_a_6096_ = lean_ctor_get(v___x_6095_, 0);
v_isSharedCheck_6103_ = !lean_is_exclusive(v___x_6095_);
if (v_isSharedCheck_6103_ == 0)
{
v___x_6098_ = v___x_6095_;
v_isShared_6099_ = v_isSharedCheck_6103_;
goto v_resetjp_6097_;
}
else
{
lean_inc(v_a_6096_);
lean_dec(v___x_6095_);
v___x_6098_ = lean_box(0);
v_isShared_6099_ = v_isSharedCheck_6103_;
goto v_resetjp_6097_;
}
v_resetjp_6097_:
{
lean_object* v___x_6101_; 
if (v_isShared_6099_ == 0)
{
v___x_6101_ = v___x_6098_;
goto v_reusejp_6100_;
}
else
{
lean_object* v_reuseFailAlloc_6102_; 
v_reuseFailAlloc_6102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6102_, 0, v_a_6096_);
v___x_6101_ = v_reuseFailAlloc_6102_;
goto v_reusejp_6100_;
}
v_reusejp_6100_:
{
return v___x_6101_;
}
}
}
else
{
lean_object* v___x_6104_; 
lean_dec_ref_known(v___x_6095_, 1);
lean_inc_ref(v_span_6082_);
v___x_6104_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_6080_, v_span_6082_);
if (lean_obj_tag(v___x_6104_) == 0)
{
lean_object* v_a_6105_; lean_object* v___x_6107_; uint8_t v_isShared_6108_; uint8_t v_isSharedCheck_6112_; 
lean_dec_ref(v_span_6082_);
lean_dec(v_children_6081_);
lean_dec(v_attrs_6080_);
v_a_6105_ = lean_ctor_get(v___x_6104_, 0);
v_isSharedCheck_6112_ = !lean_is_exclusive(v___x_6104_);
if (v_isSharedCheck_6112_ == 0)
{
v___x_6107_ = v___x_6104_;
v_isShared_6108_ = v_isSharedCheck_6112_;
goto v_resetjp_6106_;
}
else
{
lean_inc(v_a_6105_);
lean_dec(v___x_6104_);
v___x_6107_ = lean_box(0);
v_isShared_6108_ = v_isSharedCheck_6112_;
goto v_resetjp_6106_;
}
v_resetjp_6106_:
{
lean_object* v___x_6110_; 
if (v_isShared_6108_ == 0)
{
v___x_6110_ = v___x_6107_;
goto v_reusejp_6109_;
}
else
{
lean_object* v_reuseFailAlloc_6111_; 
v_reuseFailAlloc_6111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6111_, 0, v_a_6105_);
v___x_6110_ = v_reuseFailAlloc_6111_;
goto v_reusejp_6109_;
}
v_reusejp_6109_:
{
return v___x_6110_;
}
}
}
else
{
lean_object* v_a_6113_; lean_object* v___y_6115_; lean_object* v___y_6116_; lean_object* v___y_6117_; lean_object* v_retName_6118_; lean_object* v___y_6139_; lean_object* v___y_6140_; lean_object* v___y_6141_; lean_object* v___y_6155_; lean_object* v_sym_6194_; lean_object* v___x_6211_; 
v_a_6113_ = lean_ctor_get(v___x_6104_, 0);
lean_inc(v_a_6113_);
lean_dec_ref_known(v___x_6104_, 1);
v___x_6211_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getAttr(v___x_6092_, v_attrs_6080_);
lean_dec(v_attrs_6080_);
if (lean_obj_tag(v___x_6211_) == 0)
{
lean_object* v___x_6212_; lean_object* v___x_6213_; lean_object* v___x_6214_; lean_object* v___x_6215_; lean_object* v_a_6216_; lean_object* v___x_6218_; uint8_t v_isShared_6219_; uint8_t v_isSharedCheck_6223_; 
lean_dec(v_a_6113_);
lean_dec(v_children_6081_);
v___x_6212_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_parseAttrValueRec___closed__2));
v___x_6213_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__7));
v___x_6214_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_6215_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6082_, v___x_6212_, v___x_6213_, v___x_6214_);
v_a_6216_ = lean_ctor_get(v___x_6215_, 0);
v_isSharedCheck_6223_ = !lean_is_exclusive(v___x_6215_);
if (v_isSharedCheck_6223_ == 0)
{
v___x_6218_ = v___x_6215_;
v_isShared_6219_ = v_isSharedCheck_6223_;
goto v_resetjp_6217_;
}
else
{
lean_inc(v_a_6216_);
lean_dec(v___x_6215_);
v___x_6218_ = lean_box(0);
v_isShared_6219_ = v_isSharedCheck_6223_;
goto v_resetjp_6217_;
}
v_resetjp_6217_:
{
lean_object* v___x_6221_; 
if (v_isShared_6219_ == 0)
{
v___x_6221_ = v___x_6218_;
goto v_reusejp_6220_;
}
else
{
lean_object* v_reuseFailAlloc_6222_; 
v_reuseFailAlloc_6222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6222_, 0, v_a_6216_);
v___x_6221_ = v_reuseFailAlloc_6222_;
goto v_reusejp_6220_;
}
v_reusejp_6220_:
{
return v___x_6221_;
}
}
}
else
{
lean_object* v_val_6224_; 
v_val_6224_ = lean_ctor_get(v___x_6211_, 0);
lean_inc(v_val_6224_);
lean_dec_ref_known(v___x_6211_, 1);
v_sym_6194_ = v_val_6224_;
goto v___jp_6193_;
}
v___jp_6114_:
{
lean_object* v___x_6119_; lean_object* v___x_6120_; 
v___x_6119_ = lean_box(0);
v___x_6120_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg(v___y_6115_, v___x_6119_);
lean_dec(v___y_6115_);
if (lean_obj_tag(v___x_6120_) == 0)
{
lean_object* v_a_6121_; lean_object* v___x_6123_; uint8_t v_isShared_6124_; uint8_t v_isSharedCheck_6128_; 
lean_dec_ref(v_retName_6118_);
lean_dec(v___y_6117_);
lean_dec_ref(v___y_6116_);
lean_dec(v_a_6113_);
lean_dec_ref(v_span_6082_);
v_a_6121_ = lean_ctor_get(v___x_6120_, 0);
v_isSharedCheck_6128_ = !lean_is_exclusive(v___x_6120_);
if (v_isSharedCheck_6128_ == 0)
{
v___x_6123_ = v___x_6120_;
v_isShared_6124_ = v_isSharedCheck_6128_;
goto v_resetjp_6122_;
}
else
{
lean_inc(v_a_6121_);
lean_dec(v___x_6120_);
v___x_6123_ = lean_box(0);
v_isShared_6124_ = v_isSharedCheck_6128_;
goto v_resetjp_6122_;
}
v_resetjp_6122_:
{
lean_object* v___x_6126_; 
if (v_isShared_6124_ == 0)
{
v___x_6126_ = v___x_6123_;
goto v_reusejp_6125_;
}
else
{
lean_object* v_reuseFailAlloc_6127_; 
v_reuseFailAlloc_6127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6127_, 0, v_a_6121_);
v___x_6126_ = v_reuseFailAlloc_6127_;
goto v_reusejp_6125_;
}
v_reusejp_6125_:
{
return v___x_6126_;
}
}
}
else
{
lean_object* v___x_6130_; uint8_t v_isShared_6131_; uint8_t v_isSharedCheck_6136_; 
v_isSharedCheck_6136_ = !lean_is_exclusive(v___x_6120_);
if (v_isSharedCheck_6136_ == 0)
{
lean_object* v_unused_6137_; 
v_unused_6137_ = lean_ctor_get(v___x_6120_, 0);
lean_dec(v_unused_6137_);
v___x_6130_ = v___x_6120_;
v_isShared_6131_ = v_isSharedCheck_6136_;
goto v_resetjp_6129_;
}
else
{
lean_dec(v___x_6120_);
v___x_6130_ = lean_box(0);
v_isShared_6131_ = v_isSharedCheck_6136_;
goto v_resetjp_6129_;
}
v_resetjp_6129_:
{
lean_object* v___x_6132_; lean_object* v___x_6134_; 
v___x_6132_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_6132_, 0, v_a_6113_);
lean_ctor_set(v___x_6132_, 1, v___y_6116_);
lean_ctor_set(v___x_6132_, 2, v___y_6117_);
lean_ctor_set(v___x_6132_, 3, v_retName_6118_);
lean_ctor_set(v___x_6132_, 4, v_span_6082_);
if (v_isShared_6131_ == 0)
{
lean_ctor_set(v___x_6130_, 0, v___x_6132_);
v___x_6134_ = v___x_6130_;
goto v_reusejp_6133_;
}
else
{
lean_object* v_reuseFailAlloc_6135_; 
v_reuseFailAlloc_6135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6135_, 0, v___x_6132_);
v___x_6134_ = v_reuseFailAlloc_6135_;
goto v_reusejp_6133_;
}
v_reusejp_6133_:
{
return v___x_6134_;
}
}
}
}
v___jp_6138_:
{
lean_object* v___x_6142_; lean_object* v___x_6143_; lean_object* v___x_6144_; lean_object* v___x_6145_; lean_object* v_a_6146_; lean_object* v___x_6148_; uint8_t v_isShared_6149_; uint8_t v_isSharedCheck_6153_; 
lean_dec(v___y_6141_);
lean_dec_ref(v___y_6140_);
lean_dec(v___y_6139_);
v___x_6142_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_splitElse___closed__0));
v___x_6143_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__3));
v___x_6144_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_6145_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6082_, v___x_6142_, v___x_6143_, v___x_6144_);
v_a_6146_ = lean_ctor_get(v___x_6145_, 0);
v_isSharedCheck_6153_ = !lean_is_exclusive(v___x_6145_);
if (v_isSharedCheck_6153_ == 0)
{
v___x_6148_ = v___x_6145_;
v_isShared_6149_ = v_isSharedCheck_6153_;
goto v_resetjp_6147_;
}
else
{
lean_inc(v_a_6146_);
lean_dec(v___x_6145_);
v___x_6148_ = lean_box(0);
v_isShared_6149_ = v_isSharedCheck_6153_;
goto v_resetjp_6147_;
}
v_resetjp_6147_:
{
lean_object* v___x_6151_; 
if (v_isShared_6149_ == 0)
{
v___x_6151_ = v___x_6148_;
goto v_reusejp_6150_;
}
else
{
lean_object* v_reuseFailAlloc_6152_; 
v_reuseFailAlloc_6152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6152_, 0, v_a_6146_);
v___x_6151_ = v_reuseFailAlloc_6152_;
goto v_reusejp_6150_;
}
v_reusejp_6150_:
{
return v___x_6151_;
}
}
}
v___jp_6154_:
{
lean_object* v___x_6156_; lean_object* v_fst_6157_; lean_object* v_snd_6158_; lean_object* v___x_6159_; 
v___x_6156_ = lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__0(v_children_6081_, v___x_6093_);
v_fst_6157_ = lean_ctor_get(v___x_6156_, 0);
lean_inc(v_fst_6157_);
v_snd_6158_ = lean_ctor_get(v___x_6156_, 1);
lean_inc(v_snd_6158_);
lean_dec_ref(v___x_6156_);
v___x_6159_ = lp_abraxas_List_mapM_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__1(v_fst_6157_, v___x_6093_);
if (lean_obj_tag(v___x_6159_) == 0)
{
lean_object* v_a_6160_; lean_object* v___x_6162_; uint8_t v_isShared_6163_; uint8_t v_isSharedCheck_6167_; 
lean_dec(v_snd_6158_);
lean_dec_ref(v___y_6155_);
lean_dec(v_a_6113_);
lean_dec_ref(v_span_6082_);
v_a_6160_ = lean_ctor_get(v___x_6159_, 0);
v_isSharedCheck_6167_ = !lean_is_exclusive(v___x_6159_);
if (v_isSharedCheck_6167_ == 0)
{
v___x_6162_ = v___x_6159_;
v_isShared_6163_ = v_isSharedCheck_6167_;
goto v_resetjp_6161_;
}
else
{
lean_inc(v_a_6160_);
lean_dec(v___x_6159_);
v___x_6162_ = lean_box(0);
v_isShared_6163_ = v_isSharedCheck_6167_;
goto v_resetjp_6161_;
}
v_resetjp_6161_:
{
lean_object* v___x_6165_; 
if (v_isShared_6163_ == 0)
{
v___x_6165_ = v___x_6162_;
goto v_reusejp_6164_;
}
else
{
lean_object* v_reuseFailAlloc_6166_; 
v_reuseFailAlloc_6166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6166_, 0, v_a_6160_);
v___x_6165_ = v_reuseFailAlloc_6166_;
goto v_reusejp_6164_;
}
v_reusejp_6164_:
{
return v___x_6165_;
}
}
}
else
{
lean_object* v_a_6168_; lean_object* v___x_6169_; lean_object* v_fst_6170_; 
v_a_6168_ = lean_ctor_get(v___x_6159_, 0);
lean_inc(v_a_6168_);
lean_dec_ref_known(v___x_6159_, 1);
v___x_6169_ = lp_abraxas_List_span_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__2(v_snd_6158_, v___x_6093_);
v_fst_6170_ = lean_ctor_get(v___x_6169_, 0);
if (lean_obj_tag(v_fst_6170_) == 0)
{
lean_object* v_snd_6171_; lean_object* v___x_6172_; 
v_snd_6171_ = lean_ctor_get(v___x_6169_, 1);
lean_inc(v_snd_6171_);
lean_dec_ref(v___x_6169_);
v___x_6172_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__5));
v___y_6115_ = v_snd_6171_;
v___y_6116_ = v___y_6155_;
v___y_6117_ = v_a_6168_;
v_retName_6118_ = v___x_6172_;
goto v___jp_6114_;
}
else
{
lean_object* v_head_6173_; 
v_head_6173_ = lean_ctor_get(v_fst_6170_, 0);
if (lean_obj_tag(v_head_6173_) == 0)
{
lean_object* v_snd_6174_; lean_object* v_tail_6175_; lean_object* v_name_6176_; lean_object* v_attrs_6177_; lean_object* v_children_6178_; lean_object* v_span_6179_; lean_object* v___x_6180_; uint8_t v___x_6181_; 
lean_inc_ref(v_head_6173_);
lean_inc_ref(v_fst_6170_);
v_snd_6174_ = lean_ctor_get(v___x_6169_, 1);
lean_inc(v_snd_6174_);
lean_dec_ref(v___x_6169_);
v_tail_6175_ = lean_ctor_get(v_fst_6170_, 1);
lean_inc(v_tail_6175_);
lean_dec_ref_known(v_fst_6170_, 2);
v_name_6176_ = lean_ctor_get(v_head_6173_, 0);
lean_inc_ref(v_name_6176_);
v_attrs_6177_ = lean_ctor_get(v_head_6173_, 1);
lean_inc(v_attrs_6177_);
v_children_6178_ = lean_ctor_get(v_head_6173_, 2);
lean_inc(v_children_6178_);
v_span_6179_ = lean_ctor_get(v_head_6173_, 3);
lean_inc_ref(v_span_6179_);
lean_dec_ref_known(v_head_6173_, 4);
v___x_6180_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerFn_spec__3___redArg___closed__1));
v___x_6181_ = lean_string_dec_eq(v_name_6176_, v___x_6180_);
lean_dec_ref(v_name_6176_);
if (v___x_6181_ == 0)
{
lean_dec_ref(v_span_6179_);
lean_dec(v_children_6178_);
lean_dec(v_attrs_6177_);
lean_dec(v_tail_6175_);
lean_dec(v_a_6113_);
v___y_6139_ = v_snd_6174_;
v___y_6140_ = v___y_6155_;
v___y_6141_ = v_a_6168_;
goto v___jp_6138_;
}
else
{
if (lean_obj_tag(v_tail_6175_) == 0)
{
lean_object* v___x_6182_; 
v___x_6182_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerRetType(v_attrs_6177_, v_children_6178_, v_span_6179_);
lean_dec(v_children_6178_);
lean_dec(v_attrs_6177_);
if (lean_obj_tag(v___x_6182_) == 0)
{
lean_object* v_a_6183_; lean_object* v___x_6185_; uint8_t v_isShared_6186_; uint8_t v_isSharedCheck_6190_; 
lean_dec(v_snd_6174_);
lean_dec(v_a_6168_);
lean_dec_ref(v___y_6155_);
lean_dec(v_a_6113_);
lean_dec_ref(v_span_6082_);
v_a_6183_ = lean_ctor_get(v___x_6182_, 0);
v_isSharedCheck_6190_ = !lean_is_exclusive(v___x_6182_);
if (v_isSharedCheck_6190_ == 0)
{
v___x_6185_ = v___x_6182_;
v_isShared_6186_ = v_isSharedCheck_6190_;
goto v_resetjp_6184_;
}
else
{
lean_inc(v_a_6183_);
lean_dec(v___x_6182_);
v___x_6185_ = lean_box(0);
v_isShared_6186_ = v_isSharedCheck_6190_;
goto v_resetjp_6184_;
}
v_resetjp_6184_:
{
lean_object* v___x_6188_; 
if (v_isShared_6186_ == 0)
{
v___x_6188_ = v___x_6185_;
goto v_reusejp_6187_;
}
else
{
lean_object* v_reuseFailAlloc_6189_; 
v_reuseFailAlloc_6189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6189_, 0, v_a_6183_);
v___x_6188_ = v_reuseFailAlloc_6189_;
goto v_reusejp_6187_;
}
v_reusejp_6187_:
{
return v___x_6188_;
}
}
}
else
{
lean_object* v_a_6191_; 
v_a_6191_ = lean_ctor_get(v___x_6182_, 0);
lean_inc(v_a_6191_);
lean_dec_ref_known(v___x_6182_, 1);
v___y_6115_ = v_snd_6174_;
v___y_6116_ = v___y_6155_;
v___y_6117_ = v_a_6168_;
v_retName_6118_ = v_a_6191_;
goto v___jp_6114_;
}
}
else
{
lean_dec_ref(v_span_6179_);
lean_dec(v_children_6178_);
lean_dec(v_attrs_6177_);
lean_dec(v_tail_6175_);
lean_dec(v_a_6113_);
v___y_6139_ = v_snd_6174_;
v___y_6140_ = v___y_6155_;
v___y_6141_ = v_a_6168_;
goto v___jp_6138_;
}
}
}
else
{
lean_object* v_snd_6192_; 
lean_dec(v_a_6113_);
v_snd_6192_ = lean_ctor_get(v___x_6169_, 1);
lean_inc(v_snd_6192_);
lean_dec_ref(v___x_6169_);
v___y_6139_ = v_snd_6192_;
v___y_6140_ = v___y_6155_;
v___y_6141_ = v_a_6168_;
goto v___jp_6138_;
}
}
}
}
v___jp_6193_:
{
uint8_t v___x_6195_; 
lean_inc_ref(v_sym_6194_);
v___x_6195_ = lp_abraxas_Abraxas_isValidName(v_sym_6194_);
if (v___x_6195_ == 0)
{
lean_object* v___x_6196_; lean_object* v___x_6197_; lean_object* v___x_6198_; lean_object* v___x_6199_; lean_object* v___x_6200_; lean_object* v___x_6201_; lean_object* v___x_6202_; lean_object* v_a_6203_; lean_object* v___x_6205_; uint8_t v_isShared_6206_; uint8_t v_isSharedCheck_6210_; 
lean_dec(v_a_6113_);
lean_dec(v_children_6081_);
v___x_6196_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName___closed__1));
v___x_6197_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__4));
v___x_6198_ = lean_string_append(v___x_6197_, v_sym_6194_);
lean_dec_ref(v_sym_6194_);
v___x_6199_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__5));
v___x_6200_ = lean_string_append(v___x_6198_, v___x_6199_);
v___x_6201_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern___closed__6));
v___x_6202_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6082_, v___x_6196_, v___x_6200_, v___x_6201_);
v_a_6203_ = lean_ctor_get(v___x_6202_, 0);
v_isSharedCheck_6210_ = !lean_is_exclusive(v___x_6202_);
if (v_isSharedCheck_6210_ == 0)
{
v___x_6205_ = v___x_6202_;
v_isShared_6206_ = v_isSharedCheck_6210_;
goto v_resetjp_6204_;
}
else
{
lean_inc(v_a_6203_);
lean_dec(v___x_6202_);
v___x_6205_ = lean_box(0);
v_isShared_6206_ = v_isSharedCheck_6210_;
goto v_resetjp_6204_;
}
v_resetjp_6204_:
{
lean_object* v___x_6208_; 
if (v_isShared_6206_ == 0)
{
v___x_6208_ = v___x_6205_;
goto v_reusejp_6207_;
}
else
{
lean_object* v_reuseFailAlloc_6209_; 
v_reuseFailAlloc_6209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6209_, 0, v_a_6203_);
v___x_6208_ = v_reuseFailAlloc_6209_;
goto v_reusejp_6207_;
}
v_reusejp_6207_:
{
return v___x_6208_;
}
}
}
else
{
v___y_6155_ = v_sym_6194_;
goto v___jp_6154_;
}
}
}
}
}
}
else
{
lean_object* v_span_6225_; lean_object* v___x_6226_; lean_object* v___x_6227_; lean_object* v___x_6228_; lean_object* v___x_6229_; 
v_span_6225_ = lean_ctor_get(v_n_6078_, 1);
lean_inc_ref(v_span_6225_);
lean_dec_ref_known(v_n_6078_, 2);
v___x_6226_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_6227_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn___closed__7));
v___x_6228_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_6229_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6225_, v___x_6226_, v___x_6227_, v___x_6228_);
return v___x_6229_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0(lean_object* v_as_6230_, lean_object* v_as_x27_6231_, lean_object* v_b_6232_, lean_object* v_a_6233_){
_start:
{
lean_object* v___x_6234_; 
v___x_6234_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___redArg(v_as_x27_6231_, v_b_6232_);
return v___x_6234_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0___boxed(lean_object* v_as_6235_, lean_object* v_as_x27_6236_, lean_object* v_b_6237_, lean_object* v_a_6238_){
_start:
{
lean_object* v_res_6239_; 
v_res_6239_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerExtern_spec__0(v_as_6235_, v_as_x27_6236_, v_b_6237_, v_a_6238_);
lean_dec(v_as_x27_6236_);
lean_dec(v_as_6235_);
return v_res_6239_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nodeFuel(lean_object* v_n_6240_){
_start:
{
if (lean_obj_tag(v_n_6240_) == 0)
{
lean_object* v_children_6241_; lean_object* v___x_6242_; lean_object* v___x_6243_; lean_object* v___x_6244_; lean_object* v___x_6245_; 
v_children_6241_ = lean_ctor_get(v_n_6240_, 2);
v___x_6242_ = lean_unsigned_to_nat(1u);
v___x_6243_ = lean_unsigned_to_nat(0u);
v___x_6244_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Parse_0__Abraxas_nodeFuel_spec__0(v___x_6243_, v_children_6241_);
v___x_6245_ = lean_nat_add(v___x_6242_, v___x_6244_);
lean_dec(v___x_6244_);
return v___x_6245_;
}
else
{
lean_object* v___x_6246_; 
v___x_6246_ = lean_unsigned_to_nat(1u);
return v___x_6246_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Parse_0__Abraxas_nodeFuel_spec__0(lean_object* v_x_6247_, lean_object* v_x_6248_){
_start:
{
if (lean_obj_tag(v_x_6248_) == 0)
{
return v_x_6247_;
}
else
{
lean_object* v_head_6249_; lean_object* v_tail_6250_; lean_object* v___x_6251_; lean_object* v___x_6252_; 
v_head_6249_ = lean_ctor_get(v_x_6248_, 0);
v_tail_6250_ = lean_ctor_get(v_x_6248_, 1);
v___x_6251_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_nodeFuel(v_head_6249_);
v___x_6252_ = lean_nat_add(v_x_6247_, v___x_6251_);
lean_dec(v___x_6251_);
lean_dec(v_x_6247_);
v_x_6247_ = v___x_6252_;
v_x_6248_ = v_tail_6250_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Parse_0__Abraxas_nodeFuel_spec__0___boxed(lean_object* v_x_6254_, lean_object* v_x_6255_){
_start:
{
lean_object* v_res_6256_; 
v_res_6256_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Parse_0__Abraxas_nodeFuel_spec__0(v_x_6254_, v_x_6255_);
lean_dec(v_x_6255_);
return v_res_6256_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_nodeFuel___boxed(lean_object* v_n_6257_){
_start:
{
lean_object* v_res_6258_; 
v_res_6258_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_nodeFuel(v_n_6257_);
lean_dec_ref(v_n_6257_);
return v_res_6258_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_instReprRawNode_repr_match__1_splitter___redArg(lean_object* v_x_6259_, lean_object* v_h__1_6260_, lean_object* v_h__2_6261_){
_start:
{
if (lean_obj_tag(v_x_6259_) == 0)
{
lean_object* v_name_6262_; lean_object* v_attrs_6263_; lean_object* v_children_6264_; lean_object* v_span_6265_; lean_object* v___x_6266_; 
lean_dec(v_h__2_6261_);
v_name_6262_ = lean_ctor_get(v_x_6259_, 0);
lean_inc_ref(v_name_6262_);
v_attrs_6263_ = lean_ctor_get(v_x_6259_, 1);
lean_inc(v_attrs_6263_);
v_children_6264_ = lean_ctor_get(v_x_6259_, 2);
lean_inc(v_children_6264_);
v_span_6265_ = lean_ctor_get(v_x_6259_, 3);
lean_inc_ref(v_span_6265_);
lean_dec_ref_known(v_x_6259_, 4);
v___x_6266_ = lean_apply_4(v_h__1_6260_, v_name_6262_, v_attrs_6263_, v_children_6264_, v_span_6265_);
return v___x_6266_;
}
else
{
lean_object* v_text_6267_; lean_object* v_span_6268_; lean_object* v___x_6269_; 
lean_dec(v_h__1_6260_);
v_text_6267_ = lean_ctor_get(v_x_6259_, 0);
lean_inc_ref(v_text_6267_);
v_span_6268_ = lean_ctor_get(v_x_6259_, 1);
lean_inc_ref(v_span_6268_);
lean_dec_ref_known(v_x_6259_, 2);
v___x_6269_ = lean_apply_2(v_h__2_6261_, v_text_6267_, v_span_6268_);
return v___x_6269_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_instReprRawNode_repr_match__1_splitter(lean_object* v_motive_6270_, lean_object* v_x_6271_, lean_object* v_h__1_6272_, lean_object* v_h__2_6273_){
_start:
{
if (lean_obj_tag(v_x_6271_) == 0)
{
lean_object* v_name_6274_; lean_object* v_attrs_6275_; lean_object* v_children_6276_; lean_object* v_span_6277_; lean_object* v___x_6278_; 
lean_dec(v_h__2_6273_);
v_name_6274_ = lean_ctor_get(v_x_6271_, 0);
lean_inc_ref(v_name_6274_);
v_attrs_6275_ = lean_ctor_get(v_x_6271_, 1);
lean_inc(v_attrs_6275_);
v_children_6276_ = lean_ctor_get(v_x_6271_, 2);
lean_inc(v_children_6276_);
v_span_6277_ = lean_ctor_get(v_x_6271_, 3);
lean_inc_ref(v_span_6277_);
lean_dec_ref_known(v_x_6271_, 4);
v___x_6278_ = lean_apply_4(v_h__1_6272_, v_name_6274_, v_attrs_6275_, v_children_6276_, v_span_6277_);
return v___x_6278_;
}
else
{
lean_object* v_text_6279_; lean_object* v_span_6280_; lean_object* v___x_6281_; 
lean_dec(v_h__1_6272_);
v_text_6279_ = lean_ctor_get(v_x_6271_, 0);
lean_inc_ref(v_text_6279_);
v_span_6280_ = lean_ctor_get(v_x_6271_, 1);
lean_inc_ref(v_span_6280_);
lean_dec_ref_known(v_x_6271_, 2);
v___x_6281_ = lean_apply_2(v_h__2_6273_, v_text_6279_, v_span_6280_);
return v___x_6281_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__List_map__unattach_match__1_splitter___redArg(lean_object* v_x_6282_, lean_object* v_h__1_6283_){
_start:
{
lean_object* v___x_6284_; 
v___x_6284_ = lean_apply_2(v_h__1_6283_, v_x_6282_, lean_box(0));
return v___x_6284_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__List_map__unattach_match__1_splitter(lean_object* v_00_u03b1_6285_, lean_object* v_P_6286_, lean_object* v_motive_6287_, lean_object* v_x_6288_, lean_object* v_h__1_6289_){
_start:
{
lean_object* v___x_6290_; 
v___x_6290_ = lean_apply_2(v_h__1_6289_, v_x_6288_, lean_box(0));
return v___x_6290_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___redArg(lean_object* v___x_6291_, lean_object* v_as_x27_6292_, lean_object* v_b_6293_){
_start:
{
if (lean_obj_tag(v_as_x27_6292_) == 0)
{
lean_object* v___x_6294_; 
v___x_6294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6294_, 0, v_b_6293_);
return v___x_6294_;
}
else
{
lean_object* v_head_6295_; lean_object* v_tail_6296_; lean_object* v_fst_6297_; lean_object* v_snd_6298_; lean_object* v___x_6300_; uint8_t v_isShared_6301_; uint8_t v_isSharedCheck_6339_; 
v_head_6295_ = lean_ctor_get(v_as_x27_6292_, 0);
v_tail_6296_ = lean_ctor_get(v_as_x27_6292_, 1);
v_fst_6297_ = lean_ctor_get(v_b_6293_, 0);
v_snd_6298_ = lean_ctor_get(v_b_6293_, 1);
v_isSharedCheck_6339_ = !lean_is_exclusive(v_b_6293_);
if (v_isSharedCheck_6339_ == 0)
{
v___x_6300_ = v_b_6293_;
v_isShared_6301_ = v_isSharedCheck_6339_;
goto v_resetjp_6299_;
}
else
{
lean_inc(v_snd_6298_);
lean_inc(v_fst_6297_);
lean_dec(v_b_6293_);
v___x_6300_ = lean_box(0);
v_isShared_6301_ = v_isSharedCheck_6339_;
goto v_resetjp_6299_;
}
v_resetjp_6299_:
{
lean_object* v___x_6302_; lean_object* v___x_6303_; uint8_t v___x_6304_; 
v___x_6302_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_RawNode_tagName(v_head_6295_);
v___x_6303_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_rustKeywords___closed__82));
v___x_6304_ = lean_string_dec_eq(v___x_6302_, v___x_6303_);
lean_dec_ref(v___x_6302_);
if (v___x_6304_ == 0)
{
lean_object* v___x_6305_; 
lean_inc(v_head_6295_);
v___x_6305_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerFn(v___x_6291_, v_head_6295_);
if (lean_obj_tag(v___x_6305_) == 0)
{
lean_object* v_a_6306_; lean_object* v___x_6308_; uint8_t v_isShared_6309_; uint8_t v_isSharedCheck_6313_; 
lean_del_object(v___x_6300_);
lean_dec(v_snd_6298_);
lean_dec(v_fst_6297_);
v_a_6306_ = lean_ctor_get(v___x_6305_, 0);
v_isSharedCheck_6313_ = !lean_is_exclusive(v___x_6305_);
if (v_isSharedCheck_6313_ == 0)
{
v___x_6308_ = v___x_6305_;
v_isShared_6309_ = v_isSharedCheck_6313_;
goto v_resetjp_6307_;
}
else
{
lean_inc(v_a_6306_);
lean_dec(v___x_6305_);
v___x_6308_ = lean_box(0);
v_isShared_6309_ = v_isSharedCheck_6313_;
goto v_resetjp_6307_;
}
v_resetjp_6307_:
{
lean_object* v___x_6311_; 
if (v_isShared_6309_ == 0)
{
v___x_6311_ = v___x_6308_;
goto v_reusejp_6310_;
}
else
{
lean_object* v_reuseFailAlloc_6312_; 
v_reuseFailAlloc_6312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6312_, 0, v_a_6306_);
v___x_6311_ = v_reuseFailAlloc_6312_;
goto v_reusejp_6310_;
}
v_reusejp_6310_:
{
return v___x_6311_;
}
}
}
else
{
lean_object* v_a_6314_; lean_object* v___x_6315_; lean_object* v___x_6316_; lean_object* v___x_6317_; lean_object* v___x_6319_; 
v_a_6314_ = lean_ctor_get(v___x_6305_, 0);
lean_inc(v_a_6314_);
lean_dec_ref_known(v___x_6305_, 1);
v___x_6315_ = lean_box(0);
v___x_6316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6316_, 0, v_a_6314_);
lean_ctor_set(v___x_6316_, 1, v___x_6315_);
v___x_6317_ = l_List_appendTR___redArg(v_fst_6297_, v___x_6316_);
if (v_isShared_6301_ == 0)
{
lean_ctor_set(v___x_6300_, 0, v___x_6317_);
v___x_6319_ = v___x_6300_;
goto v_reusejp_6318_;
}
else
{
lean_object* v_reuseFailAlloc_6321_; 
v_reuseFailAlloc_6321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6321_, 0, v___x_6317_);
lean_ctor_set(v_reuseFailAlloc_6321_, 1, v_snd_6298_);
v___x_6319_ = v_reuseFailAlloc_6321_;
goto v_reusejp_6318_;
}
v_reusejp_6318_:
{
v_as_x27_6292_ = v_tail_6296_;
v_b_6293_ = v___x_6319_;
goto _start;
}
}
}
else
{
lean_object* v___x_6322_; 
lean_inc(v_head_6295_);
v___x_6322_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExtern(v_head_6295_);
if (lean_obj_tag(v___x_6322_) == 0)
{
lean_object* v_a_6323_; lean_object* v___x_6325_; uint8_t v_isShared_6326_; uint8_t v_isSharedCheck_6330_; 
lean_del_object(v___x_6300_);
lean_dec(v_snd_6298_);
lean_dec(v_fst_6297_);
v_a_6323_ = lean_ctor_get(v___x_6322_, 0);
v_isSharedCheck_6330_ = !lean_is_exclusive(v___x_6322_);
if (v_isSharedCheck_6330_ == 0)
{
v___x_6325_ = v___x_6322_;
v_isShared_6326_ = v_isSharedCheck_6330_;
goto v_resetjp_6324_;
}
else
{
lean_inc(v_a_6323_);
lean_dec(v___x_6322_);
v___x_6325_ = lean_box(0);
v_isShared_6326_ = v_isSharedCheck_6330_;
goto v_resetjp_6324_;
}
v_resetjp_6324_:
{
lean_object* v___x_6328_; 
if (v_isShared_6326_ == 0)
{
v___x_6328_ = v___x_6325_;
goto v_reusejp_6327_;
}
else
{
lean_object* v_reuseFailAlloc_6329_; 
v_reuseFailAlloc_6329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6329_, 0, v_a_6323_);
v___x_6328_ = v_reuseFailAlloc_6329_;
goto v_reusejp_6327_;
}
v_reusejp_6327_:
{
return v___x_6328_;
}
}
}
else
{
lean_object* v_a_6331_; lean_object* v___x_6332_; lean_object* v___x_6333_; lean_object* v___x_6334_; lean_object* v___x_6336_; 
v_a_6331_ = lean_ctor_get(v___x_6322_, 0);
lean_inc(v_a_6331_);
lean_dec_ref_known(v___x_6322_, 1);
v___x_6332_ = lean_box(0);
v___x_6333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6333_, 0, v_a_6331_);
lean_ctor_set(v___x_6333_, 1, v___x_6332_);
v___x_6334_ = l_List_appendTR___redArg(v_snd_6298_, v___x_6333_);
if (v_isShared_6301_ == 0)
{
lean_ctor_set(v___x_6300_, 1, v___x_6334_);
v___x_6336_ = v___x_6300_;
goto v_reusejp_6335_;
}
else
{
lean_object* v_reuseFailAlloc_6338_; 
v_reuseFailAlloc_6338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6338_, 0, v_fst_6297_);
lean_ctor_set(v_reuseFailAlloc_6338_, 1, v___x_6334_);
v___x_6336_ = v_reuseFailAlloc_6338_;
goto v_reusejp_6335_;
}
v_reusejp_6335_:
{
v_as_x27_6292_ = v_tail_6296_;
v_b_6293_ = v___x_6336_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___redArg___boxed(lean_object* v___x_6340_, lean_object* v_as_x27_6341_, lean_object* v_b_6342_){
_start:
{
lean_object* v_res_6343_; 
v_res_6343_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___redArg(v___x_6340_, v_as_x27_6341_, v_b_6342_);
lean_dec(v_as_x27_6341_);
lean_dec(v___x_6340_);
return v_res_6343_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram(lean_object* v_root_6349_){
_start:
{
if (lean_obj_tag(v_root_6349_) == 0)
{
lean_object* v_name_6350_; lean_object* v_attrs_6351_; lean_object* v_children_6352_; lean_object* v_span_6353_; lean_object* v___x_6354_; uint8_t v___x_6355_; 
v_name_6350_ = lean_ctor_get(v_root_6349_, 0);
v_attrs_6351_ = lean_ctor_get(v_root_6349_, 1);
v_children_6352_ = lean_ctor_get(v_root_6349_, 2);
lean_inc(v_children_6352_);
v_span_6353_ = lean_ctor_get(v_root_6349_, 3);
lean_inc_ref(v_span_6353_);
v___x_6354_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__0));
v___x_6355_ = lean_string_dec_eq(v_name_6350_, v___x_6354_);
if (v___x_6355_ == 0)
{
lean_object* v___x_6356_; lean_object* v___x_6357_; lean_object* v___x_6358_; lean_object* v___x_6359_; lean_object* v___x_6360_; lean_object* v___x_6361_; lean_object* v___x_6362_; 
lean_inc_ref(v_name_6350_);
lean_dec(v_children_6352_);
lean_dec_ref_known(v_root_6349_, 4);
v___x_6356_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__5));
v___x_6357_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__1));
v___x_6358_ = lean_string_append(v___x_6357_, v_name_6350_);
lean_dec_ref(v_name_6350_);
v___x_6359_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_textOf___closed__4));
v___x_6360_ = lean_string_append(v___x_6358_, v___x_6359_);
v___x_6361_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_6362_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6353_, v___x_6356_, v___x_6360_, v___x_6361_);
return v___x_6362_;
}
else
{
lean_object* v___x_6363_; lean_object* v___x_6364_; 
v___x_6363_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__10));
lean_inc_ref(v_span_6353_);
v___x_6364_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_checkAttrs(v___x_6363_, v___x_6363_, v_attrs_6351_, v_span_6353_);
if (lean_obj_tag(v___x_6364_) == 0)
{
lean_object* v_a_6365_; lean_object* v___x_6367_; uint8_t v_isShared_6368_; uint8_t v_isSharedCheck_6372_; 
lean_dec_ref(v_span_6353_);
lean_dec(v_children_6352_);
lean_dec_ref_known(v_root_6349_, 4);
v_a_6365_ = lean_ctor_get(v___x_6364_, 0);
v_isSharedCheck_6372_ = !lean_is_exclusive(v___x_6364_);
if (v_isSharedCheck_6372_ == 0)
{
v___x_6367_ = v___x_6364_;
v_isShared_6368_ = v_isSharedCheck_6372_;
goto v_resetjp_6366_;
}
else
{
lean_inc(v_a_6365_);
lean_dec(v___x_6364_);
v___x_6367_ = lean_box(0);
v_isShared_6368_ = v_isSharedCheck_6372_;
goto v_resetjp_6366_;
}
v_resetjp_6366_:
{
lean_object* v___x_6370_; 
if (v_isShared_6368_ == 0)
{
v___x_6370_ = v___x_6367_;
goto v_reusejp_6369_;
}
else
{
lean_object* v_reuseFailAlloc_6371_; 
v_reuseFailAlloc_6371_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6371_, 0, v_a_6365_);
v___x_6370_ = v_reuseFailAlloc_6371_;
goto v_reusejp_6369_;
}
v_reusejp_6369_:
{
return v___x_6370_;
}
}
}
else
{
lean_object* v___x_6373_; 
lean_dec_ref_known(v___x_6364_, 1);
lean_inc_ref(v_span_6353_);
v___x_6373_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_getName(v_attrs_6351_, v_span_6353_);
if (lean_obj_tag(v___x_6373_) == 0)
{
lean_object* v_a_6374_; lean_object* v___x_6376_; uint8_t v_isShared_6377_; uint8_t v_isSharedCheck_6381_; 
lean_dec_ref(v_span_6353_);
lean_dec(v_children_6352_);
lean_dec_ref_known(v_root_6349_, 4);
v_a_6374_ = lean_ctor_get(v___x_6373_, 0);
v_isSharedCheck_6381_ = !lean_is_exclusive(v___x_6373_);
if (v_isSharedCheck_6381_ == 0)
{
v___x_6376_ = v___x_6373_;
v_isShared_6377_ = v_isSharedCheck_6381_;
goto v_resetjp_6375_;
}
else
{
lean_inc(v_a_6374_);
lean_dec(v___x_6373_);
v___x_6376_ = lean_box(0);
v_isShared_6377_ = v_isSharedCheck_6381_;
goto v_resetjp_6375_;
}
v_resetjp_6375_:
{
lean_object* v___x_6379_; 
if (v_isShared_6377_ == 0)
{
v___x_6379_ = v___x_6376_;
goto v_reusejp_6378_;
}
else
{
lean_object* v_reuseFailAlloc_6380_; 
v_reuseFailAlloc_6380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6380_, 0, v_a_6374_);
v___x_6379_ = v_reuseFailAlloc_6380_;
goto v_reusejp_6378_;
}
v_reusejp_6378_:
{
return v___x_6379_;
}
}
}
else
{
lean_object* v_a_6382_; lean_object* v___x_6383_; lean_object* v___x_6385_; uint8_t v_isShared_6386_; uint8_t v_isSharedCheck_6410_; 
v_a_6382_ = lean_ctor_get(v___x_6373_, 0);
lean_inc(v_a_6382_);
lean_dec_ref_known(v___x_6373_, 1);
v___x_6383_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_nodeFuel(v_root_6349_);
v_isSharedCheck_6410_ = !lean_is_exclusive(v_root_6349_);
if (v_isSharedCheck_6410_ == 0)
{
lean_object* v_unused_6411_; lean_object* v_unused_6412_; lean_object* v_unused_6413_; lean_object* v_unused_6414_; 
v_unused_6411_ = lean_ctor_get(v_root_6349_, 3);
lean_dec(v_unused_6411_);
v_unused_6412_ = lean_ctor_get(v_root_6349_, 2);
lean_dec(v_unused_6412_);
v_unused_6413_ = lean_ctor_get(v_root_6349_, 1);
lean_dec(v_unused_6413_);
v_unused_6414_ = lean_ctor_get(v_root_6349_, 0);
lean_dec(v_unused_6414_);
v___x_6385_ = v_root_6349_;
v_isShared_6386_ = v_isSharedCheck_6410_;
goto v_resetjp_6384_;
}
else
{
lean_dec(v_root_6349_);
v___x_6385_ = lean_box(0);
v_isShared_6386_ = v_isSharedCheck_6410_;
goto v_resetjp_6384_;
}
v_resetjp_6384_:
{
lean_object* v___x_6387_; lean_object* v___x_6388_; 
v___x_6387_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__2));
v___x_6388_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___redArg(v___x_6383_, v_children_6352_, v___x_6387_);
lean_dec(v_children_6352_);
lean_dec(v___x_6383_);
if (lean_obj_tag(v___x_6388_) == 0)
{
lean_object* v_a_6389_; lean_object* v___x_6391_; uint8_t v_isShared_6392_; uint8_t v_isSharedCheck_6396_; 
lean_del_object(v___x_6385_);
lean_dec(v_a_6382_);
lean_dec_ref(v_span_6353_);
v_a_6389_ = lean_ctor_get(v___x_6388_, 0);
v_isSharedCheck_6396_ = !lean_is_exclusive(v___x_6388_);
if (v_isSharedCheck_6396_ == 0)
{
v___x_6391_ = v___x_6388_;
v_isShared_6392_ = v_isSharedCheck_6396_;
goto v_resetjp_6390_;
}
else
{
lean_inc(v_a_6389_);
lean_dec(v___x_6388_);
v___x_6391_ = lean_box(0);
v_isShared_6392_ = v_isSharedCheck_6396_;
goto v_resetjp_6390_;
}
v_resetjp_6390_:
{
lean_object* v___x_6394_; 
if (v_isShared_6392_ == 0)
{
v___x_6394_ = v___x_6391_;
goto v_reusejp_6393_;
}
else
{
lean_object* v_reuseFailAlloc_6395_; 
v_reuseFailAlloc_6395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6395_, 0, v_a_6389_);
v___x_6394_ = v_reuseFailAlloc_6395_;
goto v_reusejp_6393_;
}
v_reusejp_6393_:
{
return v___x_6394_;
}
}
}
else
{
lean_object* v_a_6397_; lean_object* v___x_6399_; uint8_t v_isShared_6400_; uint8_t v_isSharedCheck_6409_; 
v_a_6397_ = lean_ctor_get(v___x_6388_, 0);
v_isSharedCheck_6409_ = !lean_is_exclusive(v___x_6388_);
if (v_isSharedCheck_6409_ == 0)
{
v___x_6399_ = v___x_6388_;
v_isShared_6400_ = v_isSharedCheck_6409_;
goto v_resetjp_6398_;
}
else
{
lean_inc(v_a_6397_);
lean_dec(v___x_6388_);
v___x_6399_ = lean_box(0);
v_isShared_6400_ = v_isSharedCheck_6409_;
goto v_resetjp_6398_;
}
v_resetjp_6398_:
{
lean_object* v_fst_6401_; lean_object* v_snd_6402_; lean_object* v___x_6404_; 
v_fst_6401_ = lean_ctor_get(v_a_6397_, 0);
lean_inc(v_fst_6401_);
v_snd_6402_ = lean_ctor_get(v_a_6397_, 1);
lean_inc(v_snd_6402_);
lean_dec(v_a_6397_);
if (v_isShared_6386_ == 0)
{
lean_ctor_set(v___x_6385_, 2, v_snd_6402_);
lean_ctor_set(v___x_6385_, 1, v_fst_6401_);
lean_ctor_set(v___x_6385_, 0, v_a_6382_);
v___x_6404_ = v___x_6385_;
goto v_reusejp_6403_;
}
else
{
lean_object* v_reuseFailAlloc_6408_; 
v_reuseFailAlloc_6408_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_6408_, 0, v_a_6382_);
lean_ctor_set(v_reuseFailAlloc_6408_, 1, v_fst_6401_);
lean_ctor_set(v_reuseFailAlloc_6408_, 2, v_snd_6402_);
lean_ctor_set(v_reuseFailAlloc_6408_, 3, v_span_6353_);
v___x_6404_ = v_reuseFailAlloc_6408_;
goto v_reusejp_6403_;
}
v_reusejp_6403_:
{
lean_object* v___x_6406_; 
if (v_isShared_6400_ == 0)
{
lean_ctor_set(v___x_6399_, 0, v___x_6404_);
v___x_6406_ = v___x_6399_;
goto v_reusejp_6405_;
}
else
{
lean_object* v_reuseFailAlloc_6407_; 
v_reuseFailAlloc_6407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6407_, 0, v___x_6404_);
v___x_6406_ = v_reuseFailAlloc_6407_;
goto v_reusejp_6405_;
}
v_reusejp_6405_:
{
return v___x_6406_;
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_span_6415_; lean_object* v___x_6416_; lean_object* v___x_6417_; lean_object* v___x_6418_; lean_object* v___x_6419_; 
v_span_6415_ = lean_ctor_get(v_root_6349_, 1);
lean_inc_ref(v_span_6415_);
lean_dec_ref_known(v_root_6349_, 2);
v___x_6416_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerExpr___closed__25));
v___x_6417_ = ((lean_object*)(lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram___closed__3));
v___x_6418_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedRawNode___closed__0));
v___x_6419_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_err___redArg(v_span_6415_, v___x_6416_, v___x_6417_, v___x_6418_);
return v___x_6419_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0(lean_object* v___x_6420_, lean_object* v_as_6421_, lean_object* v_as_x27_6422_, lean_object* v_b_6423_, lean_object* v_a_6424_){
_start:
{
lean_object* v___x_6425_; 
v___x_6425_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___redArg(v___x_6420_, v_as_x27_6422_, v_b_6423_);
return v___x_6425_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0___boxed(lean_object* v___x_6426_, lean_object* v_as_6427_, lean_object* v_as_x27_6428_, lean_object* v_b_6429_, lean_object* v_a_6430_){
_start:
{
lean_object* v_res_6431_; 
v_res_6431_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Parse_0__Abraxas_lowerProgram_spec__0(v___x_6426_, v_as_6427_, v_as_x27_6428_, v_b_6429_, v_a_6430_);
lean_dec(v_as_x27_6428_);
lean_dec(v_as_6427_);
lean_dec(v___x_6426_);
return v_res_6431_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_parseProgram(lean_object* v_src_6432_){
_start:
{
lean_object* v___x_6433_; 
v___x_6433_ = lp_abraxas_Abraxas_parse(v_src_6432_);
if (lean_obj_tag(v___x_6433_) == 0)
{
lean_object* v_a_6434_; lean_object* v___x_6436_; uint8_t v_isShared_6437_; uint8_t v_isSharedCheck_6441_; 
v_a_6434_ = lean_ctor_get(v___x_6433_, 0);
v_isSharedCheck_6441_ = !lean_is_exclusive(v___x_6433_);
if (v_isSharedCheck_6441_ == 0)
{
v___x_6436_ = v___x_6433_;
v_isShared_6437_ = v_isSharedCheck_6441_;
goto v_resetjp_6435_;
}
else
{
lean_inc(v_a_6434_);
lean_dec(v___x_6433_);
v___x_6436_ = lean_box(0);
v_isShared_6437_ = v_isSharedCheck_6441_;
goto v_resetjp_6435_;
}
v_resetjp_6435_:
{
lean_object* v___x_6439_; 
if (v_isShared_6437_ == 0)
{
v___x_6439_ = v___x_6436_;
goto v_reusejp_6438_;
}
else
{
lean_object* v_reuseFailAlloc_6440_; 
v_reuseFailAlloc_6440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6440_, 0, v_a_6434_);
v___x_6439_ = v_reuseFailAlloc_6440_;
goto v_reusejp_6438_;
}
v_reusejp_6438_:
{
return v___x_6439_;
}
}
}
else
{
lean_object* v_a_6442_; lean_object* v___x_6443_; 
v_a_6442_ = lean_ctor_get(v___x_6433_, 0);
lean_inc(v_a_6442_);
lean_dec_ref_known(v___x_6433_, 1);
v___x_6443_ = lp_abraxas___private_Abraxas_Parse_0__Abraxas_lowerProgram(v_a_6442_);
return v___x_6443_;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_AST(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_abraxas_Abraxas_Parse(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_abraxas_Abraxas_AST(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1 = _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1();
lean_mark_persistent(lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote___closed__0___boxed__const__1);
lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote = _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote();
lean_mark_persistent(lp_abraxas___private_Abraxas_Parse_0__Abraxas_tripleQuote);
lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4___boxed__const__1 = _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4___boxed__const__1();
lean_mark_persistent(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__4___boxed__const__1);
lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5___boxed__const__1 = _init_lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5___boxed__const__1();
lean_mark_persistent(lp_abraxas___private_Abraxas_Parse_0__Abraxas_expectCloseTag___closed__5___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
