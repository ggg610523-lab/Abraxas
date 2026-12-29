// Lean compiler output
// Module: Abraxas.AST
// Imports: public import Init public meta import Init public import Abraxas.Diagnostics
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
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprTy_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Abraxas.Ty.i32"};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprTy_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_instReprTy_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Abraxas.Ty.f64"};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprTy_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprTy_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Abraxas.Ty.bool"};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprTy_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__5_value;
static const lean_string_object lp_abraxas_Abraxas_instReprTy_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Abraxas.Ty.str"};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__6_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprTy_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__6_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__7_value;
static const lean_string_object lp_abraxas_Abraxas_instReprTy_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Abraxas.Ty.unit"};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprTy_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__8_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy_repr___closed__9_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprTy_repr___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__10;
static lean_once_cell_t lp_abraxas_Abraxas_instReprTy_repr___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprTy_repr___closed__11;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprTy_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprTy_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprTy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprTy_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprTy___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprTy___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprTy = (const lean_object*)&lp_abraxas_Abraxas_instReprTy___closed__0_value;
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqTy_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqTy_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instBEqTy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instBEqTy_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instBEqTy___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instBEqTy___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instBEqTy = (const lean_object*)&lp_abraxas_Abraxas_instBEqTy___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Ty_rust___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "i32"};
static const lean_object* lp_abraxas_Abraxas_Ty_rust___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Ty_rust___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Ty_rust___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "f64"};
static const lean_object* lp_abraxas_Abraxas_Ty_rust___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_Ty_rust___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_Ty_rust___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bool"};
static const lean_object* lp_abraxas_Abraxas_Ty_rust___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_Ty_rust___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_Ty_rust___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* lp_abraxas_Abraxas_Ty_rust___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_Ty_rust___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_Ty_rust___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "()"};
static const lean_object* lp_abraxas_Abraxas_Ty_rust___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_Ty_rust___closed__4_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_rust(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_rust___boxed(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_Ty_fromName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "string"};
static const lean_object* lp_abraxas_Abraxas_Ty_fromName___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Ty_fromName___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Ty_fromName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "unit"};
static const lean_object* lp_abraxas_Abraxas_Ty_fromName___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_Ty_fromName___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_Ty_fromName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_Ty_fromName___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_Ty_fromName___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_Ty_fromName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_Ty_fromName___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_Ty_fromName___closed__3_value;
static const lean_ctor_object lp_abraxas_Abraxas_Ty_fromName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_Ty_fromName___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_Ty_fromName___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_Ty_fromName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_Ty_fromName___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_Ty_fromName___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_Ty_fromName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_Ty_fromName___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_Ty_fromName___closed__6_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_fromName(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_fromName___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.BinOp.add"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.BinOp.sub"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.BinOp.mul"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__5_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.BinOp.div"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__6_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__6_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__7_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.BinOp.mod"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__8_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__9_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.BinOp.eq"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__10_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__10_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__11_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.BinOp.ne"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__12_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__12_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__13_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.BinOp.lt"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__14_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__14_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__15_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.BinOp.le"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__16_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__16_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__17 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__17_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.BinOp.gt"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__18 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__18_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__18_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__19 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__19_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.BinOp.ge"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__20 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__20_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__20_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__21 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__21_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.BinOp.and"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__22 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__22_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__22_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__23 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__23_value;
static const lean_string_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.BinOp.or"};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__24 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__24_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprBinOp_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__24_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___closed__25 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp_repr___closed__25_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprBinOp_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprBinOp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprBinOp_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprBinOp___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprBinOp = (const lean_object*)&lp_abraxas_Abraxas_instReprBinOp___closed__0_value;
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqBinOp_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqBinOp_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instBEqBinOp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instBEqBinOp_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instBEqBinOp___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instBEqBinOp___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instBEqBinOp = (const lean_object*)&lp_abraxas_Abraxas_instBEqBinOp___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "%"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__4_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "=="};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__5_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "!="};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__6_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "<"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__7_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "<="};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__8_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ">"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__9_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ">="};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__10_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "&&"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__11_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_rust___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "||"};
static const lean_object* lp_abraxas_Abraxas_BinOp_rust___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_rust___closed__12_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_rust(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_rust___boxed(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sub"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mul"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "div"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mod"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__4_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "eq"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__5_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ne"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__6_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "lt"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__7_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "le"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__8_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gt"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__9_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ge"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__10_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "and"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__11_value;
static const lean_string_object lp_abraxas_Abraxas_BinOp_fromName___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "or"};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__12_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(12) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__13_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__14_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__15_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__16_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__17 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__17_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__18 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__18_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__19 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__19_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__20 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__20_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__21 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__21_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__22 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__22_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__23 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__23_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__24 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__24_value;
static const lean_ctor_object lp_abraxas_Abraxas_BinOp_fromName___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_BinOp_fromName___closed__25 = (const lean_object*)&lp_abraxas_Abraxas_BinOp_fromName___closed__25_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_fromName(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_fromName___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprUnOp_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.UnOp.neg"};
static const lean_object* lp_abraxas_Abraxas_instReprUnOp_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprUnOp_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprUnOp_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprUnOp_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprUnOp_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprUnOp_repr___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_instReprUnOp_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.UnOp.not"};
static const lean_object* lp_abraxas_Abraxas_instReprUnOp_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprUnOp_repr___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprUnOp_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprUnOp_repr___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprUnOp_repr___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprUnOp_repr___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprUnOp_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprUnOp_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprUnOp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprUnOp_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprUnOp___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprUnOp___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprUnOp = (const lean_object*)&lp_abraxas_Abraxas_instReprUnOp___closed__0_value;
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqUnOp_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqUnOp_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instBEqUnOp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instBEqUnOp_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instBEqUnOp___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instBEqUnOp___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instBEqUnOp = (const lean_object*)&lp_abraxas_Abraxas_instBEqUnOp___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_UnOp_rust___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "!"};
static const lean_object* lp_abraxas_Abraxas_UnOp_rust___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_UnOp_rust___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_rust(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_rust___boxed(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_UnOp_fromName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* lp_abraxas_Abraxas_UnOp_fromName___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_UnOp_fromName___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_UnOp_fromName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "not"};
static const lean_object* lp_abraxas_Abraxas_UnOp_fromName___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_UnOp_fromName___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_UnOp_fromName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_UnOp_fromName___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_UnOp_fromName___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_UnOp_fromName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_UnOp_fromName___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_UnOp_fromName___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_fromName(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_fromName___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_int_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_int_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_float_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_float_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bool_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bool_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_string_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_string_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_call_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_call_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bin_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bin_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_un_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_un_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.Expr.int"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__2_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprExpr_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__3;
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Abraxas.Expr.float"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__6_value;
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.Expr.bool"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__7_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__8_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__9_value;
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Abraxas.Expr.string"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__10_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__10_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__11_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__11_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__12_value;
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.Expr.var"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__13_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__13_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__14_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__14_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__15_value;
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Abraxas.Expr.call"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__16_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__16_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__17 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__17_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__17_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__18 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__18_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__2_value;
static lean_once_cell_t lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__7;
static lean_once_cell_t lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__6 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__6_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.Expr.bin"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__19 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__19_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__19_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__20 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__20_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__20_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__21 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__21_value;
static const lean_string_object lp_abraxas_Abraxas_instReprExpr_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Abraxas.Expr.un"};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__22 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__22_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__22_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__23 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__23_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExpr_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__23_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprExpr_repr___closed__24 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr_repr___closed__24_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExpr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprExpr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprExpr = (const lean_object*)&lp_abraxas_Abraxas_instReprExpr___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_varBind_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_varBind_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_set_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_set_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_print_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_print_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_callStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_callStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_returnStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_returnStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ifStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ifStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_whileStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_whileStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_breakStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_breakStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_continueStmt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_continueStmt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__0 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__0_value;
static const lean_ctor_object lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__0_value)}};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__1 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__1_value;
static const lean_string_object lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__2 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__2_value;
static const lean_ctor_object lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__2_value)}};
static const lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__3 = (const lean_object*)&lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Abraxas.Stmt.breakStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Abraxas.Stmt.continueStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Abraxas.Stmt.varBind"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__6_value;
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Abraxas.Stmt.set"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__7_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__8_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__9_value;
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Abraxas.Stmt.print"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__10_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__10_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__11_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__11_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__12_value;
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Abraxas.Stmt.callStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__13_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__13_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__14_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__14_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__15_value;
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Abraxas.Stmt.returnStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__16_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__16_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__17 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__17_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__17_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__18 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__18_value;
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Abraxas.Stmt.ifStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__19 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__19_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__19_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__20 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__20_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__20_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__21 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__21_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprStmt_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Abraxas.Stmt.whileStmt"};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__22 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__22_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__22_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__23 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__23_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprStmt_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__23_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instReprStmt_repr___closed__24 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt_repr___closed__24_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprStmt_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprStmt_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprStmt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprStmt_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprStmt___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprStmt = (const lean_object*)&lp_abraxas_Abraxas_instReprStmt___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__3_value),((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__6_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7;
static const lean_string_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ty"};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__8_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__9_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__10;
static const lean_string_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__11_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__12;
static lean_once_cell_t lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13;
static const lean_ctor_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__14_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__11_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__15_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprParam_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprParam_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprParam_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprParam___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprParam___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprParam = (const lean_object*)&lp_abraxas_Abraxas_instReprParam___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pub"};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__1_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2;
static const lean_string_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "params"};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__3_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__3_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__4_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5;
static const lean_string_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ret"};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__6_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__6_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__7_value;
static const lean_string_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stmts"};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__8_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__9_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__10;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprFnDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprFnDecl_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprFnDecl___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprFnDecl = (const lean_object*)&lp_abraxas_Abraxas_instReprFnDecl___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "symbol"};
static const lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprExternDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprExternDecl_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprExternDecl___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprExternDecl___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprExternDecl = (const lean_object*)&lp_abraxas_Abraxas_instReprExternDecl___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "fns"};
static const lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "externs"};
static const lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__3_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__4;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprProgram_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprProgram_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprProgram___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprProgram_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprProgram___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprProgram___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprProgram = (const lean_object*)&lp_abraxas_Abraxas_instReprProgram___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = lp_abraxas_Abraxas_Ty_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = lp_abraxas_Abraxas_Ty_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = lp_abraxas_Abraxas_Ty_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim___redArg(lean_object* v_i32_22_){
_start:
{
lean_inc(v_i32_22_);
return v_i32_22_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim___redArg___boxed(lean_object* v_i32_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = lp_abraxas_Abraxas_Ty_i32_elim___redArg(v_i32_23_);
lean_dec(v_i32_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_i32_28_){
_start:
{
lean_inc(v_i32_28_);
return v_i32_28_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_i32_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_i32_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = lp_abraxas_Abraxas_Ty_i32_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_i32_32_);
lean_dec(v_i32_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim___redArg(lean_object* v_f64_35_){
_start:
{
lean_inc(v_f64_35_);
return v_f64_35_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim___redArg___boxed(lean_object* v_f64_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = lp_abraxas_Abraxas_Ty_f64_elim___redArg(v_f64_36_);
lean_dec(v_f64_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_f64_41_){
_start:
{
lean_inc(v_f64_41_);
return v_f64_41_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_f64_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_f64_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = lp_abraxas_Abraxas_Ty_f64_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_f64_45_);
lean_dec(v_f64_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim___redArg(lean_object* v_bool_48_){
_start:
{
lean_inc(v_bool_48_);
return v_bool_48_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim___redArg___boxed(lean_object* v_bool_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = lp_abraxas_Abraxas_Ty_bool_elim___redArg(v_bool_49_);
lean_dec(v_bool_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_bool_54_){
_start:
{
lean_inc(v_bool_54_);
return v_bool_54_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_bool_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_bool_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = lp_abraxas_Abraxas_Ty_bool_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_bool_58_);
lean_dec(v_bool_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim___redArg(lean_object* v_str_61_){
_start:
{
lean_inc(v_str_61_);
return v_str_61_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim___redArg___boxed(lean_object* v_str_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = lp_abraxas_Abraxas_Ty_str_elim___redArg(v_str_62_);
lean_dec(v_str_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim(lean_object* v_motive_64_, uint8_t v_t_65_, lean_object* v_h_66_, lean_object* v_str_67_){
_start:
{
lean_inc(v_str_67_);
return v_str_67_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_str_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_str_71_){
_start:
{
uint8_t v_t_boxed_72_; lean_object* v_res_73_; 
v_t_boxed_72_ = lean_unbox(v_t_69_);
v_res_73_ = lp_abraxas_Abraxas_Ty_str_elim(v_motive_68_, v_t_boxed_72_, v_h_70_, v_str_71_);
lean_dec(v_str_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim___redArg(lean_object* v_unit_74_){
_start:
{
lean_inc(v_unit_74_);
return v_unit_74_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim___redArg___boxed(lean_object* v_unit_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = lp_abraxas_Abraxas_Ty_unit_elim___redArg(v_unit_75_);
lean_dec(v_unit_75_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim(lean_object* v_motive_77_, uint8_t v_t_78_, lean_object* v_h_79_, lean_object* v_unit_80_){
_start:
{
lean_inc(v_unit_80_);
return v_unit_80_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_unit_elim___boxed(lean_object* v_motive_81_, lean_object* v_t_82_, lean_object* v_h_83_, lean_object* v_unit_84_){
_start:
{
uint8_t v_t_boxed_85_; lean_object* v_res_86_; 
v_t_boxed_85_ = lean_unbox(v_t_82_);
v_res_86_ = lp_abraxas_Abraxas_Ty_unit_elim(v_motive_81_, v_t_boxed_85_, v_h_83_, v_unit_84_);
lean_dec(v_unit_84_);
return v_res_86_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10(void){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_102_ = lean_unsigned_to_nat(2u);
v___x_103_ = lean_nat_to_int(v___x_102_);
return v___x_103_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11(void){
_start:
{
lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_104_ = lean_unsigned_to_nat(1u);
v___x_105_ = lean_nat_to_int(v___x_104_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprTy_repr(uint8_t v_x_106_, lean_object* v_prec_107_){
_start:
{
lean_object* v___y_109_; lean_object* v___y_116_; lean_object* v___y_123_; lean_object* v___y_130_; lean_object* v___y_137_; 
switch(v_x_106_)
{
case 0:
{
lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_143_ = lean_unsigned_to_nat(1024u);
v___x_144_ = lean_nat_dec_le(v___x_143_, v_prec_107_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; 
v___x_145_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_109_ = v___x_145_;
goto v___jp_108_;
}
else
{
lean_object* v___x_146_; 
v___x_146_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_109_ = v___x_146_;
goto v___jp_108_;
}
}
case 1:
{
lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_147_ = lean_unsigned_to_nat(1024u);
v___x_148_ = lean_nat_dec_le(v___x_147_, v_prec_107_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; 
v___x_149_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_116_ = v___x_149_;
goto v___jp_115_;
}
else
{
lean_object* v___x_150_; 
v___x_150_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_116_ = v___x_150_;
goto v___jp_115_;
}
}
case 2:
{
lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_151_ = lean_unsigned_to_nat(1024u);
v___x_152_ = lean_nat_dec_le(v___x_151_, v_prec_107_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; 
v___x_153_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_123_ = v___x_153_;
goto v___jp_122_;
}
else
{
lean_object* v___x_154_; 
v___x_154_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_123_ = v___x_154_;
goto v___jp_122_;
}
}
case 3:
{
lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = lean_unsigned_to_nat(1024u);
v___x_156_ = lean_nat_dec_le(v___x_155_, v_prec_107_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; 
v___x_157_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_130_ = v___x_157_;
goto v___jp_129_;
}
else
{
lean_object* v___x_158_; 
v___x_158_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_130_ = v___x_158_;
goto v___jp_129_;
}
}
default: 
{
lean_object* v___x_159_; uint8_t v___x_160_; 
v___x_159_ = lean_unsigned_to_nat(1024u);
v___x_160_ = lean_nat_dec_le(v___x_159_, v_prec_107_);
if (v___x_160_ == 0)
{
lean_object* v___x_161_; 
v___x_161_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_137_ = v___x_161_;
goto v___jp_136_;
}
else
{
lean_object* v___x_162_; 
v___x_162_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_137_ = v___x_162_;
goto v___jp_136_;
}
}
}
v___jp_108_:
{
lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_110_ = ((lean_object*)(lp_abraxas_Abraxas_instReprTy_repr___closed__1));
lean_inc(v___y_109_);
v___x_111_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_111_, 0, v___y_109_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
v___x_112_ = 0;
v___x_113_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_113_, 0, v___x_111_);
lean_ctor_set_uint8(v___x_113_, sizeof(void*)*1, v___x_112_);
v___x_114_ = l_Repr_addAppParen(v___x_113_, v_prec_107_);
return v___x_114_;
}
v___jp_115_:
{
lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_117_ = ((lean_object*)(lp_abraxas_Abraxas_instReprTy_repr___closed__3));
lean_inc(v___y_116_);
v___x_118_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_118_, 0, v___y_116_);
lean_ctor_set(v___x_118_, 1, v___x_117_);
v___x_119_ = 0;
v___x_120_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_120_, 0, v___x_118_);
lean_ctor_set_uint8(v___x_120_, sizeof(void*)*1, v___x_119_);
v___x_121_ = l_Repr_addAppParen(v___x_120_, v_prec_107_);
return v___x_121_;
}
v___jp_122_:
{
lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_124_ = ((lean_object*)(lp_abraxas_Abraxas_instReprTy_repr___closed__5));
lean_inc(v___y_123_);
v___x_125_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_125_, 0, v___y_123_);
lean_ctor_set(v___x_125_, 1, v___x_124_);
v___x_126_ = 0;
v___x_127_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_127_, 0, v___x_125_);
lean_ctor_set_uint8(v___x_127_, sizeof(void*)*1, v___x_126_);
v___x_128_ = l_Repr_addAppParen(v___x_127_, v_prec_107_);
return v___x_128_;
}
v___jp_129_:
{
lean_object* v___x_131_; lean_object* v___x_132_; uint8_t v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_131_ = ((lean_object*)(lp_abraxas_Abraxas_instReprTy_repr___closed__7));
lean_inc(v___y_130_);
v___x_132_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_132_, 0, v___y_130_);
lean_ctor_set(v___x_132_, 1, v___x_131_);
v___x_133_ = 0;
v___x_134_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_134_, 0, v___x_132_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1, v___x_133_);
v___x_135_ = l_Repr_addAppParen(v___x_134_, v_prec_107_);
return v___x_135_;
}
v___jp_136_:
{
lean_object* v___x_138_; lean_object* v___x_139_; uint8_t v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_138_ = ((lean_object*)(lp_abraxas_Abraxas_instReprTy_repr___closed__9));
lean_inc(v___y_137_);
v___x_139_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_139_, 0, v___y_137_);
lean_ctor_set(v___x_139_, 1, v___x_138_);
v___x_140_ = 0;
v___x_141_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_141_, 0, v___x_139_);
lean_ctor_set_uint8(v___x_141_, sizeof(void*)*1, v___x_140_);
v___x_142_ = l_Repr_addAppParen(v___x_141_, v_prec_107_);
return v___x_142_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprTy_repr___boxed(lean_object* v_x_163_, lean_object* v_prec_164_){
_start:
{
uint8_t v_x_279__boxed_165_; lean_object* v_res_166_; 
v_x_279__boxed_165_ = lean_unbox(v_x_163_);
v_res_166_ = lp_abraxas_Abraxas_instReprTy_repr(v_x_279__boxed_165_, v_prec_164_);
lean_dec(v_prec_164_);
return v_res_166_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqTy_beq(uint8_t v_x_169_, uint8_t v_y_170_){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_171_ = lean_box(v_x_169_);
v___x_172_ = lean_obj_tag_nat(v___x_171_);
lean_dec(v___x_171_);
v___x_173_ = lean_box(v_y_170_);
v___x_174_ = lean_obj_tag_nat(v___x_173_);
lean_dec(v___x_173_);
v___x_175_ = lean_nat_dec_eq(v___x_172_, v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqTy_beq___boxed(lean_object* v_x_176_, lean_object* v_y_177_){
_start:
{
uint8_t v_x_24__boxed_178_; uint8_t v_y_25__boxed_179_; uint8_t v_res_180_; lean_object* v_r_181_; 
v_x_24__boxed_178_ = lean_unbox(v_x_176_);
v_y_25__boxed_179_ = lean_unbox(v_y_177_);
v_res_180_ = lp_abraxas_Abraxas_instBEqTy_beq(v_x_24__boxed_178_, v_y_25__boxed_179_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_rust(uint8_t v_x_189_){
_start:
{
switch(v_x_189_)
{
case 0:
{
lean_object* v___x_190_; 
v___x_190_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__0));
return v___x_190_;
}
case 1:
{
lean_object* v___x_191_; 
v___x_191_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__1));
return v___x_191_;
}
case 2:
{
lean_object* v___x_192_; 
v___x_192_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__2));
return v___x_192_;
}
case 3:
{
lean_object* v___x_193_; 
v___x_193_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__3));
return v___x_193_;
}
default: 
{
lean_object* v___x_194_; 
v___x_194_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__4));
return v___x_194_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_rust___boxed(lean_object* v_x_195_){
_start:
{
uint8_t v_x_49__boxed_196_; lean_object* v_res_197_; 
v_x_49__boxed_196_ = lean_unbox(v_x_195_);
v_res_197_ = lp_abraxas_Abraxas_Ty_rust(v_x_49__boxed_196_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_fromName(lean_object* v_x_215_){
_start:
{
lean_object* v___x_216_; uint8_t v___x_217_; 
v___x_216_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__0));
v___x_217_ = lean_string_dec_eq(v_x_215_, v___x_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_218_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__1));
v___x_219_ = lean_string_dec_eq(v_x_215_, v___x_218_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_220_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_rust___closed__2));
v___x_221_ = lean_string_dec_eq(v_x_215_, v___x_220_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_222_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_fromName___closed__0));
v___x_223_ = lean_string_dec_eq(v_x_215_, v___x_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_224_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_fromName___closed__1));
v___x_225_ = lean_string_dec_eq(v_x_215_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; 
v___x_226_ = lean_box(0);
return v___x_226_;
}
else
{
lean_object* v___x_227_; 
v___x_227_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_fromName___closed__2));
return v___x_227_;
}
}
else
{
lean_object* v___x_228_; 
v___x_228_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_fromName___closed__3));
return v___x_228_;
}
}
else
{
lean_object* v___x_229_; 
v___x_229_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_fromName___closed__4));
return v___x_229_;
}
}
else
{
lean_object* v___x_230_; 
v___x_230_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_fromName___closed__5));
return v___x_230_;
}
}
else
{
lean_object* v___x_231_; 
v___x_231_ = ((lean_object*)(lp_abraxas_Abraxas_Ty_fromName___closed__6));
return v___x_231_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Ty_fromName___boxed(lean_object* v_x_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = lp_abraxas_Abraxas_Ty_fromName(v_x_232_);
lean_dec_ref(v_x_232_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorIdx___impl(uint8_t v_x_234_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_235_ = lean_box(v_x_234_);
v___x_236_ = lean_obj_tag_nat(v___x_235_);
lean_dec(v___x_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorIdx___impl___boxed(lean_object* v_x_237_){
_start:
{
uint8_t v_x_4__boxed_238_; lean_object* v_res_239_; 
v_x_4__boxed_238_ = lean_unbox(v_x_237_);
v_res_239_ = lp_abraxas_Abraxas_BinOp_ctorIdx___impl(v_x_4__boxed_238_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim___redArg(lean_object* v_k_240_){
_start:
{
lean_inc(v_k_240_);
return v_k_240_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim___redArg___boxed(lean_object* v_k_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = lp_abraxas_Abraxas_BinOp_ctorElim___redArg(v_k_241_);
lean_dec(v_k_241_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim(lean_object* v_motive_243_, lean_object* v_ctorIdx_244_, uint8_t v_t_245_, lean_object* v_h_246_, lean_object* v_k_247_){
_start:
{
lean_inc(v_k_247_);
return v_k_247_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ctorElim___boxed(lean_object* v_motive_248_, lean_object* v_ctorIdx_249_, lean_object* v_t_250_, lean_object* v_h_251_, lean_object* v_k_252_){
_start:
{
uint8_t v_t_boxed_253_; lean_object* v_res_254_; 
v_t_boxed_253_ = lean_unbox(v_t_250_);
v_res_254_ = lp_abraxas_Abraxas_BinOp_ctorElim(v_motive_248_, v_ctorIdx_249_, v_t_boxed_253_, v_h_251_, v_k_252_);
lean_dec(v_k_252_);
lean_dec(v_ctorIdx_249_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim___redArg(lean_object* v_add_255_){
_start:
{
lean_inc(v_add_255_);
return v_add_255_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim___redArg___boxed(lean_object* v_add_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = lp_abraxas_Abraxas_BinOp_add_elim___redArg(v_add_256_);
lean_dec(v_add_256_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim(lean_object* v_motive_258_, uint8_t v_t_259_, lean_object* v_h_260_, lean_object* v_add_261_){
_start:
{
lean_inc(v_add_261_);
return v_add_261_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_add_elim___boxed(lean_object* v_motive_262_, lean_object* v_t_263_, lean_object* v_h_264_, lean_object* v_add_265_){
_start:
{
uint8_t v_t_boxed_266_; lean_object* v_res_267_; 
v_t_boxed_266_ = lean_unbox(v_t_263_);
v_res_267_ = lp_abraxas_Abraxas_BinOp_add_elim(v_motive_262_, v_t_boxed_266_, v_h_264_, v_add_265_);
lean_dec(v_add_265_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim___redArg(lean_object* v_sub_268_){
_start:
{
lean_inc(v_sub_268_);
return v_sub_268_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim___redArg___boxed(lean_object* v_sub_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = lp_abraxas_Abraxas_BinOp_sub_elim___redArg(v_sub_269_);
lean_dec(v_sub_269_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim(lean_object* v_motive_271_, uint8_t v_t_272_, lean_object* v_h_273_, lean_object* v_sub_274_){
_start:
{
lean_inc(v_sub_274_);
return v_sub_274_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_sub_elim___boxed(lean_object* v_motive_275_, lean_object* v_t_276_, lean_object* v_h_277_, lean_object* v_sub_278_){
_start:
{
uint8_t v_t_boxed_279_; lean_object* v_res_280_; 
v_t_boxed_279_ = lean_unbox(v_t_276_);
v_res_280_ = lp_abraxas_Abraxas_BinOp_sub_elim(v_motive_275_, v_t_boxed_279_, v_h_277_, v_sub_278_);
lean_dec(v_sub_278_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim___redArg(lean_object* v_mul_281_){
_start:
{
lean_inc(v_mul_281_);
return v_mul_281_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim___redArg___boxed(lean_object* v_mul_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = lp_abraxas_Abraxas_BinOp_mul_elim___redArg(v_mul_282_);
lean_dec(v_mul_282_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim(lean_object* v_motive_284_, uint8_t v_t_285_, lean_object* v_h_286_, lean_object* v_mul_287_){
_start:
{
lean_inc(v_mul_287_);
return v_mul_287_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mul_elim___boxed(lean_object* v_motive_288_, lean_object* v_t_289_, lean_object* v_h_290_, lean_object* v_mul_291_){
_start:
{
uint8_t v_t_boxed_292_; lean_object* v_res_293_; 
v_t_boxed_292_ = lean_unbox(v_t_289_);
v_res_293_ = lp_abraxas_Abraxas_BinOp_mul_elim(v_motive_288_, v_t_boxed_292_, v_h_290_, v_mul_291_);
lean_dec(v_mul_291_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim___redArg(lean_object* v_div_294_){
_start:
{
lean_inc(v_div_294_);
return v_div_294_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim___redArg___boxed(lean_object* v_div_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = lp_abraxas_Abraxas_BinOp_div_elim___redArg(v_div_295_);
lean_dec(v_div_295_);
return v_res_296_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim(lean_object* v_motive_297_, uint8_t v_t_298_, lean_object* v_h_299_, lean_object* v_div_300_){
_start:
{
lean_inc(v_div_300_);
return v_div_300_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_div_elim___boxed(lean_object* v_motive_301_, lean_object* v_t_302_, lean_object* v_h_303_, lean_object* v_div_304_){
_start:
{
uint8_t v_t_boxed_305_; lean_object* v_res_306_; 
v_t_boxed_305_ = lean_unbox(v_t_302_);
v_res_306_ = lp_abraxas_Abraxas_BinOp_div_elim(v_motive_301_, v_t_boxed_305_, v_h_303_, v_div_304_);
lean_dec(v_div_304_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim___redArg(lean_object* v_mod_307_){
_start:
{
lean_inc(v_mod_307_);
return v_mod_307_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim___redArg___boxed(lean_object* v_mod_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = lp_abraxas_Abraxas_BinOp_mod_elim___redArg(v_mod_308_);
lean_dec(v_mod_308_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim(lean_object* v_motive_310_, uint8_t v_t_311_, lean_object* v_h_312_, lean_object* v_mod_313_){
_start:
{
lean_inc(v_mod_313_);
return v_mod_313_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_mod_elim___boxed(lean_object* v_motive_314_, lean_object* v_t_315_, lean_object* v_h_316_, lean_object* v_mod_317_){
_start:
{
uint8_t v_t_boxed_318_; lean_object* v_res_319_; 
v_t_boxed_318_ = lean_unbox(v_t_315_);
v_res_319_ = lp_abraxas_Abraxas_BinOp_mod_elim(v_motive_314_, v_t_boxed_318_, v_h_316_, v_mod_317_);
lean_dec(v_mod_317_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim___redArg(lean_object* v_eq_320_){
_start:
{
lean_inc(v_eq_320_);
return v_eq_320_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim___redArg___boxed(lean_object* v_eq_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = lp_abraxas_Abraxas_BinOp_eq_elim___redArg(v_eq_321_);
lean_dec(v_eq_321_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim(lean_object* v_motive_323_, uint8_t v_t_324_, lean_object* v_h_325_, lean_object* v_eq_326_){
_start:
{
lean_inc(v_eq_326_);
return v_eq_326_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_eq_elim___boxed(lean_object* v_motive_327_, lean_object* v_t_328_, lean_object* v_h_329_, lean_object* v_eq_330_){
_start:
{
uint8_t v_t_boxed_331_; lean_object* v_res_332_; 
v_t_boxed_331_ = lean_unbox(v_t_328_);
v_res_332_ = lp_abraxas_Abraxas_BinOp_eq_elim(v_motive_327_, v_t_boxed_331_, v_h_329_, v_eq_330_);
lean_dec(v_eq_330_);
return v_res_332_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim___redArg(lean_object* v_ne_333_){
_start:
{
lean_inc(v_ne_333_);
return v_ne_333_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim___redArg___boxed(lean_object* v_ne_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = lp_abraxas_Abraxas_BinOp_ne_elim___redArg(v_ne_334_);
lean_dec(v_ne_334_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim(lean_object* v_motive_336_, uint8_t v_t_337_, lean_object* v_h_338_, lean_object* v_ne_339_){
_start:
{
lean_inc(v_ne_339_);
return v_ne_339_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ne_elim___boxed(lean_object* v_motive_340_, lean_object* v_t_341_, lean_object* v_h_342_, lean_object* v_ne_343_){
_start:
{
uint8_t v_t_boxed_344_; lean_object* v_res_345_; 
v_t_boxed_344_ = lean_unbox(v_t_341_);
v_res_345_ = lp_abraxas_Abraxas_BinOp_ne_elim(v_motive_340_, v_t_boxed_344_, v_h_342_, v_ne_343_);
lean_dec(v_ne_343_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim___redArg(lean_object* v_lt_346_){
_start:
{
lean_inc(v_lt_346_);
return v_lt_346_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim___redArg___boxed(lean_object* v_lt_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = lp_abraxas_Abraxas_BinOp_lt_elim___redArg(v_lt_347_);
lean_dec(v_lt_347_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim(lean_object* v_motive_349_, uint8_t v_t_350_, lean_object* v_h_351_, lean_object* v_lt_352_){
_start:
{
lean_inc(v_lt_352_);
return v_lt_352_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_lt_elim___boxed(lean_object* v_motive_353_, lean_object* v_t_354_, lean_object* v_h_355_, lean_object* v_lt_356_){
_start:
{
uint8_t v_t_boxed_357_; lean_object* v_res_358_; 
v_t_boxed_357_ = lean_unbox(v_t_354_);
v_res_358_ = lp_abraxas_Abraxas_BinOp_lt_elim(v_motive_353_, v_t_boxed_357_, v_h_355_, v_lt_356_);
lean_dec(v_lt_356_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim___redArg(lean_object* v_le_359_){
_start:
{
lean_inc(v_le_359_);
return v_le_359_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim___redArg___boxed(lean_object* v_le_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = lp_abraxas_Abraxas_BinOp_le_elim___redArg(v_le_360_);
lean_dec(v_le_360_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim(lean_object* v_motive_362_, uint8_t v_t_363_, lean_object* v_h_364_, lean_object* v_le_365_){
_start:
{
lean_inc(v_le_365_);
return v_le_365_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_le_elim___boxed(lean_object* v_motive_366_, lean_object* v_t_367_, lean_object* v_h_368_, lean_object* v_le_369_){
_start:
{
uint8_t v_t_boxed_370_; lean_object* v_res_371_; 
v_t_boxed_370_ = lean_unbox(v_t_367_);
v_res_371_ = lp_abraxas_Abraxas_BinOp_le_elim(v_motive_366_, v_t_boxed_370_, v_h_368_, v_le_369_);
lean_dec(v_le_369_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim___redArg(lean_object* v_gt_372_){
_start:
{
lean_inc(v_gt_372_);
return v_gt_372_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim___redArg___boxed(lean_object* v_gt_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = lp_abraxas_Abraxas_BinOp_gt_elim___redArg(v_gt_373_);
lean_dec(v_gt_373_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim(lean_object* v_motive_375_, uint8_t v_t_376_, lean_object* v_h_377_, lean_object* v_gt_378_){
_start:
{
lean_inc(v_gt_378_);
return v_gt_378_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_gt_elim___boxed(lean_object* v_motive_379_, lean_object* v_t_380_, lean_object* v_h_381_, lean_object* v_gt_382_){
_start:
{
uint8_t v_t_boxed_383_; lean_object* v_res_384_; 
v_t_boxed_383_ = lean_unbox(v_t_380_);
v_res_384_ = lp_abraxas_Abraxas_BinOp_gt_elim(v_motive_379_, v_t_boxed_383_, v_h_381_, v_gt_382_);
lean_dec(v_gt_382_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim___redArg(lean_object* v_ge_385_){
_start:
{
lean_inc(v_ge_385_);
return v_ge_385_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim___redArg___boxed(lean_object* v_ge_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = lp_abraxas_Abraxas_BinOp_ge_elim___redArg(v_ge_386_);
lean_dec(v_ge_386_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim(lean_object* v_motive_388_, uint8_t v_t_389_, lean_object* v_h_390_, lean_object* v_ge_391_){
_start:
{
lean_inc(v_ge_391_);
return v_ge_391_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_ge_elim___boxed(lean_object* v_motive_392_, lean_object* v_t_393_, lean_object* v_h_394_, lean_object* v_ge_395_){
_start:
{
uint8_t v_t_boxed_396_; lean_object* v_res_397_; 
v_t_boxed_396_ = lean_unbox(v_t_393_);
v_res_397_ = lp_abraxas_Abraxas_BinOp_ge_elim(v_motive_392_, v_t_boxed_396_, v_h_394_, v_ge_395_);
lean_dec(v_ge_395_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim___redArg(lean_object* v_and_398_){
_start:
{
lean_inc(v_and_398_);
return v_and_398_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim___redArg___boxed(lean_object* v_and_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = lp_abraxas_Abraxas_BinOp_and_elim___redArg(v_and_399_);
lean_dec(v_and_399_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim(lean_object* v_motive_401_, uint8_t v_t_402_, lean_object* v_h_403_, lean_object* v_and_404_){
_start:
{
lean_inc(v_and_404_);
return v_and_404_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_and_elim___boxed(lean_object* v_motive_405_, lean_object* v_t_406_, lean_object* v_h_407_, lean_object* v_and_408_){
_start:
{
uint8_t v_t_boxed_409_; lean_object* v_res_410_; 
v_t_boxed_409_ = lean_unbox(v_t_406_);
v_res_410_ = lp_abraxas_Abraxas_BinOp_and_elim(v_motive_405_, v_t_boxed_409_, v_h_407_, v_and_408_);
lean_dec(v_and_408_);
return v_res_410_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim___redArg(lean_object* v_or_411_){
_start:
{
lean_inc(v_or_411_);
return v_or_411_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim___redArg___boxed(lean_object* v_or_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = lp_abraxas_Abraxas_BinOp_or_elim___redArg(v_or_412_);
lean_dec(v_or_412_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim(lean_object* v_motive_414_, uint8_t v_t_415_, lean_object* v_h_416_, lean_object* v_or_417_){
_start:
{
lean_inc(v_or_417_);
return v_or_417_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_or_elim___boxed(lean_object* v_motive_418_, lean_object* v_t_419_, lean_object* v_h_420_, lean_object* v_or_421_){
_start:
{
uint8_t v_t_boxed_422_; lean_object* v_res_423_; 
v_t_boxed_422_ = lean_unbox(v_t_419_);
v_res_423_ = lp_abraxas_Abraxas_BinOp_or_elim(v_motive_418_, v_t_boxed_422_, v_h_420_, v_or_421_);
lean_dec(v_or_421_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprBinOp_repr(uint8_t v_x_463_, lean_object* v_prec_464_){
_start:
{
lean_object* v___y_466_; lean_object* v___y_473_; lean_object* v___y_480_; lean_object* v___y_487_; lean_object* v___y_494_; lean_object* v___y_501_; lean_object* v___y_508_; lean_object* v___y_515_; lean_object* v___y_522_; lean_object* v___y_529_; lean_object* v___y_536_; lean_object* v___y_543_; lean_object* v___y_550_; 
switch(v_x_463_)
{
case 0:
{
lean_object* v___x_556_; uint8_t v___x_557_; 
v___x_556_ = lean_unsigned_to_nat(1024u);
v___x_557_ = lean_nat_dec_le(v___x_556_, v_prec_464_);
if (v___x_557_ == 0)
{
lean_object* v___x_558_; 
v___x_558_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_466_ = v___x_558_;
goto v___jp_465_;
}
else
{
lean_object* v___x_559_; 
v___x_559_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_466_ = v___x_559_;
goto v___jp_465_;
}
}
case 1:
{
lean_object* v___x_560_; uint8_t v___x_561_; 
v___x_560_ = lean_unsigned_to_nat(1024u);
v___x_561_ = lean_nat_dec_le(v___x_560_, v_prec_464_);
if (v___x_561_ == 0)
{
lean_object* v___x_562_; 
v___x_562_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_473_ = v___x_562_;
goto v___jp_472_;
}
else
{
lean_object* v___x_563_; 
v___x_563_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_473_ = v___x_563_;
goto v___jp_472_;
}
}
case 2:
{
lean_object* v___x_564_; uint8_t v___x_565_; 
v___x_564_ = lean_unsigned_to_nat(1024u);
v___x_565_ = lean_nat_dec_le(v___x_564_, v_prec_464_);
if (v___x_565_ == 0)
{
lean_object* v___x_566_; 
v___x_566_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_480_ = v___x_566_;
goto v___jp_479_;
}
else
{
lean_object* v___x_567_; 
v___x_567_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_480_ = v___x_567_;
goto v___jp_479_;
}
}
case 3:
{
lean_object* v___x_568_; uint8_t v___x_569_; 
v___x_568_ = lean_unsigned_to_nat(1024u);
v___x_569_ = lean_nat_dec_le(v___x_568_, v_prec_464_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; 
v___x_570_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_487_ = v___x_570_;
goto v___jp_486_;
}
else
{
lean_object* v___x_571_; 
v___x_571_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_487_ = v___x_571_;
goto v___jp_486_;
}
}
case 4:
{
lean_object* v___x_572_; uint8_t v___x_573_; 
v___x_572_ = lean_unsigned_to_nat(1024u);
v___x_573_ = lean_nat_dec_le(v___x_572_, v_prec_464_);
if (v___x_573_ == 0)
{
lean_object* v___x_574_; 
v___x_574_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_494_ = v___x_574_;
goto v___jp_493_;
}
else
{
lean_object* v___x_575_; 
v___x_575_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_494_ = v___x_575_;
goto v___jp_493_;
}
}
case 5:
{
lean_object* v___x_576_; uint8_t v___x_577_; 
v___x_576_ = lean_unsigned_to_nat(1024u);
v___x_577_ = lean_nat_dec_le(v___x_576_, v_prec_464_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; 
v___x_578_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_501_ = v___x_578_;
goto v___jp_500_;
}
else
{
lean_object* v___x_579_; 
v___x_579_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_501_ = v___x_579_;
goto v___jp_500_;
}
}
case 6:
{
lean_object* v___x_580_; uint8_t v___x_581_; 
v___x_580_ = lean_unsigned_to_nat(1024u);
v___x_581_ = lean_nat_dec_le(v___x_580_, v_prec_464_);
if (v___x_581_ == 0)
{
lean_object* v___x_582_; 
v___x_582_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_508_ = v___x_582_;
goto v___jp_507_;
}
else
{
lean_object* v___x_583_; 
v___x_583_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_508_ = v___x_583_;
goto v___jp_507_;
}
}
case 7:
{
lean_object* v___x_584_; uint8_t v___x_585_; 
v___x_584_ = lean_unsigned_to_nat(1024u);
v___x_585_ = lean_nat_dec_le(v___x_584_, v_prec_464_);
if (v___x_585_ == 0)
{
lean_object* v___x_586_; 
v___x_586_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_515_ = v___x_586_;
goto v___jp_514_;
}
else
{
lean_object* v___x_587_; 
v___x_587_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_515_ = v___x_587_;
goto v___jp_514_;
}
}
case 8:
{
lean_object* v___x_588_; uint8_t v___x_589_; 
v___x_588_ = lean_unsigned_to_nat(1024u);
v___x_589_ = lean_nat_dec_le(v___x_588_, v_prec_464_);
if (v___x_589_ == 0)
{
lean_object* v___x_590_; 
v___x_590_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_522_ = v___x_590_;
goto v___jp_521_;
}
else
{
lean_object* v___x_591_; 
v___x_591_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_522_ = v___x_591_;
goto v___jp_521_;
}
}
case 9:
{
lean_object* v___x_592_; uint8_t v___x_593_; 
v___x_592_ = lean_unsigned_to_nat(1024u);
v___x_593_ = lean_nat_dec_le(v___x_592_, v_prec_464_);
if (v___x_593_ == 0)
{
lean_object* v___x_594_; 
v___x_594_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_529_ = v___x_594_;
goto v___jp_528_;
}
else
{
lean_object* v___x_595_; 
v___x_595_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_529_ = v___x_595_;
goto v___jp_528_;
}
}
case 10:
{
lean_object* v___x_596_; uint8_t v___x_597_; 
v___x_596_ = lean_unsigned_to_nat(1024u);
v___x_597_ = lean_nat_dec_le(v___x_596_, v_prec_464_);
if (v___x_597_ == 0)
{
lean_object* v___x_598_; 
v___x_598_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_536_ = v___x_598_;
goto v___jp_535_;
}
else
{
lean_object* v___x_599_; 
v___x_599_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_536_ = v___x_599_;
goto v___jp_535_;
}
}
case 11:
{
lean_object* v___x_600_; uint8_t v___x_601_; 
v___x_600_ = lean_unsigned_to_nat(1024u);
v___x_601_ = lean_nat_dec_le(v___x_600_, v_prec_464_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; 
v___x_602_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_543_ = v___x_602_;
goto v___jp_542_;
}
else
{
lean_object* v___x_603_; 
v___x_603_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_543_ = v___x_603_;
goto v___jp_542_;
}
}
default: 
{
lean_object* v___x_604_; uint8_t v___x_605_; 
v___x_604_ = lean_unsigned_to_nat(1024u);
v___x_605_ = lean_nat_dec_le(v___x_604_, v_prec_464_);
if (v___x_605_ == 0)
{
lean_object* v___x_606_; 
v___x_606_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_550_ = v___x_606_;
goto v___jp_549_;
}
else
{
lean_object* v___x_607_; 
v___x_607_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_550_ = v___x_607_;
goto v___jp_549_;
}
}
}
v___jp_465_:
{
lean_object* v___x_467_; lean_object* v___x_468_; uint8_t v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; 
v___x_467_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__1));
lean_inc(v___y_466_);
v___x_468_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_468_, 0, v___y_466_);
lean_ctor_set(v___x_468_, 1, v___x_467_);
v___x_469_ = 0;
v___x_470_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_470_, 0, v___x_468_);
lean_ctor_set_uint8(v___x_470_, sizeof(void*)*1, v___x_469_);
v___x_471_ = l_Repr_addAppParen(v___x_470_, v_prec_464_);
return v___x_471_;
}
v___jp_472_:
{
lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_474_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__3));
lean_inc(v___y_473_);
v___x_475_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_475_, 0, v___y_473_);
lean_ctor_set(v___x_475_, 1, v___x_474_);
v___x_476_ = 0;
v___x_477_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_477_, 0, v___x_475_);
lean_ctor_set_uint8(v___x_477_, sizeof(void*)*1, v___x_476_);
v___x_478_ = l_Repr_addAppParen(v___x_477_, v_prec_464_);
return v___x_478_;
}
v___jp_479_:
{
lean_object* v___x_481_; lean_object* v___x_482_; uint8_t v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_481_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__5));
lean_inc(v___y_480_);
v___x_482_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_482_, 0, v___y_480_);
lean_ctor_set(v___x_482_, 1, v___x_481_);
v___x_483_ = 0;
v___x_484_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_484_, 0, v___x_482_);
lean_ctor_set_uint8(v___x_484_, sizeof(void*)*1, v___x_483_);
v___x_485_ = l_Repr_addAppParen(v___x_484_, v_prec_464_);
return v___x_485_;
}
v___jp_486_:
{
lean_object* v___x_488_; lean_object* v___x_489_; uint8_t v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_488_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__7));
lean_inc(v___y_487_);
v___x_489_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_489_, 0, v___y_487_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
v___x_490_ = 0;
v___x_491_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_491_, 0, v___x_489_);
lean_ctor_set_uint8(v___x_491_, sizeof(void*)*1, v___x_490_);
v___x_492_ = l_Repr_addAppParen(v___x_491_, v_prec_464_);
return v___x_492_;
}
v___jp_493_:
{
lean_object* v___x_495_; lean_object* v___x_496_; uint8_t v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_495_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__9));
lean_inc(v___y_494_);
v___x_496_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_496_, 0, v___y_494_);
lean_ctor_set(v___x_496_, 1, v___x_495_);
v___x_497_ = 0;
v___x_498_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_498_, 0, v___x_496_);
lean_ctor_set_uint8(v___x_498_, sizeof(void*)*1, v___x_497_);
v___x_499_ = l_Repr_addAppParen(v___x_498_, v_prec_464_);
return v___x_499_;
}
v___jp_500_:
{
lean_object* v___x_502_; lean_object* v___x_503_; uint8_t v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_502_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__11));
lean_inc(v___y_501_);
v___x_503_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_503_, 0, v___y_501_);
lean_ctor_set(v___x_503_, 1, v___x_502_);
v___x_504_ = 0;
v___x_505_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_505_, 0, v___x_503_);
lean_ctor_set_uint8(v___x_505_, sizeof(void*)*1, v___x_504_);
v___x_506_ = l_Repr_addAppParen(v___x_505_, v_prec_464_);
return v___x_506_;
}
v___jp_507_:
{
lean_object* v___x_509_; lean_object* v___x_510_; uint8_t v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_509_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__13));
lean_inc(v___y_508_);
v___x_510_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_510_, 0, v___y_508_);
lean_ctor_set(v___x_510_, 1, v___x_509_);
v___x_511_ = 0;
v___x_512_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_512_, 0, v___x_510_);
lean_ctor_set_uint8(v___x_512_, sizeof(void*)*1, v___x_511_);
v___x_513_ = l_Repr_addAppParen(v___x_512_, v_prec_464_);
return v___x_513_;
}
v___jp_514_:
{
lean_object* v___x_516_; lean_object* v___x_517_; uint8_t v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_516_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__15));
lean_inc(v___y_515_);
v___x_517_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_517_, 0, v___y_515_);
lean_ctor_set(v___x_517_, 1, v___x_516_);
v___x_518_ = 0;
v___x_519_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_519_, 0, v___x_517_);
lean_ctor_set_uint8(v___x_519_, sizeof(void*)*1, v___x_518_);
v___x_520_ = l_Repr_addAppParen(v___x_519_, v_prec_464_);
return v___x_520_;
}
v___jp_521_:
{
lean_object* v___x_523_; lean_object* v___x_524_; uint8_t v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; 
v___x_523_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__17));
lean_inc(v___y_522_);
v___x_524_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_524_, 0, v___y_522_);
lean_ctor_set(v___x_524_, 1, v___x_523_);
v___x_525_ = 0;
v___x_526_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_526_, 0, v___x_524_);
lean_ctor_set_uint8(v___x_526_, sizeof(void*)*1, v___x_525_);
v___x_527_ = l_Repr_addAppParen(v___x_526_, v_prec_464_);
return v___x_527_;
}
v___jp_528_:
{
lean_object* v___x_530_; lean_object* v___x_531_; uint8_t v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; 
v___x_530_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__19));
lean_inc(v___y_529_);
v___x_531_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_531_, 0, v___y_529_);
lean_ctor_set(v___x_531_, 1, v___x_530_);
v___x_532_ = 0;
v___x_533_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_533_, 0, v___x_531_);
lean_ctor_set_uint8(v___x_533_, sizeof(void*)*1, v___x_532_);
v___x_534_ = l_Repr_addAppParen(v___x_533_, v_prec_464_);
return v___x_534_;
}
v___jp_535_:
{
lean_object* v___x_537_; lean_object* v___x_538_; uint8_t v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_537_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__21));
lean_inc(v___y_536_);
v___x_538_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_538_, 0, v___y_536_);
lean_ctor_set(v___x_538_, 1, v___x_537_);
v___x_539_ = 0;
v___x_540_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_540_, 0, v___x_538_);
lean_ctor_set_uint8(v___x_540_, sizeof(void*)*1, v___x_539_);
v___x_541_ = l_Repr_addAppParen(v___x_540_, v_prec_464_);
return v___x_541_;
}
v___jp_542_:
{
lean_object* v___x_544_; lean_object* v___x_545_; uint8_t v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_544_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__23));
lean_inc(v___y_543_);
v___x_545_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_545_, 0, v___y_543_);
lean_ctor_set(v___x_545_, 1, v___x_544_);
v___x_546_ = 0;
v___x_547_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_547_, 0, v___x_545_);
lean_ctor_set_uint8(v___x_547_, sizeof(void*)*1, v___x_546_);
v___x_548_ = l_Repr_addAppParen(v___x_547_, v_prec_464_);
return v___x_548_;
}
v___jp_549_:
{
lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; 
v___x_551_ = ((lean_object*)(lp_abraxas_Abraxas_instReprBinOp_repr___closed__25));
lean_inc(v___y_550_);
v___x_552_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_552_, 0, v___y_550_);
lean_ctor_set(v___x_552_, 1, v___x_551_);
v___x_553_ = 0;
v___x_554_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_554_, 0, v___x_552_);
lean_ctor_set_uint8(v___x_554_, sizeof(void*)*1, v___x_553_);
v___x_555_ = l_Repr_addAppParen(v___x_554_, v_prec_464_);
return v___x_555_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprBinOp_repr___boxed(lean_object* v_x_608_, lean_object* v_prec_609_){
_start:
{
uint8_t v_x_707__boxed_610_; lean_object* v_res_611_; 
v_x_707__boxed_610_ = lean_unbox(v_x_608_);
v_res_611_ = lp_abraxas_Abraxas_instReprBinOp_repr(v_x_707__boxed_610_, v_prec_609_);
lean_dec(v_prec_609_);
return v_res_611_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqBinOp_beq(uint8_t v_x_614_, uint8_t v_y_615_){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; uint8_t v___x_620_; 
v___x_616_ = lean_box(v_x_614_);
v___x_617_ = lean_obj_tag_nat(v___x_616_);
lean_dec(v___x_616_);
v___x_618_ = lean_box(v_y_615_);
v___x_619_ = lean_obj_tag_nat(v___x_618_);
lean_dec(v___x_618_);
v___x_620_ = lean_nat_dec_eq(v___x_617_, v___x_619_);
return v___x_620_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqBinOp_beq___boxed(lean_object* v_x_621_, lean_object* v_y_622_){
_start:
{
uint8_t v_x_24__boxed_623_; uint8_t v_y_25__boxed_624_; uint8_t v_res_625_; lean_object* v_r_626_; 
v_x_24__boxed_623_ = lean_unbox(v_x_621_);
v_y_25__boxed_624_ = lean_unbox(v_y_622_);
v_res_625_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_x_24__boxed_623_, v_y_25__boxed_624_);
v_r_626_ = lean_box(v_res_625_);
return v_r_626_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_rust(uint8_t v_x_642_){
_start:
{
switch(v_x_642_)
{
case 0:
{
lean_object* v___x_643_; 
v___x_643_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__0));
return v___x_643_;
}
case 1:
{
lean_object* v___x_644_; 
v___x_644_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__1));
return v___x_644_;
}
case 2:
{
lean_object* v___x_645_; 
v___x_645_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__2));
return v___x_645_;
}
case 3:
{
lean_object* v___x_646_; 
v___x_646_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__3));
return v___x_646_;
}
case 4:
{
lean_object* v___x_647_; 
v___x_647_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__4));
return v___x_647_;
}
case 5:
{
lean_object* v___x_648_; 
v___x_648_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__5));
return v___x_648_;
}
case 6:
{
lean_object* v___x_649_; 
v___x_649_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__6));
return v___x_649_;
}
case 7:
{
lean_object* v___x_650_; 
v___x_650_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__7));
return v___x_650_;
}
case 8:
{
lean_object* v___x_651_; 
v___x_651_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__8));
return v___x_651_;
}
case 9:
{
lean_object* v___x_652_; 
v___x_652_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__9));
return v___x_652_;
}
case 10:
{
lean_object* v___x_653_; 
v___x_653_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__10));
return v___x_653_;
}
case 11:
{
lean_object* v___x_654_; 
v___x_654_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__11));
return v___x_654_;
}
default: 
{
lean_object* v___x_655_; 
v___x_655_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__12));
return v___x_655_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_rust___boxed(lean_object* v_x_656_){
_start:
{
uint8_t v_x_121__boxed_657_; lean_object* v_res_658_; 
v_x_121__boxed_657_ = lean_unbox(v_x_656_);
v_res_658_ = lp_abraxas_Abraxas_BinOp_rust(v_x_121__boxed_657_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_fromName(lean_object* v_x_711_){
_start:
{
lean_object* v___x_712_; uint8_t v___x_713_; 
v___x_712_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__0));
v___x_713_ = lean_string_dec_eq(v_x_711_, v___x_712_);
if (v___x_713_ == 0)
{
lean_object* v___x_714_; uint8_t v___x_715_; 
v___x_714_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__1));
v___x_715_ = lean_string_dec_eq(v_x_711_, v___x_714_);
if (v___x_715_ == 0)
{
lean_object* v___x_716_; uint8_t v___x_717_; 
v___x_716_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__2));
v___x_717_ = lean_string_dec_eq(v_x_711_, v___x_716_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; uint8_t v___x_719_; 
v___x_718_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__3));
v___x_719_ = lean_string_dec_eq(v_x_711_, v___x_718_);
if (v___x_719_ == 0)
{
lean_object* v___x_720_; uint8_t v___x_721_; 
v___x_720_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__4));
v___x_721_ = lean_string_dec_eq(v_x_711_, v___x_720_);
if (v___x_721_ == 0)
{
lean_object* v___x_722_; uint8_t v___x_723_; 
v___x_722_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__5));
v___x_723_ = lean_string_dec_eq(v_x_711_, v___x_722_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; uint8_t v___x_725_; 
v___x_724_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__6));
v___x_725_ = lean_string_dec_eq(v_x_711_, v___x_724_);
if (v___x_725_ == 0)
{
lean_object* v___x_726_; uint8_t v___x_727_; 
v___x_726_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__7));
v___x_727_ = lean_string_dec_eq(v_x_711_, v___x_726_);
if (v___x_727_ == 0)
{
lean_object* v___x_728_; uint8_t v___x_729_; 
v___x_728_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__8));
v___x_729_ = lean_string_dec_eq(v_x_711_, v___x_728_);
if (v___x_729_ == 0)
{
lean_object* v___x_730_; uint8_t v___x_731_; 
v___x_730_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__9));
v___x_731_ = lean_string_dec_eq(v_x_711_, v___x_730_);
if (v___x_731_ == 0)
{
lean_object* v___x_732_; uint8_t v___x_733_; 
v___x_732_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__10));
v___x_733_ = lean_string_dec_eq(v_x_711_, v___x_732_);
if (v___x_733_ == 0)
{
lean_object* v___x_734_; uint8_t v___x_735_; 
v___x_734_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__11));
v___x_735_ = lean_string_dec_eq(v_x_711_, v___x_734_);
if (v___x_735_ == 0)
{
lean_object* v___x_736_; uint8_t v___x_737_; 
v___x_736_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__12));
v___x_737_ = lean_string_dec_eq(v_x_711_, v___x_736_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; 
v___x_738_ = lean_box(0);
return v___x_738_;
}
else
{
lean_object* v___x_739_; 
v___x_739_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__13));
return v___x_739_;
}
}
else
{
lean_object* v___x_740_; 
v___x_740_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__14));
return v___x_740_;
}
}
else
{
lean_object* v___x_741_; 
v___x_741_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__15));
return v___x_741_;
}
}
else
{
lean_object* v___x_742_; 
v___x_742_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__16));
return v___x_742_;
}
}
else
{
lean_object* v___x_743_; 
v___x_743_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__17));
return v___x_743_;
}
}
else
{
lean_object* v___x_744_; 
v___x_744_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__18));
return v___x_744_;
}
}
else
{
lean_object* v___x_745_; 
v___x_745_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__19));
return v___x_745_;
}
}
else
{
lean_object* v___x_746_; 
v___x_746_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__20));
return v___x_746_;
}
}
else
{
lean_object* v___x_747_; 
v___x_747_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__21));
return v___x_747_;
}
}
else
{
lean_object* v___x_748_; 
v___x_748_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__22));
return v___x_748_;
}
}
else
{
lean_object* v___x_749_; 
v___x_749_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__23));
return v___x_749_;
}
}
else
{
lean_object* v___x_750_; 
v___x_750_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__24));
return v___x_750_;
}
}
else
{
lean_object* v___x_751_; 
v___x_751_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_fromName___closed__25));
return v___x_751_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_BinOp_fromName___boxed(lean_object* v_x_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = lp_abraxas_Abraxas_BinOp_fromName(v_x_752_);
lean_dec_ref(v_x_752_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorIdx___impl(uint8_t v_x_754_){
_start:
{
lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_755_ = lean_box(v_x_754_);
v___x_756_ = lean_obj_tag_nat(v___x_755_);
lean_dec(v___x_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorIdx___impl___boxed(lean_object* v_x_757_){
_start:
{
uint8_t v_x_4__boxed_758_; lean_object* v_res_759_; 
v_x_4__boxed_758_ = lean_unbox(v_x_757_);
v_res_759_ = lp_abraxas_Abraxas_UnOp_ctorIdx___impl(v_x_4__boxed_758_);
return v_res_759_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim___redArg(lean_object* v_k_760_){
_start:
{
lean_inc(v_k_760_);
return v_k_760_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim___redArg___boxed(lean_object* v_k_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = lp_abraxas_Abraxas_UnOp_ctorElim___redArg(v_k_761_);
lean_dec(v_k_761_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim(lean_object* v_motive_763_, lean_object* v_ctorIdx_764_, uint8_t v_t_765_, lean_object* v_h_766_, lean_object* v_k_767_){
_start:
{
lean_inc(v_k_767_);
return v_k_767_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_ctorElim___boxed(lean_object* v_motive_768_, lean_object* v_ctorIdx_769_, lean_object* v_t_770_, lean_object* v_h_771_, lean_object* v_k_772_){
_start:
{
uint8_t v_t_boxed_773_; lean_object* v_res_774_; 
v_t_boxed_773_ = lean_unbox(v_t_770_);
v_res_774_ = lp_abraxas_Abraxas_UnOp_ctorElim(v_motive_768_, v_ctorIdx_769_, v_t_boxed_773_, v_h_771_, v_k_772_);
lean_dec(v_k_772_);
lean_dec(v_ctorIdx_769_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim___redArg(lean_object* v_neg_775_){
_start:
{
lean_inc(v_neg_775_);
return v_neg_775_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim___redArg___boxed(lean_object* v_neg_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = lp_abraxas_Abraxas_UnOp_neg_elim___redArg(v_neg_776_);
lean_dec(v_neg_776_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim(lean_object* v_motive_778_, uint8_t v_t_779_, lean_object* v_h_780_, lean_object* v_neg_781_){
_start:
{
lean_inc(v_neg_781_);
return v_neg_781_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_neg_elim___boxed(lean_object* v_motive_782_, lean_object* v_t_783_, lean_object* v_h_784_, lean_object* v_neg_785_){
_start:
{
uint8_t v_t_boxed_786_; lean_object* v_res_787_; 
v_t_boxed_786_ = lean_unbox(v_t_783_);
v_res_787_ = lp_abraxas_Abraxas_UnOp_neg_elim(v_motive_782_, v_t_boxed_786_, v_h_784_, v_neg_785_);
lean_dec(v_neg_785_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim___redArg(lean_object* v_not_788_){
_start:
{
lean_inc(v_not_788_);
return v_not_788_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim___redArg___boxed(lean_object* v_not_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = lp_abraxas_Abraxas_UnOp_not_elim___redArg(v_not_789_);
lean_dec(v_not_789_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim(lean_object* v_motive_791_, uint8_t v_t_792_, lean_object* v_h_793_, lean_object* v_not_794_){
_start:
{
lean_inc(v_not_794_);
return v_not_794_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_not_elim___boxed(lean_object* v_motive_795_, lean_object* v_t_796_, lean_object* v_h_797_, lean_object* v_not_798_){
_start:
{
uint8_t v_t_boxed_799_; lean_object* v_res_800_; 
v_t_boxed_799_ = lean_unbox(v_t_796_);
v_res_800_ = lp_abraxas_Abraxas_UnOp_not_elim(v_motive_795_, v_t_boxed_799_, v_h_797_, v_not_798_);
lean_dec(v_not_798_);
return v_res_800_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprUnOp_repr(uint8_t v_x_807_, lean_object* v_prec_808_){
_start:
{
lean_object* v___y_810_; lean_object* v___y_817_; 
if (v_x_807_ == 0)
{
lean_object* v___x_823_; uint8_t v___x_824_; 
v___x_823_ = lean_unsigned_to_nat(1024u);
v___x_824_ = lean_nat_dec_le(v___x_823_, v_prec_808_);
if (v___x_824_ == 0)
{
lean_object* v___x_825_; 
v___x_825_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_810_ = v___x_825_;
goto v___jp_809_;
}
else
{
lean_object* v___x_826_; 
v___x_826_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_810_ = v___x_826_;
goto v___jp_809_;
}
}
else
{
lean_object* v___x_827_; uint8_t v___x_828_; 
v___x_827_ = lean_unsigned_to_nat(1024u);
v___x_828_ = lean_nat_dec_le(v___x_827_, v_prec_808_);
if (v___x_828_ == 0)
{
lean_object* v___x_829_; 
v___x_829_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_817_ = v___x_829_;
goto v___jp_816_;
}
else
{
lean_object* v___x_830_; 
v___x_830_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_817_ = v___x_830_;
goto v___jp_816_;
}
}
v___jp_809_:
{
lean_object* v___x_811_; lean_object* v___x_812_; uint8_t v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; 
v___x_811_ = ((lean_object*)(lp_abraxas_Abraxas_instReprUnOp_repr___closed__1));
lean_inc(v___y_810_);
v___x_812_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_812_, 0, v___y_810_);
lean_ctor_set(v___x_812_, 1, v___x_811_);
v___x_813_ = 0;
v___x_814_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_814_, 0, v___x_812_);
lean_ctor_set_uint8(v___x_814_, sizeof(void*)*1, v___x_813_);
v___x_815_ = l_Repr_addAppParen(v___x_814_, v_prec_808_);
return v___x_815_;
}
v___jp_816_:
{
lean_object* v___x_818_; lean_object* v___x_819_; uint8_t v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
v___x_818_ = ((lean_object*)(lp_abraxas_Abraxas_instReprUnOp_repr___closed__3));
lean_inc(v___y_817_);
v___x_819_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_819_, 0, v___y_817_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
v___x_820_ = 0;
v___x_821_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_821_, 0, v___x_819_);
lean_ctor_set_uint8(v___x_821_, sizeof(void*)*1, v___x_820_);
v___x_822_ = l_Repr_addAppParen(v___x_821_, v_prec_808_);
return v___x_822_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprUnOp_repr___boxed(lean_object* v_x_831_, lean_object* v_prec_832_){
_start:
{
uint8_t v_x_113__boxed_833_; lean_object* v_res_834_; 
v_x_113__boxed_833_ = lean_unbox(v_x_831_);
v_res_834_ = lp_abraxas_Abraxas_instReprUnOp_repr(v_x_113__boxed_833_, v_prec_832_);
lean_dec(v_prec_832_);
return v_res_834_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqUnOp_beq(uint8_t v_x_837_, uint8_t v_y_838_){
_start:
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; uint8_t v___x_843_; 
v___x_839_ = lean_box(v_x_837_);
v___x_840_ = lean_obj_tag_nat(v___x_839_);
lean_dec(v___x_839_);
v___x_841_ = lean_box(v_y_838_);
v___x_842_ = lean_obj_tag_nat(v___x_841_);
lean_dec(v___x_841_);
v___x_843_ = lean_nat_dec_eq(v___x_840_, v___x_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqUnOp_beq___boxed(lean_object* v_x_844_, lean_object* v_y_845_){
_start:
{
uint8_t v_x_24__boxed_846_; uint8_t v_y_25__boxed_847_; uint8_t v_res_848_; lean_object* v_r_849_; 
v_x_24__boxed_846_ = lean_unbox(v_x_844_);
v_y_25__boxed_847_ = lean_unbox(v_y_845_);
v_res_848_ = lp_abraxas_Abraxas_instBEqUnOp_beq(v_x_24__boxed_846_, v_y_25__boxed_847_);
v_r_849_ = lean_box(v_res_848_);
return v_r_849_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_rust(uint8_t v_x_853_){
_start:
{
if (v_x_853_ == 0)
{
lean_object* v___x_854_; 
v___x_854_ = ((lean_object*)(lp_abraxas_Abraxas_BinOp_rust___closed__1));
return v___x_854_;
}
else
{
lean_object* v___x_855_; 
v___x_855_ = ((lean_object*)(lp_abraxas_Abraxas_UnOp_rust___closed__0));
return v___x_855_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_rust___boxed(lean_object* v_x_856_){
_start:
{
uint8_t v_x_21__boxed_857_; lean_object* v_res_858_; 
v_x_21__boxed_857_ = lean_unbox(v_x_856_);
v_res_858_ = lp_abraxas_Abraxas_UnOp_rust(v_x_21__boxed_857_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_fromName(lean_object* v_x_867_){
_start:
{
lean_object* v___x_868_; uint8_t v___x_869_; 
v___x_868_ = ((lean_object*)(lp_abraxas_Abraxas_UnOp_fromName___closed__0));
v___x_869_ = lean_string_dec_eq(v_x_867_, v___x_868_);
if (v___x_869_ == 0)
{
lean_object* v___x_870_; uint8_t v___x_871_; 
v___x_870_ = ((lean_object*)(lp_abraxas_Abraxas_UnOp_fromName___closed__1));
v___x_871_ = lean_string_dec_eq(v_x_867_, v___x_870_);
if (v___x_871_ == 0)
{
lean_object* v___x_872_; 
v___x_872_ = lean_box(0);
return v___x_872_;
}
else
{
lean_object* v___x_873_; 
v___x_873_ = ((lean_object*)(lp_abraxas_Abraxas_UnOp_fromName___closed__2));
return v___x_873_;
}
}
else
{
lean_object* v___x_874_; 
v___x_874_ = ((lean_object*)(lp_abraxas_Abraxas_UnOp_fromName___closed__3));
return v___x_874_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_UnOp_fromName___boxed(lean_object* v_x_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = lp_abraxas_Abraxas_UnOp_fromName(v_x_875_);
lean_dec_ref(v_x_875_);
return v_res_876_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorIdx___impl(lean_object* v_x_877_){
_start:
{
lean_object* v___x_878_; 
v___x_878_ = lean_obj_tag_nat(v_x_877_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorIdx___impl___boxed(lean_object* v_x_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = lp_abraxas_Abraxas_Expr_ctorIdx___impl(v_x_879_);
lean_dec_ref(v_x_879_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorElim___redArg(lean_object* v_t_881_, lean_object* v_k_882_){
_start:
{
switch(lean_obj_tag(v_t_881_))
{
case 0:
{
lean_object* v_v_883_; lean_object* v___x_884_; 
v_v_883_ = lean_ctor_get(v_t_881_, 0);
lean_inc(v_v_883_);
lean_dec_ref_known(v_t_881_, 1);
v___x_884_ = lean_apply_1(v_k_882_, v_v_883_);
return v___x_884_;
}
case 2:
{
uint8_t v_v_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v_v_885_ = lean_ctor_get_uint8(v_t_881_, 0);
lean_dec_ref_known(v_t_881_, 0);
v___x_886_ = lean_box(v_v_885_);
v___x_887_ = lean_apply_1(v_k_882_, v___x_886_);
return v___x_887_;
}
case 4:
{
lean_object* v_name_888_; uint8_t v_ty_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v_name_888_ = lean_ctor_get(v_t_881_, 0);
lean_inc_ref(v_name_888_);
v_ty_889_ = lean_ctor_get_uint8(v_t_881_, sizeof(void*)*1);
lean_dec_ref_known(v_t_881_, 1);
v___x_890_ = lean_box(v_ty_889_);
v___x_891_ = lean_apply_2(v_k_882_, v_name_888_, v___x_890_);
return v___x_891_;
}
case 5:
{
lean_object* v_name_892_; lean_object* v_args_893_; lean_object* v___x_894_; 
v_name_892_ = lean_ctor_get(v_t_881_, 0);
lean_inc_ref(v_name_892_);
v_args_893_ = lean_ctor_get(v_t_881_, 1);
lean_inc(v_args_893_);
lean_dec_ref_known(v_t_881_, 2);
v___x_894_ = lean_apply_2(v_k_882_, v_name_892_, v_args_893_);
return v___x_894_;
}
case 6:
{
uint8_t v_op_895_; lean_object* v_lhs_896_; lean_object* v_rhs_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v_op_895_ = lean_ctor_get_uint8(v_t_881_, sizeof(void*)*2);
v_lhs_896_ = lean_ctor_get(v_t_881_, 0);
lean_inc_ref(v_lhs_896_);
v_rhs_897_ = lean_ctor_get(v_t_881_, 1);
lean_inc_ref(v_rhs_897_);
lean_dec_ref_known(v_t_881_, 2);
v___x_898_ = lean_box(v_op_895_);
v___x_899_ = lean_apply_3(v_k_882_, v___x_898_, v_lhs_896_, v_rhs_897_);
return v___x_899_;
}
case 7:
{
uint8_t v_op_900_; lean_object* v_e_901_; lean_object* v___x_902_; lean_object* v___x_903_; 
v_op_900_ = lean_ctor_get_uint8(v_t_881_, sizeof(void*)*1);
v_e_901_ = lean_ctor_get(v_t_881_, 0);
lean_inc_ref(v_e_901_);
lean_dec_ref_known(v_t_881_, 1);
v___x_902_ = lean_box(v_op_900_);
v___x_903_ = lean_apply_2(v_k_882_, v___x_902_, v_e_901_);
return v___x_903_;
}
default: 
{
lean_object* v_text_904_; lean_object* v___x_905_; 
v_text_904_ = lean_ctor_get(v_t_881_, 0);
lean_inc_ref(v_text_904_);
lean_dec_ref(v_t_881_);
v___x_905_ = lean_apply_1(v_k_882_, v_text_904_);
return v___x_905_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorElim(lean_object* v_motive__1_906_, lean_object* v_ctorIdx_907_, lean_object* v_t_908_, lean_object* v_h_909_, lean_object* v_k_910_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_908_, v_k_910_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_ctorElim___boxed(lean_object* v_motive__1_912_, lean_object* v_ctorIdx_913_, lean_object* v_t_914_, lean_object* v_h_915_, lean_object* v_k_916_){
_start:
{
lean_object* v_res_917_; 
v_res_917_ = lp_abraxas_Abraxas_Expr_ctorElim(v_motive__1_912_, v_ctorIdx_913_, v_t_914_, v_h_915_, v_k_916_);
lean_dec(v_ctorIdx_913_);
return v_res_917_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_int_elim___redArg(lean_object* v_t_918_, lean_object* v_int_919_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_918_, v_int_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_int_elim(lean_object* v_motive__1_921_, lean_object* v_t_922_, lean_object* v_h_923_, lean_object* v_int_924_){
_start:
{
lean_object* v___x_925_; 
v___x_925_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_922_, v_int_924_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_float_elim___redArg(lean_object* v_t_926_, lean_object* v_float_927_){
_start:
{
lean_object* v___x_928_; 
v___x_928_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_926_, v_float_927_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_float_elim(lean_object* v_motive__1_929_, lean_object* v_t_930_, lean_object* v_h_931_, lean_object* v_float_932_){
_start:
{
lean_object* v___x_933_; 
v___x_933_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_930_, v_float_932_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bool_elim___redArg(lean_object* v_t_934_, lean_object* v_bool_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_934_, v_bool_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bool_elim(lean_object* v_motive__1_937_, lean_object* v_t_938_, lean_object* v_h_939_, lean_object* v_bool_940_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_938_, v_bool_940_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_string_elim___redArg(lean_object* v_t_942_, lean_object* v_string_943_){
_start:
{
lean_object* v___x_944_; 
v___x_944_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_942_, v_string_943_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_string_elim(lean_object* v_motive__1_945_, lean_object* v_t_946_, lean_object* v_h_947_, lean_object* v_string_948_){
_start:
{
lean_object* v___x_949_; 
v___x_949_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_946_, v_string_948_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_var_elim___redArg(lean_object* v_t_950_, lean_object* v_var_951_){
_start:
{
lean_object* v___x_952_; 
v___x_952_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_950_, v_var_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_var_elim(lean_object* v_motive__1_953_, lean_object* v_t_954_, lean_object* v_h_955_, lean_object* v_var_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_954_, v_var_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_call_elim___redArg(lean_object* v_t_958_, lean_object* v_call_959_){
_start:
{
lean_object* v___x_960_; 
v___x_960_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_958_, v_call_959_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_call_elim(lean_object* v_motive__1_961_, lean_object* v_t_962_, lean_object* v_h_963_, lean_object* v_call_964_){
_start:
{
lean_object* v___x_965_; 
v___x_965_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_962_, v_call_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bin_elim___redArg(lean_object* v_t_966_, lean_object* v_bin_967_){
_start:
{
lean_object* v___x_968_; 
v___x_968_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_966_, v_bin_967_);
return v___x_968_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_bin_elim(lean_object* v_motive__1_969_, lean_object* v_t_970_, lean_object* v_h_971_, lean_object* v_bin_972_){
_start:
{
lean_object* v___x_973_; 
v___x_973_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_970_, v_bin_972_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_un_elim___redArg(lean_object* v_t_974_, lean_object* v_un_975_){
_start:
{
lean_object* v___x_976_; 
v___x_976_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_974_, v_un_975_);
return v___x_976_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Expr_un_elim(lean_object* v_motive__1_977_, lean_object* v_t_978_, lean_object* v_h_979_, lean_object* v_un_980_){
_start:
{
lean_object* v___x_981_; 
v___x_981_ = lp_abraxas_Abraxas_Expr_ctorElim___redArg(v_t_978_, v_un_980_);
return v___x_981_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprExpr_repr___closed__3(void){
_start:
{
lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_988_ = lean_unsigned_to_nat(0u);
v___x_989_ = lean_nat_to_int(v___x_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_1029_, lean_object* v_x_1030_, lean_object* v_x_1031_){
_start:
{
if (lean_obj_tag(v_x_1031_) == 0)
{
lean_dec(v_x_1029_);
return v_x_1030_;
}
else
{
lean_object* v_head_1032_; lean_object* v_tail_1033_; lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1044_; 
v_head_1032_ = lean_ctor_get(v_x_1031_, 0);
v_tail_1033_ = lean_ctor_get(v_x_1031_, 1);
v_isSharedCheck_1044_ = !lean_is_exclusive(v_x_1031_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_1035_ = v_x_1031_;
v_isShared_1036_ = v_isSharedCheck_1044_;
goto v_resetjp_1034_;
}
else
{
lean_inc(v_tail_1033_);
lean_inc(v_head_1032_);
lean_dec(v_x_1031_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1044_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v___x_1038_; 
lean_inc(v_x_1029_);
if (v_isShared_1036_ == 0)
{
lean_ctor_set_tag(v___x_1035_, 5);
lean_ctor_set(v___x_1035_, 1, v_x_1029_);
lean_ctor_set(v___x_1035_, 0, v_x_1030_);
v___x_1038_ = v___x_1035_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v_x_1030_);
lean_ctor_set(v_reuseFailAlloc_1043_, 1, v_x_1029_);
v___x_1038_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1039_ = lean_unsigned_to_nat(0u);
v___x_1040_ = lp_abraxas_Abraxas_instReprExpr_repr(v_head_1032_, v___x_1039_);
v___x_1041_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1041_, 0, v___x_1038_);
lean_ctor_set(v___x_1041_, 1, v___x_1040_);
v_x_1030_ = v___x_1041_;
v_x_1031_ = v_tail_1033_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0_spec__1(lean_object* v_x_1045_, lean_object* v_x_1046_, lean_object* v_x_1047_){
_start:
{
if (lean_obj_tag(v_x_1047_) == 0)
{
lean_dec(v_x_1045_);
return v_x_1046_;
}
else
{
lean_object* v_head_1048_; lean_object* v_tail_1049_; lean_object* v___x_1051_; uint8_t v_isShared_1052_; uint8_t v_isSharedCheck_1060_; 
v_head_1048_ = lean_ctor_get(v_x_1047_, 0);
v_tail_1049_ = lean_ctor_get(v_x_1047_, 1);
v_isSharedCheck_1060_ = !lean_is_exclusive(v_x_1047_);
if (v_isSharedCheck_1060_ == 0)
{
v___x_1051_ = v_x_1047_;
v_isShared_1052_ = v_isSharedCheck_1060_;
goto v_resetjp_1050_;
}
else
{
lean_inc(v_tail_1049_);
lean_inc(v_head_1048_);
lean_dec(v_x_1047_);
v___x_1051_ = lean_box(0);
v_isShared_1052_ = v_isSharedCheck_1060_;
goto v_resetjp_1050_;
}
v_resetjp_1050_:
{
lean_object* v___x_1054_; 
lean_inc(v_x_1045_);
if (v_isShared_1052_ == 0)
{
lean_ctor_set_tag(v___x_1051_, 5);
lean_ctor_set(v___x_1051_, 1, v_x_1045_);
lean_ctor_set(v___x_1051_, 0, v_x_1046_);
v___x_1054_ = v___x_1051_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1059_; 
v_reuseFailAlloc_1059_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1059_, 0, v_x_1046_);
lean_ctor_set(v_reuseFailAlloc_1059_, 1, v_x_1045_);
v___x_1054_ = v_reuseFailAlloc_1059_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1055_ = lean_unsigned_to_nat(0u);
v___x_1056_ = lp_abraxas_Abraxas_instReprExpr_repr(v_head_1048_, v___x_1055_);
v___x_1057_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1057_, 0, v___x_1054_);
lean_ctor_set(v___x_1057_, 1, v___x_1056_);
v___x_1058_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0_spec__1_spec__2(v_x_1045_, v___x_1057_, v_tail_1049_);
return v___x_1058_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0(lean_object* v_x_1061_, lean_object* v_x_1062_){
_start:
{
if (lean_obj_tag(v_x_1061_) == 0)
{
lean_object* v___x_1063_; 
lean_dec(v_x_1062_);
v___x_1063_ = lean_box(0);
return v___x_1063_;
}
else
{
lean_object* v_tail_1064_; 
v_tail_1064_ = lean_ctor_get(v_x_1061_, 1);
if (lean_obj_tag(v_tail_1064_) == 0)
{
lean_object* v_head_1065_; lean_object* v___x_1066_; 
lean_dec(v_x_1062_);
v_head_1065_ = lean_ctor_get(v_x_1061_, 0);
lean_inc(v_head_1065_);
lean_dec_ref_known(v_x_1061_, 2);
v___x_1066_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0___lam__0(v_head_1065_);
return v___x_1066_;
}
else
{
lean_object* v_head_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
lean_inc(v_tail_1064_);
v_head_1067_ = lean_ctor_get(v_x_1061_, 0);
lean_inc(v_head_1067_);
lean_dec_ref_known(v_x_1061_, 2);
v___x_1068_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0___lam__0(v_head_1067_);
v___x_1069_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0_spec__1(v_x_1062_, v___x_1068_, v_tail_1064_);
return v___x_1069_;
}
}
}
}
static lean_object* _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___x_1071_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__2));
v___x_1072_ = lean_string_length(v___x_1071_);
return v___x_1072_;
}
}
static lean_object* _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1073_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__7, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__7_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__7);
v___x_1074_ = lean_nat_to_int(v___x_1073_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg(lean_object* v_a_1080_){
_start:
{
if (lean_obj_tag(v_a_1080_) == 0)
{
lean_object* v___x_1081_; 
v___x_1081_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_1081_;
}
else
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; uint8_t v___x_1090_; lean_object* v___x_1091_; 
v___x_1082_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_1083_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0(v_a_1080_, v___x_1082_);
v___x_1084_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_1085_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_1086_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1085_);
lean_ctor_set(v___x_1086_, 1, v___x_1083_);
v___x_1087_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_1088_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1086_);
lean_ctor_set(v___x_1088_, 1, v___x_1087_);
v___x_1089_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1084_);
lean_ctor_set(v___x_1089_, 1, v___x_1088_);
v___x_1090_ = 0;
v___x_1091_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1091_, 0, v___x_1089_);
lean_ctor_set_uint8(v___x_1091_, sizeof(void*)*1, v___x_1090_);
return v___x_1091_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExpr_repr(lean_object* v_x_1104_, lean_object* v_prec_1105_){
_start:
{
lean_object* v___y_1107_; lean_object* v___y_1108_; lean_object* v___y_1109_; 
switch(lean_obj_tag(v_x_1104_))
{
case 0:
{
lean_object* v_v_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1138_; 
v_v_1115_ = lean_ctor_get(v_x_1104_, 0);
v_isSharedCheck_1138_ = !lean_is_exclusive(v_x_1104_);
if (v_isSharedCheck_1138_ == 0)
{
v___x_1117_ = v_x_1104_;
v_isShared_1118_ = v_isSharedCheck_1138_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_v_1115_);
lean_dec(v_x_1104_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1138_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___y_1120_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1134_ = lean_unsigned_to_nat(1024u);
v___x_1135_ = lean_nat_dec_le(v___x_1134_, v_prec_1105_);
if (v___x_1135_ == 0)
{
lean_object* v___x_1136_; 
v___x_1136_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1120_ = v___x_1136_;
goto v___jp_1119_;
}
else
{
lean_object* v___x_1137_; 
v___x_1137_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1120_ = v___x_1137_;
goto v___jp_1119_;
}
v___jp_1119_:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; uint8_t v___x_1123_; 
v___x_1121_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__2));
v___x_1122_ = lean_obj_once(&lp_abraxas_Abraxas_instReprExpr_repr___closed__3, &lp_abraxas_Abraxas_instReprExpr_repr___closed__3_once, _init_lp_abraxas_Abraxas_instReprExpr_repr___closed__3);
v___x_1123_ = lean_int_dec_lt(v_v_1115_, v___x_1122_);
if (v___x_1123_ == 0)
{
lean_object* v___x_1124_; lean_object* v___x_1126_; 
v___x_1124_ = l_Int_repr(v_v_1115_);
lean_dec(v_v_1115_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set_tag(v___x_1117_, 3);
lean_ctor_set(v___x_1117_, 0, v___x_1124_);
v___x_1126_ = v___x_1117_;
goto v_reusejp_1125_;
}
else
{
lean_object* v_reuseFailAlloc_1127_; 
v_reuseFailAlloc_1127_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1127_, 0, v___x_1124_);
v___x_1126_ = v_reuseFailAlloc_1127_;
goto v_reusejp_1125_;
}
v_reusejp_1125_:
{
v___y_1107_ = v___y_1120_;
v___y_1108_ = v___x_1121_;
v___y_1109_ = v___x_1126_;
goto v___jp_1106_;
}
}
else
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1131_; 
v___x_1128_ = lean_unsigned_to_nat(1024u);
v___x_1129_ = l_Int_repr(v_v_1115_);
lean_dec(v_v_1115_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set_tag(v___x_1117_, 3);
lean_ctor_set(v___x_1117_, 0, v___x_1129_);
v___x_1131_ = v___x_1117_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v___x_1129_);
v___x_1131_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
lean_object* v___x_1132_; 
v___x_1132_ = l_Repr_addAppParen(v___x_1131_, v___x_1128_);
v___y_1107_ = v___y_1120_;
v___y_1108_ = v___x_1121_;
v___y_1109_ = v___x_1132_;
goto v___jp_1106_;
}
}
}
}
}
case 1:
{
lean_object* v_text_1139_; lean_object* v___x_1141_; uint8_t v_isShared_1142_; uint8_t v_isSharedCheck_1159_; 
v_text_1139_ = lean_ctor_get(v_x_1104_, 0);
v_isSharedCheck_1159_ = !lean_is_exclusive(v_x_1104_);
if (v_isSharedCheck_1159_ == 0)
{
v___x_1141_ = v_x_1104_;
v_isShared_1142_ = v_isSharedCheck_1159_;
goto v_resetjp_1140_;
}
else
{
lean_inc(v_text_1139_);
lean_dec(v_x_1104_);
v___x_1141_ = lean_box(0);
v_isShared_1142_ = v_isSharedCheck_1159_;
goto v_resetjp_1140_;
}
v_resetjp_1140_:
{
lean_object* v___y_1144_; lean_object* v___x_1155_; uint8_t v___x_1156_; 
v___x_1155_ = lean_unsigned_to_nat(1024u);
v___x_1156_ = lean_nat_dec_le(v___x_1155_, v_prec_1105_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; 
v___x_1157_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1144_ = v___x_1157_;
goto v___jp_1143_;
}
else
{
lean_object* v___x_1158_; 
v___x_1158_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1144_ = v___x_1158_;
goto v___jp_1143_;
}
v___jp_1143_:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1148_; 
v___x_1145_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__6));
v___x_1146_ = l_String_quote(v_text_1139_);
if (v_isShared_1142_ == 0)
{
lean_ctor_set_tag(v___x_1141_, 3);
lean_ctor_set(v___x_1141_, 0, v___x_1146_);
v___x_1148_ = v___x_1141_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v___x_1146_);
v___x_1148_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; uint8_t v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1149_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1149_, 0, v___x_1145_);
lean_ctor_set(v___x_1149_, 1, v___x_1148_);
lean_inc(v___y_1144_);
v___x_1150_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1150_, 0, v___y_1144_);
lean_ctor_set(v___x_1150_, 1, v___x_1149_);
v___x_1151_ = 0;
v___x_1152_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1152_, 0, v___x_1150_);
lean_ctor_set_uint8(v___x_1152_, sizeof(void*)*1, v___x_1151_);
v___x_1153_ = l_Repr_addAppParen(v___x_1152_, v_prec_1105_);
return v___x_1153_;
}
}
}
}
case 2:
{
uint8_t v_v_1160_; lean_object* v___y_1162_; lean_object* v___x_1170_; uint8_t v___x_1171_; 
v_v_1160_ = lean_ctor_get_uint8(v_x_1104_, 0);
lean_dec_ref_known(v_x_1104_, 0);
v___x_1170_ = lean_unsigned_to_nat(1024u);
v___x_1171_ = lean_nat_dec_le(v___x_1170_, v_prec_1105_);
if (v___x_1171_ == 0)
{
lean_object* v___x_1172_; 
v___x_1172_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1162_ = v___x_1172_;
goto v___jp_1161_;
}
else
{
lean_object* v___x_1173_; 
v___x_1173_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1162_ = v___x_1173_;
goto v___jp_1161_;
}
v___jp_1161_:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; uint8_t v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
v___x_1163_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__9));
v___x_1164_ = l_Bool_repr___redArg(v_v_1160_);
v___x_1165_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1165_, 0, v___x_1163_);
lean_ctor_set(v___x_1165_, 1, v___x_1164_);
lean_inc(v___y_1162_);
v___x_1166_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1166_, 0, v___y_1162_);
lean_ctor_set(v___x_1166_, 1, v___x_1165_);
v___x_1167_ = 0;
v___x_1168_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1168_, 0, v___x_1166_);
lean_ctor_set_uint8(v___x_1168_, sizeof(void*)*1, v___x_1167_);
v___x_1169_ = l_Repr_addAppParen(v___x_1168_, v_prec_1105_);
return v___x_1169_;
}
}
case 3:
{
lean_object* v_v_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1194_; 
v_v_1174_ = lean_ctor_get(v_x_1104_, 0);
v_isSharedCheck_1194_ = !lean_is_exclusive(v_x_1104_);
if (v_isSharedCheck_1194_ == 0)
{
v___x_1176_ = v_x_1104_;
v_isShared_1177_ = v_isSharedCheck_1194_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_v_1174_);
lean_dec(v_x_1104_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1194_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___y_1179_; lean_object* v___x_1190_; uint8_t v___x_1191_; 
v___x_1190_ = lean_unsigned_to_nat(1024u);
v___x_1191_ = lean_nat_dec_le(v___x_1190_, v_prec_1105_);
if (v___x_1191_ == 0)
{
lean_object* v___x_1192_; 
v___x_1192_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1179_ = v___x_1192_;
goto v___jp_1178_;
}
else
{
lean_object* v___x_1193_; 
v___x_1193_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1179_ = v___x_1193_;
goto v___jp_1178_;
}
v___jp_1178_:
{
lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1183_; 
v___x_1180_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__12));
v___x_1181_ = l_String_quote(v_v_1174_);
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 0, v___x_1181_);
v___x_1183_ = v___x_1176_;
goto v_reusejp_1182_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v___x_1181_);
v___x_1183_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1182_;
}
v_reusejp_1182_:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; uint8_t v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1180_);
lean_ctor_set(v___x_1184_, 1, v___x_1183_);
lean_inc(v___y_1179_);
v___x_1185_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1185_, 0, v___y_1179_);
lean_ctor_set(v___x_1185_, 1, v___x_1184_);
v___x_1186_ = 0;
v___x_1187_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1187_, 0, v___x_1185_);
lean_ctor_set_uint8(v___x_1187_, sizeof(void*)*1, v___x_1186_);
v___x_1188_ = l_Repr_addAppParen(v___x_1187_, v_prec_1105_);
return v___x_1188_;
}
}
}
}
case 4:
{
lean_object* v_name_1195_; uint8_t v_ty_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1221_; 
v_name_1195_ = lean_ctor_get(v_x_1104_, 0);
v_ty_1196_ = lean_ctor_get_uint8(v_x_1104_, sizeof(void*)*1);
v_isSharedCheck_1221_ = !lean_is_exclusive(v_x_1104_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1198_ = v_x_1104_;
v_isShared_1199_ = v_isSharedCheck_1221_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_name_1195_);
lean_dec(v_x_1104_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1221_;
goto v_resetjp_1197_;
}
v_resetjp_1197_:
{
lean_object* v___y_1201_; lean_object* v___x_1217_; uint8_t v___x_1218_; 
v___x_1217_ = lean_unsigned_to_nat(1024u);
v___x_1218_ = lean_nat_dec_le(v___x_1217_, v_prec_1105_);
if (v___x_1218_ == 0)
{
lean_object* v___x_1219_; 
v___x_1219_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1201_ = v___x_1219_;
goto v___jp_1200_;
}
else
{
lean_object* v___x_1220_; 
v___x_1220_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1201_ = v___x_1220_;
goto v___jp_1200_;
}
v___jp_1200_:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; uint8_t v___x_1212_; lean_object* v___x_1214_; 
v___x_1202_ = lean_box(1);
v___x_1203_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__15));
v___x_1204_ = l_String_quote(v_name_1195_);
v___x_1205_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1204_);
v___x_1206_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1203_);
lean_ctor_set(v___x_1206_, 1, v___x_1205_);
v___x_1207_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1207_, 0, v___x_1206_);
lean_ctor_set(v___x_1207_, 1, v___x_1202_);
v___x_1208_ = lean_unsigned_to_nat(1024u);
v___x_1209_ = lp_abraxas_Abraxas_instReprTy_repr(v_ty_1196_, v___x_1208_);
v___x_1210_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1207_);
lean_ctor_set(v___x_1210_, 1, v___x_1209_);
lean_inc(v___y_1201_);
v___x_1211_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1211_, 0, v___y_1201_);
lean_ctor_set(v___x_1211_, 1, v___x_1210_);
v___x_1212_ = 0;
if (v_isShared_1199_ == 0)
{
lean_ctor_set_tag(v___x_1198_, 6);
lean_ctor_set(v___x_1198_, 0, v___x_1211_);
v___x_1214_ = v___x_1198_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___x_1211_);
v___x_1214_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
lean_object* v___x_1215_; 
lean_ctor_set_uint8(v___x_1214_, sizeof(void*)*1, v___x_1212_);
v___x_1215_ = l_Repr_addAppParen(v___x_1214_, v_prec_1105_);
return v___x_1215_;
}
}
}
}
case 5:
{
lean_object* v_name_1222_; lean_object* v_args_1223_; lean_object* v___x_1225_; uint8_t v_isShared_1226_; uint8_t v_isSharedCheck_1247_; 
v_name_1222_ = lean_ctor_get(v_x_1104_, 0);
v_args_1223_ = lean_ctor_get(v_x_1104_, 1);
v_isSharedCheck_1247_ = !lean_is_exclusive(v_x_1104_);
if (v_isSharedCheck_1247_ == 0)
{
v___x_1225_ = v_x_1104_;
v_isShared_1226_ = v_isSharedCheck_1247_;
goto v_resetjp_1224_;
}
else
{
lean_inc(v_args_1223_);
lean_inc(v_name_1222_);
lean_dec(v_x_1104_);
v___x_1225_ = lean_box(0);
v_isShared_1226_ = v_isSharedCheck_1247_;
goto v_resetjp_1224_;
}
v_resetjp_1224_:
{
lean_object* v___y_1228_; lean_object* v___x_1243_; uint8_t v___x_1244_; 
v___x_1243_ = lean_unsigned_to_nat(1024u);
v___x_1244_ = lean_nat_dec_le(v___x_1243_, v_prec_1105_);
if (v___x_1244_ == 0)
{
lean_object* v___x_1245_; 
v___x_1245_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1228_ = v___x_1245_;
goto v___jp_1227_;
}
else
{
lean_object* v___x_1246_; 
v___x_1246_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1228_ = v___x_1246_;
goto v___jp_1227_;
}
v___jp_1227_:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1234_; 
v___x_1229_ = lean_box(1);
v___x_1230_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__18));
v___x_1231_ = l_String_quote(v_name_1222_);
v___x_1232_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1231_);
if (v_isShared_1226_ == 0)
{
lean_ctor_set(v___x_1225_, 1, v___x_1232_);
lean_ctor_set(v___x_1225_, 0, v___x_1230_);
v___x_1234_ = v___x_1225_;
goto v_reusejp_1233_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v___x_1230_);
lean_ctor_set(v_reuseFailAlloc_1242_, 1, v___x_1232_);
v___x_1234_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1233_;
}
v_reusejp_1233_:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; uint8_t v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; 
v___x_1235_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1234_);
lean_ctor_set(v___x_1235_, 1, v___x_1229_);
v___x_1236_ = lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg(v_args_1223_);
v___x_1237_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1235_);
lean_ctor_set(v___x_1237_, 1, v___x_1236_);
lean_inc(v___y_1228_);
v___x_1238_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1238_, 0, v___y_1228_);
lean_ctor_set(v___x_1238_, 1, v___x_1237_);
v___x_1239_ = 0;
v___x_1240_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1240_, 0, v___x_1238_);
lean_ctor_set_uint8(v___x_1240_, sizeof(void*)*1, v___x_1239_);
v___x_1241_ = l_Repr_addAppParen(v___x_1240_, v_prec_1105_);
return v___x_1241_;
}
}
}
}
case 6:
{
uint8_t v_op_1248_; lean_object* v_lhs_1249_; lean_object* v_rhs_1250_; lean_object* v___x_1251_; lean_object* v___y_1253_; uint8_t v___x_1268_; 
v_op_1248_ = lean_ctor_get_uint8(v_x_1104_, sizeof(void*)*2);
v_lhs_1249_ = lean_ctor_get(v_x_1104_, 0);
lean_inc_ref(v_lhs_1249_);
v_rhs_1250_ = lean_ctor_get(v_x_1104_, 1);
lean_inc_ref(v_rhs_1250_);
lean_dec_ref_known(v_x_1104_, 2);
v___x_1251_ = lean_unsigned_to_nat(1024u);
v___x_1268_ = lean_nat_dec_le(v___x_1251_, v_prec_1105_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; 
v___x_1269_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1253_ = v___x_1269_;
goto v___jp_1252_;
}
else
{
lean_object* v___x_1270_; 
v___x_1270_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1253_ = v___x_1270_;
goto v___jp_1252_;
}
v___jp_1252_:
{
lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; uint8_t v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v___x_1254_ = lean_box(1);
v___x_1255_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__21));
v___x_1256_ = lp_abraxas_Abraxas_instReprBinOp_repr(v_op_1248_, v___x_1251_);
v___x_1257_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1257_, 0, v___x_1255_);
lean_ctor_set(v___x_1257_, 1, v___x_1256_);
v___x_1258_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1258_, 0, v___x_1257_);
lean_ctor_set(v___x_1258_, 1, v___x_1254_);
v___x_1259_ = lp_abraxas_Abraxas_instReprExpr_repr(v_lhs_1249_, v___x_1251_);
v___x_1260_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1260_, 0, v___x_1258_);
lean_ctor_set(v___x_1260_, 1, v___x_1259_);
v___x_1261_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1261_, 0, v___x_1260_);
lean_ctor_set(v___x_1261_, 1, v___x_1254_);
v___x_1262_ = lp_abraxas_Abraxas_instReprExpr_repr(v_rhs_1250_, v___x_1251_);
v___x_1263_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1263_, 0, v___x_1261_);
lean_ctor_set(v___x_1263_, 1, v___x_1262_);
lean_inc(v___y_1253_);
v___x_1264_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1264_, 0, v___y_1253_);
lean_ctor_set(v___x_1264_, 1, v___x_1263_);
v___x_1265_ = 0;
v___x_1266_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1266_, 0, v___x_1264_);
lean_ctor_set_uint8(v___x_1266_, sizeof(void*)*1, v___x_1265_);
v___x_1267_ = l_Repr_addAppParen(v___x_1266_, v_prec_1105_);
return v___x_1267_;
}
}
default: 
{
uint8_t v_op_1271_; lean_object* v_e_1272_; lean_object* v___x_1274_; uint8_t v_isShared_1275_; uint8_t v_isSharedCheck_1295_; 
v_op_1271_ = lean_ctor_get_uint8(v_x_1104_, sizeof(void*)*1);
v_e_1272_ = lean_ctor_get(v_x_1104_, 0);
v_isSharedCheck_1295_ = !lean_is_exclusive(v_x_1104_);
if (v_isSharedCheck_1295_ == 0)
{
v___x_1274_ = v_x_1104_;
v_isShared_1275_ = v_isSharedCheck_1295_;
goto v_resetjp_1273_;
}
else
{
lean_inc(v_e_1272_);
lean_dec(v_x_1104_);
v___x_1274_ = lean_box(0);
v_isShared_1275_ = v_isSharedCheck_1295_;
goto v_resetjp_1273_;
}
v_resetjp_1273_:
{
lean_object* v___x_1276_; lean_object* v___y_1278_; uint8_t v___x_1292_; 
v___x_1276_ = lean_unsigned_to_nat(1024u);
v___x_1292_ = lean_nat_dec_le(v___x_1276_, v_prec_1105_);
if (v___x_1292_ == 0)
{
lean_object* v___x_1293_; 
v___x_1293_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1278_ = v___x_1293_;
goto v___jp_1277_;
}
else
{
lean_object* v___x_1294_; 
v___x_1294_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1278_ = v___x_1294_;
goto v___jp_1277_;
}
v___jp_1277_:
{
lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; uint8_t v___x_1287_; lean_object* v___x_1289_; 
v___x_1279_ = lean_box(1);
v___x_1280_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExpr_repr___closed__24));
v___x_1281_ = lp_abraxas_Abraxas_instReprUnOp_repr(v_op_1271_, v___x_1276_);
v___x_1282_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1282_, 0, v___x_1280_);
lean_ctor_set(v___x_1282_, 1, v___x_1281_);
v___x_1283_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1282_);
lean_ctor_set(v___x_1283_, 1, v___x_1279_);
v___x_1284_ = lp_abraxas_Abraxas_instReprExpr_repr(v_e_1272_, v___x_1276_);
v___x_1285_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1283_);
lean_ctor_set(v___x_1285_, 1, v___x_1284_);
lean_inc(v___y_1278_);
v___x_1286_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1286_, 0, v___y_1278_);
lean_ctor_set(v___x_1286_, 1, v___x_1285_);
v___x_1287_ = 0;
if (v_isShared_1275_ == 0)
{
lean_ctor_set_tag(v___x_1274_, 6);
lean_ctor_set(v___x_1274_, 0, v___x_1286_);
v___x_1289_ = v___x_1274_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v___x_1286_);
v___x_1289_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
lean_object* v___x_1290_; 
lean_ctor_set_uint8(v___x_1289_, sizeof(void*)*1, v___x_1287_);
v___x_1290_ = l_Repr_addAppParen(v___x_1289_, v_prec_1105_);
return v___x_1290_;
}
}
}
}
}
v___jp_1106_:
{
lean_object* v___x_1110_; lean_object* v___x_1111_; uint8_t v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
lean_inc(v___y_1108_);
v___x_1110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1110_, 0, v___y_1108_);
lean_ctor_set(v___x_1110_, 1, v___y_1109_);
lean_inc(v___y_1107_);
v___x_1111_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1111_, 0, v___y_1107_);
lean_ctor_set(v___x_1111_, 1, v___x_1110_);
v___x_1112_ = 0;
v___x_1113_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1113_, 0, v___x_1111_);
lean_ctor_set_uint8(v___x_1113_, sizeof(void*)*1, v___x_1112_);
v___x_1114_ = l_Repr_addAppParen(v___x_1113_, v_prec_1105_);
return v___x_1114_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0___lam__0(lean_object* v___y_1296_){
_start:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1297_ = lean_unsigned_to_nat(0u);
v___x_1298_ = lp_abraxas_Abraxas_instReprExpr_repr(v___y_1296_, v___x_1297_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExpr_repr___boxed(lean_object* v_x_1299_, lean_object* v_prec_1300_){
_start:
{
lean_object* v_res_1301_; 
v_res_1301_ = lp_abraxas_Abraxas_instReprExpr_repr(v_x_1299_, v_prec_1300_);
lean_dec(v_prec_1300_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0(lean_object* v_a_1302_, lean_object* v_n_1303_){
_start:
{
lean_object* v___x_1304_; 
v___x_1304_ = lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg(v_a_1302_);
return v___x_1304_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___boxed(lean_object* v_a_1305_, lean_object* v_n_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0(v_a_1305_, v_n_1306_);
lean_dec(v_n_1306_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorIdx___impl(lean_object* v_x_1310_){
_start:
{
lean_object* v___x_1311_; 
v___x_1311_ = lean_obj_tag_nat(v_x_1310_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorIdx___impl___boxed(lean_object* v_x_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = lp_abraxas_Abraxas_Stmt_ctorIdx___impl(v_x_1312_);
lean_dec(v_x_1312_);
return v_res_1313_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorElim___redArg(lean_object* v_t_1314_, lean_object* v_k_1315_){
_start:
{
switch(lean_obj_tag(v_t_1314_))
{
case 0:
{
lean_object* v_name_1316_; uint8_t v_ty_1317_; uint8_t v_isMut_1318_; lean_object* v_value_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; 
v_name_1316_ = lean_ctor_get(v_t_1314_, 0);
lean_inc_ref(v_name_1316_);
v_ty_1317_ = lean_ctor_get_uint8(v_t_1314_, sizeof(void*)*2);
v_isMut_1318_ = lean_ctor_get_uint8(v_t_1314_, sizeof(void*)*2 + 1);
v_value_1319_ = lean_ctor_get(v_t_1314_, 1);
lean_inc_ref(v_value_1319_);
lean_dec_ref_known(v_t_1314_, 2);
v___x_1320_ = lean_box(v_ty_1317_);
v___x_1321_ = lean_box(v_isMut_1318_);
v___x_1322_ = lean_apply_4(v_k_1315_, v_name_1316_, v___x_1320_, v___x_1321_, v_value_1319_);
return v___x_1322_;
}
case 1:
{
lean_object* v_name_1323_; lean_object* v_value_1324_; lean_object* v___x_1325_; 
v_name_1323_ = lean_ctor_get(v_t_1314_, 0);
lean_inc_ref(v_name_1323_);
v_value_1324_ = lean_ctor_get(v_t_1314_, 1);
lean_inc_ref(v_value_1324_);
lean_dec_ref_known(v_t_1314_, 2);
v___x_1325_ = lean_apply_2(v_k_1315_, v_name_1323_, v_value_1324_);
return v___x_1325_;
}
case 2:
{
lean_object* v_value_1326_; lean_object* v___x_1327_; 
v_value_1326_ = lean_ctor_get(v_t_1314_, 0);
lean_inc_ref(v_value_1326_);
lean_dec_ref_known(v_t_1314_, 1);
v___x_1327_ = lean_apply_1(v_k_1315_, v_value_1326_);
return v___x_1327_;
}
case 3:
{
lean_object* v_name_1328_; lean_object* v_args_1329_; lean_object* v___x_1330_; 
v_name_1328_ = lean_ctor_get(v_t_1314_, 0);
lean_inc_ref(v_name_1328_);
v_args_1329_ = lean_ctor_get(v_t_1314_, 1);
lean_inc(v_args_1329_);
lean_dec_ref_known(v_t_1314_, 2);
v___x_1330_ = lean_apply_2(v_k_1315_, v_name_1328_, v_args_1329_);
return v___x_1330_;
}
case 4:
{
lean_object* v_value_1331_; lean_object* v___x_1332_; 
v_value_1331_ = lean_ctor_get(v_t_1314_, 0);
lean_inc(v_value_1331_);
lean_dec_ref_known(v_t_1314_, 1);
v___x_1332_ = lean_apply_1(v_k_1315_, v_value_1331_);
return v___x_1332_;
}
case 5:
{
lean_object* v_cond_1333_; lean_object* v_thenBody_1334_; lean_object* v_elseBody_1335_; lean_object* v___x_1336_; 
v_cond_1333_ = lean_ctor_get(v_t_1314_, 0);
lean_inc_ref(v_cond_1333_);
v_thenBody_1334_ = lean_ctor_get(v_t_1314_, 1);
lean_inc(v_thenBody_1334_);
v_elseBody_1335_ = lean_ctor_get(v_t_1314_, 2);
lean_inc(v_elseBody_1335_);
lean_dec_ref_known(v_t_1314_, 3);
v___x_1336_ = lean_apply_3(v_k_1315_, v_cond_1333_, v_thenBody_1334_, v_elseBody_1335_);
return v___x_1336_;
}
case 6:
{
lean_object* v_cond_1337_; lean_object* v_body_1338_; lean_object* v___x_1339_; 
v_cond_1337_ = lean_ctor_get(v_t_1314_, 0);
lean_inc_ref(v_cond_1337_);
v_body_1338_ = lean_ctor_get(v_t_1314_, 1);
lean_inc(v_body_1338_);
lean_dec_ref_known(v_t_1314_, 2);
v___x_1339_ = lean_apply_2(v_k_1315_, v_cond_1337_, v_body_1338_);
return v___x_1339_;
}
default: 
{
lean_dec(v_t_1314_);
return v_k_1315_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorElim(lean_object* v_motive__1_1340_, lean_object* v_ctorIdx_1341_, lean_object* v_t_1342_, lean_object* v_h_1343_, lean_object* v_k_1344_){
_start:
{
lean_object* v___x_1345_; 
v___x_1345_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1342_, v_k_1344_);
return v___x_1345_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ctorElim___boxed(lean_object* v_motive__1_1346_, lean_object* v_ctorIdx_1347_, lean_object* v_t_1348_, lean_object* v_h_1349_, lean_object* v_k_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = lp_abraxas_Abraxas_Stmt_ctorElim(v_motive__1_1346_, v_ctorIdx_1347_, v_t_1348_, v_h_1349_, v_k_1350_);
lean_dec(v_ctorIdx_1347_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_varBind_elim___redArg(lean_object* v_t_1352_, lean_object* v_varBind_1353_){
_start:
{
lean_object* v___x_1354_; 
v___x_1354_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1352_, v_varBind_1353_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_varBind_elim(lean_object* v_motive__1_1355_, lean_object* v_t_1356_, lean_object* v_h_1357_, lean_object* v_varBind_1358_){
_start:
{
lean_object* v___x_1359_; 
v___x_1359_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1356_, v_varBind_1358_);
return v___x_1359_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_set_elim___redArg(lean_object* v_t_1360_, lean_object* v_set_1361_){
_start:
{
lean_object* v___x_1362_; 
v___x_1362_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1360_, v_set_1361_);
return v___x_1362_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_set_elim(lean_object* v_motive__1_1363_, lean_object* v_t_1364_, lean_object* v_h_1365_, lean_object* v_set_1366_){
_start:
{
lean_object* v___x_1367_; 
v___x_1367_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1364_, v_set_1366_);
return v___x_1367_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_print_elim___redArg(lean_object* v_t_1368_, lean_object* v_print_1369_){
_start:
{
lean_object* v___x_1370_; 
v___x_1370_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1368_, v_print_1369_);
return v___x_1370_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_print_elim(lean_object* v_motive__1_1371_, lean_object* v_t_1372_, lean_object* v_h_1373_, lean_object* v_print_1374_){
_start:
{
lean_object* v___x_1375_; 
v___x_1375_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1372_, v_print_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_callStmt_elim___redArg(lean_object* v_t_1376_, lean_object* v_callStmt_1377_){
_start:
{
lean_object* v___x_1378_; 
v___x_1378_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1376_, v_callStmt_1377_);
return v___x_1378_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_callStmt_elim(lean_object* v_motive__1_1379_, lean_object* v_t_1380_, lean_object* v_h_1381_, lean_object* v_callStmt_1382_){
_start:
{
lean_object* v___x_1383_; 
v___x_1383_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1380_, v_callStmt_1382_);
return v___x_1383_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_returnStmt_elim___redArg(lean_object* v_t_1384_, lean_object* v_returnStmt_1385_){
_start:
{
lean_object* v___x_1386_; 
v___x_1386_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1384_, v_returnStmt_1385_);
return v___x_1386_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_returnStmt_elim(lean_object* v_motive__1_1387_, lean_object* v_t_1388_, lean_object* v_h_1389_, lean_object* v_returnStmt_1390_){
_start:
{
lean_object* v___x_1391_; 
v___x_1391_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1388_, v_returnStmt_1390_);
return v___x_1391_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ifStmt_elim___redArg(lean_object* v_t_1392_, lean_object* v_ifStmt_1393_){
_start:
{
lean_object* v___x_1394_; 
v___x_1394_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1392_, v_ifStmt_1393_);
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_ifStmt_elim(lean_object* v_motive__1_1395_, lean_object* v_t_1396_, lean_object* v_h_1397_, lean_object* v_ifStmt_1398_){
_start:
{
lean_object* v___x_1399_; 
v___x_1399_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1396_, v_ifStmt_1398_);
return v___x_1399_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_whileStmt_elim___redArg(lean_object* v_t_1400_, lean_object* v_whileStmt_1401_){
_start:
{
lean_object* v___x_1402_; 
v___x_1402_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1400_, v_whileStmt_1401_);
return v___x_1402_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_whileStmt_elim(lean_object* v_motive__1_1403_, lean_object* v_t_1404_, lean_object* v_h_1405_, lean_object* v_whileStmt_1406_){
_start:
{
lean_object* v___x_1407_; 
v___x_1407_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1404_, v_whileStmt_1406_);
return v___x_1407_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_breakStmt_elim___redArg(lean_object* v_t_1408_, lean_object* v_breakStmt_1409_){
_start:
{
lean_object* v___x_1410_; 
v___x_1410_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1408_, v_breakStmt_1409_);
return v___x_1410_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_breakStmt_elim(lean_object* v_motive__1_1411_, lean_object* v_t_1412_, lean_object* v_h_1413_, lean_object* v_breakStmt_1414_){
_start:
{
lean_object* v___x_1415_; 
v___x_1415_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1412_, v_breakStmt_1414_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_continueStmt_elim___redArg(lean_object* v_t_1416_, lean_object* v_continueStmt_1417_){
_start:
{
lean_object* v___x_1418_; 
v___x_1418_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1416_, v_continueStmt_1417_);
return v___x_1418_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Stmt_continueStmt_elim(lean_object* v_motive__1_1419_, lean_object* v_t_1420_, lean_object* v_h_1421_, lean_object* v_continueStmt_1422_){
_start:
{
lean_object* v___x_1423_; 
v___x_1423_ = lp_abraxas_Abraxas_Stmt_ctorElim___redArg(v_t_1420_, v_continueStmt_1422_);
return v___x_1423_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1(lean_object* v_x_1430_, lean_object* v_x_1431_){
_start:
{
if (lean_obj_tag(v_x_1430_) == 0)
{
lean_object* v___x_1432_; 
v___x_1432_ = ((lean_object*)(lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__1));
return v___x_1432_;
}
else
{
lean_object* v_val_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; 
v_val_1433_ = lean_ctor_get(v_x_1430_, 0);
lean_inc(v_val_1433_);
lean_dec_ref_known(v_x_1430_, 1);
v___x_1434_ = ((lean_object*)(lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___closed__3));
v___x_1435_ = lean_unsigned_to_nat(1024u);
v___x_1436_ = lp_abraxas_Abraxas_instReprExpr_repr(v_val_1433_, v___x_1435_);
v___x_1437_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1437_, 0, v___x_1434_);
lean_ctor_set(v___x_1437_, 1, v___x_1436_);
v___x_1438_ = l_Repr_addAppParen(v___x_1437_, v_x_1431_);
return v___x_1438_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1___boxed(lean_object* v_x_1439_, lean_object* v_x_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1(v_x_1439_, v_x_1440_);
lean_dec(v_x_1440_);
return v_res_1441_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0___redArg(lean_object* v_a_1442_){
_start:
{
if (lean_obj_tag(v_a_1442_) == 0)
{
lean_object* v___x_1443_; 
v___x_1443_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_1443_;
}
else
{
lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; uint8_t v___x_1452_; lean_object* v___x_1453_; 
v___x_1444_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_1445_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprExpr_repr_spec__0_spec__0(v_a_1442_, v___x_1444_);
v___x_1446_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_1447_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_1448_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1448_, 0, v___x_1447_);
lean_ctor_set(v___x_1448_, 1, v___x_1445_);
v___x_1449_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_1450_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1450_, 0, v___x_1448_);
lean_ctor_set(v___x_1450_, 1, v___x_1449_);
v___x_1451_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1451_, 0, v___x_1446_);
lean_ctor_set(v___x_1451_, 1, v___x_1450_);
v___x_1452_ = 0;
v___x_1453_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1453_, 0, v___x_1451_);
lean_ctor_set_uint8(v___x_1453_, sizeof(void*)*1, v___x_1452_);
return v___x_1453_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2_spec__3_spec__4(lean_object* v_x_1496_, lean_object* v_x_1497_, lean_object* v_x_1498_){
_start:
{
if (lean_obj_tag(v_x_1498_) == 0)
{
lean_dec(v_x_1496_);
return v_x_1497_;
}
else
{
lean_object* v_head_1499_; lean_object* v_tail_1500_; lean_object* v___x_1502_; uint8_t v_isShared_1503_; uint8_t v_isSharedCheck_1511_; 
v_head_1499_ = lean_ctor_get(v_x_1498_, 0);
v_tail_1500_ = lean_ctor_get(v_x_1498_, 1);
v_isSharedCheck_1511_ = !lean_is_exclusive(v_x_1498_);
if (v_isSharedCheck_1511_ == 0)
{
v___x_1502_ = v_x_1498_;
v_isShared_1503_ = v_isSharedCheck_1511_;
goto v_resetjp_1501_;
}
else
{
lean_inc(v_tail_1500_);
lean_inc(v_head_1499_);
lean_dec(v_x_1498_);
v___x_1502_ = lean_box(0);
v_isShared_1503_ = v_isSharedCheck_1511_;
goto v_resetjp_1501_;
}
v_resetjp_1501_:
{
lean_object* v___x_1505_; 
lean_inc(v_x_1496_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set_tag(v___x_1502_, 5);
lean_ctor_set(v___x_1502_, 1, v_x_1496_);
lean_ctor_set(v___x_1502_, 0, v_x_1497_);
v___x_1505_ = v___x_1502_;
goto v_reusejp_1504_;
}
else
{
lean_object* v_reuseFailAlloc_1510_; 
v_reuseFailAlloc_1510_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1510_, 0, v_x_1497_);
lean_ctor_set(v_reuseFailAlloc_1510_, 1, v_x_1496_);
v___x_1505_ = v_reuseFailAlloc_1510_;
goto v_reusejp_1504_;
}
v_reusejp_1504_:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; 
v___x_1506_ = lean_unsigned_to_nat(0u);
v___x_1507_ = lp_abraxas_Abraxas_instReprStmt_repr(v_head_1499_, v___x_1506_);
v___x_1508_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1508_, 0, v___x_1505_);
lean_ctor_set(v___x_1508_, 1, v___x_1507_);
v_x_1497_ = v___x_1508_;
v_x_1498_ = v_tail_1500_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2_spec__3(lean_object* v_x_1512_, lean_object* v_x_1513_, lean_object* v_x_1514_){
_start:
{
if (lean_obj_tag(v_x_1514_) == 0)
{
lean_dec(v_x_1512_);
return v_x_1513_;
}
else
{
lean_object* v_head_1515_; lean_object* v_tail_1516_; lean_object* v___x_1518_; uint8_t v_isShared_1519_; uint8_t v_isSharedCheck_1527_; 
v_head_1515_ = lean_ctor_get(v_x_1514_, 0);
v_tail_1516_ = lean_ctor_get(v_x_1514_, 1);
v_isSharedCheck_1527_ = !lean_is_exclusive(v_x_1514_);
if (v_isSharedCheck_1527_ == 0)
{
v___x_1518_ = v_x_1514_;
v_isShared_1519_ = v_isSharedCheck_1527_;
goto v_resetjp_1517_;
}
else
{
lean_inc(v_tail_1516_);
lean_inc(v_head_1515_);
lean_dec(v_x_1514_);
v___x_1518_ = lean_box(0);
v_isShared_1519_ = v_isSharedCheck_1527_;
goto v_resetjp_1517_;
}
v_resetjp_1517_:
{
lean_object* v___x_1521_; 
lean_inc(v_x_1512_);
if (v_isShared_1519_ == 0)
{
lean_ctor_set_tag(v___x_1518_, 5);
lean_ctor_set(v___x_1518_, 1, v_x_1512_);
lean_ctor_set(v___x_1518_, 0, v_x_1513_);
v___x_1521_ = v___x_1518_;
goto v_reusejp_1520_;
}
else
{
lean_object* v_reuseFailAlloc_1526_; 
v_reuseFailAlloc_1526_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1526_, 0, v_x_1513_);
lean_ctor_set(v_reuseFailAlloc_1526_, 1, v_x_1512_);
v___x_1521_ = v_reuseFailAlloc_1526_;
goto v_reusejp_1520_;
}
v_reusejp_1520_:
{
lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; 
v___x_1522_ = lean_unsigned_to_nat(0u);
v___x_1523_ = lp_abraxas_Abraxas_instReprStmt_repr(v_head_1515_, v___x_1522_);
v___x_1524_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1524_, 0, v___x_1521_);
lean_ctor_set(v___x_1524_, 1, v___x_1523_);
v___x_1525_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2_spec__3_spec__4(v_x_1512_, v___x_1524_, v_tail_1516_);
return v___x_1525_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2(lean_object* v_x_1528_, lean_object* v_x_1529_){
_start:
{
if (lean_obj_tag(v_x_1528_) == 0)
{
lean_object* v___x_1530_; 
lean_dec(v_x_1529_);
v___x_1530_ = lean_box(0);
return v___x_1530_;
}
else
{
lean_object* v_tail_1531_; 
v_tail_1531_ = lean_ctor_get(v_x_1528_, 1);
if (lean_obj_tag(v_tail_1531_) == 0)
{
lean_object* v_head_1532_; lean_object* v___x_1533_; 
lean_dec(v_x_1529_);
v_head_1532_ = lean_ctor_get(v_x_1528_, 0);
lean_inc(v_head_1532_);
lean_dec_ref_known(v_x_1528_, 2);
v___x_1533_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2___lam__0(v_head_1532_);
return v___x_1533_;
}
else
{
lean_object* v_head_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; 
lean_inc(v_tail_1531_);
v_head_1534_ = lean_ctor_get(v_x_1528_, 0);
lean_inc(v_head_1534_);
lean_dec_ref_known(v_x_1528_, 2);
v___x_1535_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2___lam__0(v_head_1534_);
v___x_1536_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2_spec__3(v_x_1529_, v___x_1535_, v_tail_1531_);
return v___x_1536_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___redArg(lean_object* v_a_1537_){
_start:
{
if (lean_obj_tag(v_a_1537_) == 0)
{
lean_object* v___x_1538_; 
v___x_1538_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_1538_;
}
else
{
lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; uint8_t v___x_1547_; lean_object* v___x_1548_; 
v___x_1539_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_1540_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2(v_a_1537_, v___x_1539_);
v___x_1541_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_1542_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_1543_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1543_, 0, v___x_1542_);
lean_ctor_set(v___x_1543_, 1, v___x_1540_);
v___x_1544_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_1545_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1545_, 0, v___x_1543_);
lean_ctor_set(v___x_1545_, 1, v___x_1544_);
v___x_1546_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1546_, 0, v___x_1541_);
lean_ctor_set(v___x_1546_, 1, v___x_1545_);
v___x_1547_ = 0;
v___x_1548_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1548_, 0, v___x_1546_);
lean_ctor_set_uint8(v___x_1548_, sizeof(void*)*1, v___x_1547_);
return v___x_1548_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprStmt_repr(lean_object* v_x_1555_, lean_object* v_prec_1556_){
_start:
{
lean_object* v___y_1558_; lean_object* v___y_1565_; 
switch(lean_obj_tag(v_x_1555_))
{
case 0:
{
lean_object* v_name_1571_; uint8_t v_ty_1572_; uint8_t v_isMut_1573_; lean_object* v_value_1574_; lean_object* v___y_1576_; lean_object* v___x_1596_; uint8_t v___x_1597_; 
v_name_1571_ = lean_ctor_get(v_x_1555_, 0);
lean_inc_ref(v_name_1571_);
v_ty_1572_ = lean_ctor_get_uint8(v_x_1555_, sizeof(void*)*2);
v_isMut_1573_ = lean_ctor_get_uint8(v_x_1555_, sizeof(void*)*2 + 1);
v_value_1574_ = lean_ctor_get(v_x_1555_, 1);
lean_inc_ref(v_value_1574_);
lean_dec_ref_known(v_x_1555_, 2);
v___x_1596_ = lean_unsigned_to_nat(1024u);
v___x_1597_ = lean_nat_dec_le(v___x_1596_, v_prec_1556_);
if (v___x_1597_ == 0)
{
lean_object* v___x_1598_; 
v___x_1598_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1576_ = v___x_1598_;
goto v___jp_1575_;
}
else
{
lean_object* v___x_1599_; 
v___x_1599_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1576_ = v___x_1599_;
goto v___jp_1575_;
}
v___jp_1575_:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; uint8_t v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; 
v___x_1577_ = lean_box(1);
v___x_1578_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__6));
v___x_1579_ = l_String_quote(v_name_1571_);
v___x_1580_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1579_);
v___x_1581_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1578_);
lean_ctor_set(v___x_1581_, 1, v___x_1580_);
v___x_1582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1581_);
lean_ctor_set(v___x_1582_, 1, v___x_1577_);
v___x_1583_ = lean_unsigned_to_nat(1024u);
v___x_1584_ = lp_abraxas_Abraxas_instReprTy_repr(v_ty_1572_, v___x_1583_);
v___x_1585_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1585_, 0, v___x_1582_);
lean_ctor_set(v___x_1585_, 1, v___x_1584_);
v___x_1586_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1586_, 0, v___x_1585_);
lean_ctor_set(v___x_1586_, 1, v___x_1577_);
v___x_1587_ = l_Bool_repr___redArg(v_isMut_1573_);
v___x_1588_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1588_, 0, v___x_1586_);
lean_ctor_set(v___x_1588_, 1, v___x_1587_);
v___x_1589_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1589_, 0, v___x_1588_);
lean_ctor_set(v___x_1589_, 1, v___x_1577_);
v___x_1590_ = lp_abraxas_Abraxas_instReprExpr_repr(v_value_1574_, v___x_1583_);
v___x_1591_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1591_, 0, v___x_1589_);
lean_ctor_set(v___x_1591_, 1, v___x_1590_);
lean_inc(v___y_1576_);
v___x_1592_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1592_, 0, v___y_1576_);
lean_ctor_set(v___x_1592_, 1, v___x_1591_);
v___x_1593_ = 0;
v___x_1594_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1594_, 0, v___x_1592_);
lean_ctor_set_uint8(v___x_1594_, sizeof(void*)*1, v___x_1593_);
v___x_1595_ = l_Repr_addAppParen(v___x_1594_, v_prec_1556_);
return v___x_1595_;
}
}
case 1:
{
lean_object* v_name_1600_; lean_object* v_value_1601_; lean_object* v___x_1603_; uint8_t v_isShared_1604_; uint8_t v_isSharedCheck_1626_; 
v_name_1600_ = lean_ctor_get(v_x_1555_, 0);
v_value_1601_ = lean_ctor_get(v_x_1555_, 1);
v_isSharedCheck_1626_ = !lean_is_exclusive(v_x_1555_);
if (v_isSharedCheck_1626_ == 0)
{
v___x_1603_ = v_x_1555_;
v_isShared_1604_ = v_isSharedCheck_1626_;
goto v_resetjp_1602_;
}
else
{
lean_inc(v_value_1601_);
lean_inc(v_name_1600_);
lean_dec(v_x_1555_);
v___x_1603_ = lean_box(0);
v_isShared_1604_ = v_isSharedCheck_1626_;
goto v_resetjp_1602_;
}
v_resetjp_1602_:
{
lean_object* v___y_1606_; lean_object* v___x_1622_; uint8_t v___x_1623_; 
v___x_1622_ = lean_unsigned_to_nat(1024u);
v___x_1623_ = lean_nat_dec_le(v___x_1622_, v_prec_1556_);
if (v___x_1623_ == 0)
{
lean_object* v___x_1624_; 
v___x_1624_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1606_ = v___x_1624_;
goto v___jp_1605_;
}
else
{
lean_object* v___x_1625_; 
v___x_1625_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1606_ = v___x_1625_;
goto v___jp_1605_;
}
v___jp_1605_:
{
lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1612_; 
v___x_1607_ = lean_box(1);
v___x_1608_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__9));
v___x_1609_ = l_String_quote(v_name_1600_);
v___x_1610_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1610_, 0, v___x_1609_);
if (v_isShared_1604_ == 0)
{
lean_ctor_set_tag(v___x_1603_, 5);
lean_ctor_set(v___x_1603_, 1, v___x_1610_);
lean_ctor_set(v___x_1603_, 0, v___x_1608_);
v___x_1612_ = v___x_1603_;
goto v_reusejp_1611_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v___x_1608_);
lean_ctor_set(v_reuseFailAlloc_1621_, 1, v___x_1610_);
v___x_1612_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1611_;
}
v_reusejp_1611_:
{
lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; uint8_t v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; 
v___x_1613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1613_, 0, v___x_1612_);
lean_ctor_set(v___x_1613_, 1, v___x_1607_);
v___x_1614_ = lean_unsigned_to_nat(1024u);
v___x_1615_ = lp_abraxas_Abraxas_instReprExpr_repr(v_value_1601_, v___x_1614_);
v___x_1616_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1616_, 0, v___x_1613_);
lean_ctor_set(v___x_1616_, 1, v___x_1615_);
lean_inc(v___y_1606_);
v___x_1617_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1617_, 0, v___y_1606_);
lean_ctor_set(v___x_1617_, 1, v___x_1616_);
v___x_1618_ = 0;
v___x_1619_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1619_, 0, v___x_1617_);
lean_ctor_set_uint8(v___x_1619_, sizeof(void*)*1, v___x_1618_);
v___x_1620_ = l_Repr_addAppParen(v___x_1619_, v_prec_1556_);
return v___x_1620_;
}
}
}
}
case 2:
{
lean_object* v_value_1627_; lean_object* v___y_1629_; lean_object* v___x_1638_; uint8_t v___x_1639_; 
v_value_1627_ = lean_ctor_get(v_x_1555_, 0);
lean_inc_ref(v_value_1627_);
lean_dec_ref_known(v_x_1555_, 1);
v___x_1638_ = lean_unsigned_to_nat(1024u);
v___x_1639_ = lean_nat_dec_le(v___x_1638_, v_prec_1556_);
if (v___x_1639_ == 0)
{
lean_object* v___x_1640_; 
v___x_1640_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1629_ = v___x_1640_;
goto v___jp_1628_;
}
else
{
lean_object* v___x_1641_; 
v___x_1641_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1629_ = v___x_1641_;
goto v___jp_1628_;
}
v___jp_1628_:
{
lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; uint8_t v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; 
v___x_1630_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__12));
v___x_1631_ = lean_unsigned_to_nat(1024u);
v___x_1632_ = lp_abraxas_Abraxas_instReprExpr_repr(v_value_1627_, v___x_1631_);
v___x_1633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1633_, 0, v___x_1630_);
lean_ctor_set(v___x_1633_, 1, v___x_1632_);
lean_inc(v___y_1629_);
v___x_1634_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1634_, 0, v___y_1629_);
lean_ctor_set(v___x_1634_, 1, v___x_1633_);
v___x_1635_ = 0;
v___x_1636_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1636_, 0, v___x_1634_);
lean_ctor_set_uint8(v___x_1636_, sizeof(void*)*1, v___x_1635_);
v___x_1637_ = l_Repr_addAppParen(v___x_1636_, v_prec_1556_);
return v___x_1637_;
}
}
case 3:
{
lean_object* v_name_1642_; lean_object* v_args_1643_; lean_object* v___x_1645_; uint8_t v_isShared_1646_; uint8_t v_isSharedCheck_1667_; 
v_name_1642_ = lean_ctor_get(v_x_1555_, 0);
v_args_1643_ = lean_ctor_get(v_x_1555_, 1);
v_isSharedCheck_1667_ = !lean_is_exclusive(v_x_1555_);
if (v_isSharedCheck_1667_ == 0)
{
v___x_1645_ = v_x_1555_;
v_isShared_1646_ = v_isSharedCheck_1667_;
goto v_resetjp_1644_;
}
else
{
lean_inc(v_args_1643_);
lean_inc(v_name_1642_);
lean_dec(v_x_1555_);
v___x_1645_ = lean_box(0);
v_isShared_1646_ = v_isSharedCheck_1667_;
goto v_resetjp_1644_;
}
v_resetjp_1644_:
{
lean_object* v___y_1648_; lean_object* v___x_1663_; uint8_t v___x_1664_; 
v___x_1663_ = lean_unsigned_to_nat(1024u);
v___x_1664_ = lean_nat_dec_le(v___x_1663_, v_prec_1556_);
if (v___x_1664_ == 0)
{
lean_object* v___x_1665_; 
v___x_1665_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1648_ = v___x_1665_;
goto v___jp_1647_;
}
else
{
lean_object* v___x_1666_; 
v___x_1666_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1648_ = v___x_1666_;
goto v___jp_1647_;
}
v___jp_1647_:
{
lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1654_; 
v___x_1649_ = lean_box(1);
v___x_1650_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__15));
v___x_1651_ = l_String_quote(v_name_1642_);
v___x_1652_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1652_, 0, v___x_1651_);
if (v_isShared_1646_ == 0)
{
lean_ctor_set_tag(v___x_1645_, 5);
lean_ctor_set(v___x_1645_, 1, v___x_1652_);
lean_ctor_set(v___x_1645_, 0, v___x_1650_);
v___x_1654_ = v___x_1645_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1662_; 
v_reuseFailAlloc_1662_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1662_, 0, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1662_, 1, v___x_1652_);
v___x_1654_ = v_reuseFailAlloc_1662_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; uint8_t v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; 
v___x_1655_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1655_, 0, v___x_1654_);
lean_ctor_set(v___x_1655_, 1, v___x_1649_);
v___x_1656_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0___redArg(v_args_1643_);
v___x_1657_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1657_, 0, v___x_1655_);
lean_ctor_set(v___x_1657_, 1, v___x_1656_);
lean_inc(v___y_1648_);
v___x_1658_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1658_, 0, v___y_1648_);
lean_ctor_set(v___x_1658_, 1, v___x_1657_);
v___x_1659_ = 0;
v___x_1660_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1660_, 0, v___x_1658_);
lean_ctor_set_uint8(v___x_1660_, sizeof(void*)*1, v___x_1659_);
v___x_1661_ = l_Repr_addAppParen(v___x_1660_, v_prec_1556_);
return v___x_1661_;
}
}
}
}
case 4:
{
lean_object* v_value_1668_; lean_object* v___y_1670_; lean_object* v___x_1679_; uint8_t v___x_1680_; 
v_value_1668_ = lean_ctor_get(v_x_1555_, 0);
lean_inc(v_value_1668_);
lean_dec_ref_known(v_x_1555_, 1);
v___x_1679_ = lean_unsigned_to_nat(1024u);
v___x_1680_ = lean_nat_dec_le(v___x_1679_, v_prec_1556_);
if (v___x_1680_ == 0)
{
lean_object* v___x_1681_; 
v___x_1681_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1670_ = v___x_1681_;
goto v___jp_1669_;
}
else
{
lean_object* v___x_1682_; 
v___x_1682_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1670_ = v___x_1682_;
goto v___jp_1669_;
}
v___jp_1669_:
{
lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; uint8_t v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; 
v___x_1671_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__18));
v___x_1672_ = lean_unsigned_to_nat(1024u);
v___x_1673_ = lp_abraxas_Option_repr___at___00Abraxas_instReprStmt_repr_spec__1(v_value_1668_, v___x_1672_);
v___x_1674_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1674_, 0, v___x_1671_);
lean_ctor_set(v___x_1674_, 1, v___x_1673_);
lean_inc(v___y_1670_);
v___x_1675_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1675_, 0, v___y_1670_);
lean_ctor_set(v___x_1675_, 1, v___x_1674_);
v___x_1676_ = 0;
v___x_1677_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1677_, 0, v___x_1675_);
lean_ctor_set_uint8(v___x_1677_, sizeof(void*)*1, v___x_1676_);
v___x_1678_ = l_Repr_addAppParen(v___x_1677_, v_prec_1556_);
return v___x_1678_;
}
}
case 5:
{
lean_object* v_cond_1683_; lean_object* v_thenBody_1684_; lean_object* v_elseBody_1685_; lean_object* v___y_1687_; lean_object* v___x_1703_; uint8_t v___x_1704_; 
v_cond_1683_ = lean_ctor_get(v_x_1555_, 0);
lean_inc_ref(v_cond_1683_);
v_thenBody_1684_ = lean_ctor_get(v_x_1555_, 1);
lean_inc(v_thenBody_1684_);
v_elseBody_1685_ = lean_ctor_get(v_x_1555_, 2);
lean_inc(v_elseBody_1685_);
lean_dec_ref_known(v_x_1555_, 3);
v___x_1703_ = lean_unsigned_to_nat(1024u);
v___x_1704_ = lean_nat_dec_le(v___x_1703_, v_prec_1556_);
if (v___x_1704_ == 0)
{
lean_object* v___x_1705_; 
v___x_1705_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1687_ = v___x_1705_;
goto v___jp_1686_;
}
else
{
lean_object* v___x_1706_; 
v___x_1706_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1687_ = v___x_1706_;
goto v___jp_1686_;
}
v___jp_1686_:
{
lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; uint8_t v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; 
v___x_1688_ = lean_box(1);
v___x_1689_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__21));
v___x_1690_ = lean_unsigned_to_nat(1024u);
v___x_1691_ = lp_abraxas_Abraxas_instReprExpr_repr(v_cond_1683_, v___x_1690_);
v___x_1692_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1692_, 0, v___x_1689_);
lean_ctor_set(v___x_1692_, 1, v___x_1691_);
v___x_1693_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1693_, 0, v___x_1692_);
lean_ctor_set(v___x_1693_, 1, v___x_1688_);
v___x_1694_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___redArg(v_thenBody_1684_);
v___x_1695_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1695_, 0, v___x_1693_);
lean_ctor_set(v___x_1695_, 1, v___x_1694_);
v___x_1696_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1696_, 0, v___x_1695_);
lean_ctor_set(v___x_1696_, 1, v___x_1688_);
v___x_1697_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___redArg(v_elseBody_1685_);
v___x_1698_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1698_, 0, v___x_1696_);
lean_ctor_set(v___x_1698_, 1, v___x_1697_);
lean_inc(v___y_1687_);
v___x_1699_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1699_, 0, v___y_1687_);
lean_ctor_set(v___x_1699_, 1, v___x_1698_);
v___x_1700_ = 0;
v___x_1701_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1701_, 0, v___x_1699_);
lean_ctor_set_uint8(v___x_1701_, sizeof(void*)*1, v___x_1700_);
v___x_1702_ = l_Repr_addAppParen(v___x_1701_, v_prec_1556_);
return v___x_1702_;
}
}
case 6:
{
lean_object* v_cond_1707_; lean_object* v_body_1708_; lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1732_; 
v_cond_1707_ = lean_ctor_get(v_x_1555_, 0);
v_body_1708_ = lean_ctor_get(v_x_1555_, 1);
v_isSharedCheck_1732_ = !lean_is_exclusive(v_x_1555_);
if (v_isSharedCheck_1732_ == 0)
{
v___x_1710_ = v_x_1555_;
v_isShared_1711_ = v_isSharedCheck_1732_;
goto v_resetjp_1709_;
}
else
{
lean_inc(v_body_1708_);
lean_inc(v_cond_1707_);
lean_dec(v_x_1555_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1732_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v___y_1713_; lean_object* v___x_1728_; uint8_t v___x_1729_; 
v___x_1728_ = lean_unsigned_to_nat(1024u);
v___x_1729_ = lean_nat_dec_le(v___x_1728_, v_prec_1556_);
if (v___x_1729_ == 0)
{
lean_object* v___x_1730_; 
v___x_1730_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1713_ = v___x_1730_;
goto v___jp_1712_;
}
else
{
lean_object* v___x_1731_; 
v___x_1731_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1713_ = v___x_1731_;
goto v___jp_1712_;
}
v___jp_1712_:
{
lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1719_; 
v___x_1714_ = lean_box(1);
v___x_1715_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__24));
v___x_1716_ = lean_unsigned_to_nat(1024u);
v___x_1717_ = lp_abraxas_Abraxas_instReprExpr_repr(v_cond_1707_, v___x_1716_);
if (v_isShared_1711_ == 0)
{
lean_ctor_set_tag(v___x_1710_, 5);
lean_ctor_set(v___x_1710_, 1, v___x_1717_);
lean_ctor_set(v___x_1710_, 0, v___x_1715_);
v___x_1719_ = v___x_1710_;
goto v_reusejp_1718_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v___x_1715_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v___x_1717_);
v___x_1719_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1718_;
}
v_reusejp_1718_:
{
lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; uint8_t v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; 
v___x_1720_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1720_, 0, v___x_1719_);
lean_ctor_set(v___x_1720_, 1, v___x_1714_);
v___x_1721_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___redArg(v_body_1708_);
v___x_1722_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1720_);
lean_ctor_set(v___x_1722_, 1, v___x_1721_);
lean_inc(v___y_1713_);
v___x_1723_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1723_, 0, v___y_1713_);
lean_ctor_set(v___x_1723_, 1, v___x_1722_);
v___x_1724_ = 0;
v___x_1725_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1725_, 0, v___x_1723_);
lean_ctor_set_uint8(v___x_1725_, sizeof(void*)*1, v___x_1724_);
v___x_1726_ = l_Repr_addAppParen(v___x_1725_, v_prec_1556_);
return v___x_1726_;
}
}
}
}
case 7:
{
lean_object* v___x_1733_; uint8_t v___x_1734_; 
v___x_1733_ = lean_unsigned_to_nat(1024u);
v___x_1734_ = lean_nat_dec_le(v___x_1733_, v_prec_1556_);
if (v___x_1734_ == 0)
{
lean_object* v___x_1735_; 
v___x_1735_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1558_ = v___x_1735_;
goto v___jp_1557_;
}
else
{
lean_object* v___x_1736_; 
v___x_1736_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1558_ = v___x_1736_;
goto v___jp_1557_;
}
}
default: 
{
lean_object* v___x_1737_; uint8_t v___x_1738_; 
v___x_1737_ = lean_unsigned_to_nat(1024u);
v___x_1738_ = lean_nat_dec_le(v___x_1737_, v_prec_1556_);
if (v___x_1738_ == 0)
{
lean_object* v___x_1739_; 
v___x_1739_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__10, &lp_abraxas_Abraxas_instReprTy_repr___closed__10_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__10);
v___y_1565_ = v___x_1739_;
goto v___jp_1564_;
}
else
{
lean_object* v___x_1740_; 
v___x_1740_ = lean_obj_once(&lp_abraxas_Abraxas_instReprTy_repr___closed__11, &lp_abraxas_Abraxas_instReprTy_repr___closed__11_once, _init_lp_abraxas_Abraxas_instReprTy_repr___closed__11);
v___y_1565_ = v___x_1740_;
goto v___jp_1564_;
}
}
}
v___jp_1557_:
{
lean_object* v___x_1559_; lean_object* v___x_1560_; uint8_t v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; 
v___x_1559_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__1));
lean_inc(v___y_1558_);
v___x_1560_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1560_, 0, v___y_1558_);
lean_ctor_set(v___x_1560_, 1, v___x_1559_);
v___x_1561_ = 0;
v___x_1562_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1562_, 0, v___x_1560_);
lean_ctor_set_uint8(v___x_1562_, sizeof(void*)*1, v___x_1561_);
v___x_1563_ = l_Repr_addAppParen(v___x_1562_, v_prec_1556_);
return v___x_1563_;
}
v___jp_1564_:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; uint8_t v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; 
v___x_1566_ = ((lean_object*)(lp_abraxas_Abraxas_instReprStmt_repr___closed__3));
lean_inc(v___y_1565_);
v___x_1567_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1567_, 0, v___y_1565_);
lean_ctor_set(v___x_1567_, 1, v___x_1566_);
v___x_1568_ = 0;
v___x_1569_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1569_, 0, v___x_1567_);
lean_ctor_set_uint8(v___x_1569_, sizeof(void*)*1, v___x_1568_);
v___x_1570_ = l_Repr_addAppParen(v___x_1569_, v_prec_1556_);
return v___x_1570_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2___lam__0(lean_object* v___y_1741_){
_start:
{
lean_object* v___x_1742_; lean_object* v___x_1743_; 
v___x_1742_ = lean_unsigned_to_nat(0u);
v___x_1743_ = lp_abraxas_Abraxas_instReprStmt_repr(v___y_1741_, v___x_1742_);
return v___x_1743_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprStmt_repr___boxed(lean_object* v_x_1744_, lean_object* v_prec_1745_){
_start:
{
lean_object* v_res_1746_; 
v_res_1746_ = lp_abraxas_Abraxas_instReprStmt_repr(v_x_1744_, v_prec_1745_);
lean_dec(v_prec_1745_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0(lean_object* v_a_1747_, lean_object* v_n_1748_){
_start:
{
lean_object* v___x_1749_; 
v___x_1749_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0___redArg(v_a_1747_);
return v___x_1749_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0___boxed(lean_object* v_a_1750_, lean_object* v_n_1751_){
_start:
{
lean_object* v_res_1752_; 
v_res_1752_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__0(v_a_1750_, v_n_1751_);
lean_dec(v_n_1751_);
return v_res_1752_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2(lean_object* v_a_1753_, lean_object* v_n_1754_){
_start:
{
lean_object* v___x_1755_; 
v___x_1755_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___redArg(v_a_1753_);
return v___x_1755_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2___boxed(lean_object* v_a_1756_, lean_object* v_n_1757_){
_start:
{
lean_object* v_res_1758_; 
v_res_1758_ = lp_abraxas_List_repr___at___00Abraxas_instReprStmt_repr_spec__2(v_a_1756_, v_n_1757_);
lean_dec(v_n_1757_);
return v_res_1758_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1774_; lean_object* v___x_1775_; 
v___x_1774_ = lean_unsigned_to_nat(8u);
v___x_1775_ = lean_nat_to_int(v___x_1774_);
return v___x_1775_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1779_; lean_object* v___x_1780_; 
v___x_1779_ = lean_unsigned_to_nat(6u);
v___x_1780_ = lean_nat_to_int(v___x_1779_);
return v___x_1780_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_1782_; lean_object* v___x_1783_; 
v___x_1782_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__0));
v___x_1783_ = lean_string_length(v___x_1782_);
return v___x_1783_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_1784_; lean_object* v___x_1785_; 
v___x_1784_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__12, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__12_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__12);
v___x_1785_ = lean_nat_to_int(v___x_1784_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprParam_repr___redArg(lean_object* v_x_1790_){
_start:
{
lean_object* v_name_1791_; uint8_t v_ty_1792_; lean_object* v___x_1794_; uint8_t v_isShared_1795_; uint8_t v_isSharedCheck_1827_; 
v_name_1791_ = lean_ctor_get(v_x_1790_, 0);
v_ty_1792_ = lean_ctor_get_uint8(v_x_1790_, sizeof(void*)*1);
v_isSharedCheck_1827_ = !lean_is_exclusive(v_x_1790_);
if (v_isSharedCheck_1827_ == 0)
{
v___x_1794_ = v_x_1790_;
v_isShared_1795_ = v_isSharedCheck_1827_;
goto v_resetjp_1793_;
}
else
{
lean_inc(v_name_1791_);
lean_dec(v_x_1790_);
v___x_1794_ = lean_box(0);
v_isShared_1795_ = v_isSharedCheck_1827_;
goto v_resetjp_1793_;
}
v_resetjp_1793_:
{
lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; uint8_t v___x_1802_; lean_object* v___x_1804_; 
v___x_1796_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5));
v___x_1797_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__6));
v___x_1798_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7);
v___x_1799_ = l_String_quote(v_name_1791_);
v___x_1800_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1800_, 0, v___x_1799_);
v___x_1801_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1801_, 0, v___x_1798_);
lean_ctor_set(v___x_1801_, 1, v___x_1800_);
v___x_1802_ = 0;
if (v_isShared_1795_ == 0)
{
lean_ctor_set_tag(v___x_1794_, 6);
lean_ctor_set(v___x_1794_, 0, v___x_1801_);
v___x_1804_ = v___x_1794_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v___x_1801_);
v___x_1804_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; 
lean_ctor_set_uint8(v___x_1804_, sizeof(void*)*1, v___x_1802_);
v___x_1805_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1805_, 0, v___x_1797_);
lean_ctor_set(v___x_1805_, 1, v___x_1804_);
v___x_1806_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4));
v___x_1807_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1807_, 0, v___x_1805_);
lean_ctor_set(v___x_1807_, 1, v___x_1806_);
v___x_1808_ = lean_box(1);
v___x_1809_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1809_, 0, v___x_1807_);
lean_ctor_set(v___x_1809_, 1, v___x_1808_);
v___x_1810_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__9));
v___x_1811_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1809_);
lean_ctor_set(v___x_1811_, 1, v___x_1810_);
v___x_1812_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1812_, 0, v___x_1811_);
lean_ctor_set(v___x_1812_, 1, v___x_1796_);
v___x_1813_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__10, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__10_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__10);
v___x_1814_ = lean_unsigned_to_nat(0u);
v___x_1815_ = lp_abraxas_Abraxas_instReprTy_repr(v_ty_1792_, v___x_1814_);
v___x_1816_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1816_, 0, v___x_1813_);
lean_ctor_set(v___x_1816_, 1, v___x_1815_);
v___x_1817_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1817_, 0, v___x_1816_);
lean_ctor_set_uint8(v___x_1817_, sizeof(void*)*1, v___x_1802_);
v___x_1818_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1818_, 0, v___x_1812_);
lean_ctor_set(v___x_1818_, 1, v___x_1817_);
v___x_1819_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13);
v___x_1820_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__14));
v___x_1821_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1820_);
lean_ctor_set(v___x_1821_, 1, v___x_1818_);
v___x_1822_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__15));
v___x_1823_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1821_);
lean_ctor_set(v___x_1823_, 1, v___x_1822_);
v___x_1824_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1824_, 0, v___x_1819_);
lean_ctor_set(v___x_1824_, 1, v___x_1823_);
v___x_1825_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1825_, 0, v___x_1824_);
lean_ctor_set_uint8(v___x_1825_, sizeof(void*)*1, v___x_1802_);
return v___x_1825_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprParam_repr(lean_object* v_x_1828_, lean_object* v_prec_1829_){
_start:
{
lean_object* v___x_1830_; 
v___x_1830_ = lp_abraxas_Abraxas_instReprParam_repr___redArg(v_x_1828_);
return v___x_1830_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprParam_repr___boxed(lean_object* v_x_1831_, lean_object* v_prec_1832_){
_start:
{
lean_object* v_res_1833_; 
v_res_1833_ = lp_abraxas_Abraxas_instReprParam_repr(v_x_1831_, v_prec_1832_);
lean_dec(v_prec_1832_);
return v_res_1833_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1836_, lean_object* v_x_1837_, lean_object* v_x_1838_){
_start:
{
if (lean_obj_tag(v_x_1838_) == 0)
{
lean_dec(v_x_1836_);
return v_x_1837_;
}
else
{
lean_object* v_head_1839_; lean_object* v_tail_1840_; lean_object* v___x_1842_; uint8_t v_isShared_1843_; uint8_t v_isSharedCheck_1850_; 
v_head_1839_ = lean_ctor_get(v_x_1838_, 0);
v_tail_1840_ = lean_ctor_get(v_x_1838_, 1);
v_isSharedCheck_1850_ = !lean_is_exclusive(v_x_1838_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1842_ = v_x_1838_;
v_isShared_1843_ = v_isSharedCheck_1850_;
goto v_resetjp_1841_;
}
else
{
lean_inc(v_tail_1840_);
lean_inc(v_head_1839_);
lean_dec(v_x_1838_);
v___x_1842_ = lean_box(0);
v_isShared_1843_ = v_isSharedCheck_1850_;
goto v_resetjp_1841_;
}
v_resetjp_1841_:
{
lean_object* v___x_1845_; 
lean_inc(v_x_1836_);
if (v_isShared_1843_ == 0)
{
lean_ctor_set_tag(v___x_1842_, 5);
lean_ctor_set(v___x_1842_, 1, v_x_1836_);
lean_ctor_set(v___x_1842_, 0, v_x_1837_);
v___x_1845_ = v___x_1842_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_x_1837_);
lean_ctor_set(v_reuseFailAlloc_1849_, 1, v_x_1836_);
v___x_1845_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1846_ = lp_abraxas_Abraxas_instReprParam_repr___redArg(v_head_1839_);
v___x_1847_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1847_, 0, v___x_1845_);
lean_ctor_set(v___x_1847_, 1, v___x_1846_);
v_x_1837_ = v___x_1847_;
v_x_1838_ = v_tail_1840_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0_spec__1(lean_object* v_x_1851_, lean_object* v_x_1852_, lean_object* v_x_1853_){
_start:
{
if (lean_obj_tag(v_x_1853_) == 0)
{
lean_dec(v_x_1851_);
return v_x_1852_;
}
else
{
lean_object* v_head_1854_; lean_object* v_tail_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1865_; 
v_head_1854_ = lean_ctor_get(v_x_1853_, 0);
v_tail_1855_ = lean_ctor_get(v_x_1853_, 1);
v_isSharedCheck_1865_ = !lean_is_exclusive(v_x_1853_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1857_ = v_x_1853_;
v_isShared_1858_ = v_isSharedCheck_1865_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_tail_1855_);
lean_inc(v_head_1854_);
lean_dec(v_x_1853_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1865_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v___x_1860_; 
lean_inc(v_x_1851_);
if (v_isShared_1858_ == 0)
{
lean_ctor_set_tag(v___x_1857_, 5);
lean_ctor_set(v___x_1857_, 1, v_x_1851_);
lean_ctor_set(v___x_1857_, 0, v_x_1852_);
v___x_1860_ = v___x_1857_;
goto v_reusejp_1859_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v_x_1852_);
lean_ctor_set(v_reuseFailAlloc_1864_, 1, v_x_1851_);
v___x_1860_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1859_;
}
v_reusejp_1859_:
{
lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1861_ = lp_abraxas_Abraxas_instReprParam_repr___redArg(v_head_1854_);
v___x_1862_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1862_, 0, v___x_1860_);
lean_ctor_set(v___x_1862_, 1, v___x_1861_);
v___x_1863_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0_spec__1_spec__3(v_x_1851_, v___x_1862_, v_tail_1855_);
return v___x_1863_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0(lean_object* v_x_1866_, lean_object* v_x_1867_){
_start:
{
if (lean_obj_tag(v_x_1866_) == 0)
{
lean_object* v___x_1868_; 
lean_dec(v_x_1867_);
v___x_1868_ = lean_box(0);
return v___x_1868_;
}
else
{
lean_object* v_tail_1869_; 
v_tail_1869_ = lean_ctor_get(v_x_1866_, 1);
if (lean_obj_tag(v_tail_1869_) == 0)
{
lean_object* v_head_1870_; lean_object* v___x_1871_; 
lean_dec(v_x_1867_);
v_head_1870_ = lean_ctor_get(v_x_1866_, 0);
lean_inc(v_head_1870_);
lean_dec_ref_known(v_x_1866_, 2);
v___x_1871_ = lp_abraxas_Abraxas_instReprParam_repr___redArg(v_head_1870_);
return v___x_1871_;
}
else
{
lean_object* v_head_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; 
lean_inc(v_tail_1869_);
v_head_1872_ = lean_ctor_get(v_x_1866_, 0);
lean_inc(v_head_1872_);
lean_dec_ref_known(v_x_1866_, 2);
v___x_1873_ = lp_abraxas_Abraxas_instReprParam_repr___redArg(v_head_1872_);
v___x_1874_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0_spec__1(v_x_1867_, v___x_1873_, v_tail_1869_);
return v___x_1874_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0___redArg(lean_object* v_a_1875_){
_start:
{
if (lean_obj_tag(v_a_1875_) == 0)
{
lean_object* v___x_1876_; 
v___x_1876_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_1876_;
}
else
{
lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; uint8_t v___x_1885_; lean_object* v___x_1886_; 
v___x_1877_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_1878_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0_spec__0(v_a_1875_, v___x_1877_);
v___x_1879_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_1880_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_1881_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1881_, 0, v___x_1880_);
lean_ctor_set(v___x_1881_, 1, v___x_1878_);
v___x_1882_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_1883_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1883_, 0, v___x_1881_);
lean_ctor_set(v___x_1883_, 1, v___x_1882_);
v___x_1884_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1884_, 0, v___x_1879_);
lean_ctor_set(v___x_1884_, 1, v___x_1883_);
v___x_1885_ = 0;
v___x_1886_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1886_, 0, v___x_1884_);
lean_ctor_set_uint8(v___x_1886_, sizeof(void*)*1, v___x_1885_);
return v___x_1886_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1___redArg(lean_object* v_a_1887_){
_start:
{
if (lean_obj_tag(v_a_1887_) == 0)
{
lean_object* v___x_1888_; 
v___x_1888_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_1888_;
}
else
{
lean_object* v___x_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; uint8_t v___x_1897_; lean_object* v___x_1898_; 
v___x_1889_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_1890_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprStmt_repr_spec__2_spec__2(v_a_1887_, v___x_1889_);
v___x_1891_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_1892_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_1893_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1893_, 0, v___x_1892_);
lean_ctor_set(v___x_1893_, 1, v___x_1890_);
v___x_1894_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_1895_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1895_, 0, v___x_1893_);
lean_ctor_set(v___x_1895_, 1, v___x_1894_);
v___x_1896_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1896_, 0, v___x_1891_);
lean_ctor_set(v___x_1896_, 1, v___x_1895_);
v___x_1897_ = 0;
v___x_1898_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1898_, 0, v___x_1896_);
lean_ctor_set_uint8(v___x_1898_, sizeof(void*)*1, v___x_1897_);
return v___x_1898_;
}
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2(void){
_start:
{
lean_object* v___x_1902_; lean_object* v___x_1903_; 
v___x_1902_ = lean_unsigned_to_nat(7u);
v___x_1903_ = lean_nat_to_int(v___x_1902_);
return v___x_1903_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5(void){
_start:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; 
v___x_1907_ = lean_unsigned_to_nat(10u);
v___x_1908_ = lean_nat_to_int(v___x_1907_);
return v___x_1908_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1915_; lean_object* v___x_1916_; 
v___x_1915_ = lean_unsigned_to_nat(9u);
v___x_1916_ = lean_nat_to_int(v___x_1915_);
return v___x_1916_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___redArg(lean_object* v_x_1917_){
_start:
{
lean_object* v_name_1918_; uint8_t v_pub_1919_; lean_object* v_params_1920_; uint8_t v_ret_1921_; lean_object* v_stmts_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; uint8_t v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; 
v_name_1918_ = lean_ctor_get(v_x_1917_, 0);
lean_inc_ref(v_name_1918_);
v_pub_1919_ = lean_ctor_get_uint8(v_x_1917_, sizeof(void*)*3);
v_params_1920_ = lean_ctor_get(v_x_1917_, 1);
lean_inc(v_params_1920_);
v_ret_1921_ = lean_ctor_get_uint8(v_x_1917_, sizeof(void*)*3 + 1);
v_stmts_1922_ = lean_ctor_get(v_x_1917_, 2);
lean_inc(v_stmts_1922_);
lean_dec_ref(v_x_1917_);
v___x_1923_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5));
v___x_1924_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__6));
v___x_1925_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7);
v___x_1926_ = l_String_quote(v_name_1918_);
v___x_1927_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1927_, 0, v___x_1926_);
v___x_1928_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1928_, 0, v___x_1925_);
lean_ctor_set(v___x_1928_, 1, v___x_1927_);
v___x_1929_ = 0;
v___x_1930_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1930_, 0, v___x_1928_);
lean_ctor_set_uint8(v___x_1930_, sizeof(void*)*1, v___x_1929_);
v___x_1931_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1931_, 0, v___x_1924_);
lean_ctor_set(v___x_1931_, 1, v___x_1930_);
v___x_1932_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4));
v___x_1933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1933_, 0, v___x_1931_);
lean_ctor_set(v___x_1933_, 1, v___x_1932_);
v___x_1934_ = lean_box(1);
v___x_1935_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1935_, 0, v___x_1933_);
lean_ctor_set(v___x_1935_, 1, v___x_1934_);
v___x_1936_ = ((lean_object*)(lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__1));
v___x_1937_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1937_, 0, v___x_1935_);
lean_ctor_set(v___x_1937_, 1, v___x_1936_);
v___x_1938_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1938_, 0, v___x_1937_);
lean_ctor_set(v___x_1938_, 1, v___x_1923_);
v___x_1939_ = lean_obj_once(&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2, &lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2_once, _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2);
v___x_1940_ = lean_unsigned_to_nat(0u);
v___x_1941_ = l_Bool_repr___redArg(v_pub_1919_);
v___x_1942_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1942_, 0, v___x_1939_);
lean_ctor_set(v___x_1942_, 1, v___x_1941_);
v___x_1943_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1943_, 0, v___x_1942_);
lean_ctor_set_uint8(v___x_1943_, sizeof(void*)*1, v___x_1929_);
v___x_1944_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1944_, 0, v___x_1938_);
lean_ctor_set(v___x_1944_, 1, v___x_1943_);
v___x_1945_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1945_, 0, v___x_1944_);
lean_ctor_set(v___x_1945_, 1, v___x_1932_);
v___x_1946_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1946_, 0, v___x_1945_);
lean_ctor_set(v___x_1946_, 1, v___x_1934_);
v___x_1947_ = ((lean_object*)(lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__4));
v___x_1948_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1948_, 0, v___x_1946_);
lean_ctor_set(v___x_1948_, 1, v___x_1947_);
v___x_1949_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1949_, 0, v___x_1948_);
lean_ctor_set(v___x_1949_, 1, v___x_1923_);
v___x_1950_ = lean_obj_once(&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5, &lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5_once, _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5);
v___x_1951_ = lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0___redArg(v_params_1920_);
v___x_1952_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1952_, 0, v___x_1950_);
lean_ctor_set(v___x_1952_, 1, v___x_1951_);
v___x_1953_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1953_, 0, v___x_1952_);
lean_ctor_set_uint8(v___x_1953_, sizeof(void*)*1, v___x_1929_);
v___x_1954_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1954_, 0, v___x_1949_);
lean_ctor_set(v___x_1954_, 1, v___x_1953_);
v___x_1955_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1955_, 0, v___x_1954_);
lean_ctor_set(v___x_1955_, 1, v___x_1932_);
v___x_1956_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1956_, 0, v___x_1955_);
lean_ctor_set(v___x_1956_, 1, v___x_1934_);
v___x_1957_ = ((lean_object*)(lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__7));
v___x_1958_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1958_, 0, v___x_1956_);
lean_ctor_set(v___x_1958_, 1, v___x_1957_);
v___x_1959_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1959_, 0, v___x_1958_);
lean_ctor_set(v___x_1959_, 1, v___x_1923_);
v___x_1960_ = lp_abraxas_Abraxas_instReprTy_repr(v_ret_1921_, v___x_1940_);
v___x_1961_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1961_, 0, v___x_1939_);
lean_ctor_set(v___x_1961_, 1, v___x_1960_);
v___x_1962_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1962_, 0, v___x_1961_);
lean_ctor_set_uint8(v___x_1962_, sizeof(void*)*1, v___x_1929_);
v___x_1963_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1963_, 0, v___x_1959_);
lean_ctor_set(v___x_1963_, 1, v___x_1962_);
v___x_1964_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1964_, 0, v___x_1963_);
lean_ctor_set(v___x_1964_, 1, v___x_1932_);
v___x_1965_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1965_, 0, v___x_1964_);
lean_ctor_set(v___x_1965_, 1, v___x_1934_);
v___x_1966_ = ((lean_object*)(lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__9));
v___x_1967_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1967_, 0, v___x_1965_);
lean_ctor_set(v___x_1967_, 1, v___x_1966_);
v___x_1968_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1967_);
lean_ctor_set(v___x_1968_, 1, v___x_1923_);
v___x_1969_ = lean_obj_once(&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__10, &lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__10_once, _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__10);
v___x_1970_ = lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1___redArg(v_stmts_1922_);
v___x_1971_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1971_, 0, v___x_1969_);
lean_ctor_set(v___x_1971_, 1, v___x_1970_);
v___x_1972_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1972_, 0, v___x_1971_);
lean_ctor_set_uint8(v___x_1972_, sizeof(void*)*1, v___x_1929_);
v___x_1973_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1973_, 0, v___x_1968_);
lean_ctor_set(v___x_1973_, 1, v___x_1972_);
v___x_1974_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13);
v___x_1975_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__14));
v___x_1976_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1976_, 0, v___x_1975_);
lean_ctor_set(v___x_1976_, 1, v___x_1973_);
v___x_1977_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__15));
v___x_1978_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1978_, 0, v___x_1976_);
lean_ctor_set(v___x_1978_, 1, v___x_1977_);
v___x_1979_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1979_, 0, v___x_1974_);
lean_ctor_set(v___x_1979_, 1, v___x_1978_);
v___x_1980_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1980_, 0, v___x_1979_);
lean_ctor_set_uint8(v___x_1980_, sizeof(void*)*1, v___x_1929_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr(lean_object* v_x_1981_, lean_object* v_prec_1982_){
_start:
{
lean_object* v___x_1983_; 
v___x_1983_ = lp_abraxas_Abraxas_instReprFnDecl_repr___redArg(v_x_1981_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprFnDecl_repr___boxed(lean_object* v_x_1984_, lean_object* v_prec_1985_){
_start:
{
lean_object* v_res_1986_; 
v_res_1986_ = lp_abraxas_Abraxas_instReprFnDecl_repr(v_x_1984_, v_prec_1985_);
lean_dec(v_prec_1985_);
return v_res_1986_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0(lean_object* v_a_1987_, lean_object* v_n_1988_){
_start:
{
lean_object* v___x_1989_; 
v___x_1989_ = lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0___redArg(v_a_1987_);
return v___x_1989_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0___boxed(lean_object* v_a_1990_, lean_object* v_n_1991_){
_start:
{
lean_object* v_res_1992_; 
v_res_1992_ = lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0(v_a_1990_, v_n_1991_);
lean_dec(v_n_1991_);
return v_res_1992_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1(lean_object* v_a_1993_, lean_object* v_n_1994_){
_start:
{
lean_object* v___x_1995_; 
v___x_1995_ = lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1___redArg(v_a_1993_);
return v___x_1995_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1___boxed(lean_object* v_a_1996_, lean_object* v_n_1997_){
_start:
{
lean_object* v_res_1998_; 
v_res_1998_ = lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__1(v_a_1996_, v_n_1997_);
lean_dec(v_n_1997_);
return v_res_1998_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr___redArg(lean_object* v_x_2004_){
_start:
{
lean_object* v_name_2005_; lean_object* v_symbol_2006_; lean_object* v_params_2007_; uint8_t v_ret_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; uint8_t v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; 
v_name_2005_ = lean_ctor_get(v_x_2004_, 0);
lean_inc_ref(v_name_2005_);
v_symbol_2006_ = lean_ctor_get(v_x_2004_, 1);
lean_inc_ref(v_symbol_2006_);
v_params_2007_ = lean_ctor_get(v_x_2004_, 2);
lean_inc(v_params_2007_);
v_ret_2008_ = lean_ctor_get_uint8(v_x_2004_, sizeof(void*)*3);
lean_dec_ref(v_x_2004_);
v___x_2009_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5));
v___x_2010_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__6));
v___x_2011_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7);
v___x_2012_ = l_String_quote(v_name_2005_);
v___x_2013_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2013_, 0, v___x_2012_);
v___x_2014_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2014_, 0, v___x_2011_);
lean_ctor_set(v___x_2014_, 1, v___x_2013_);
v___x_2015_ = 0;
v___x_2016_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2016_, 0, v___x_2014_);
lean_ctor_set_uint8(v___x_2016_, sizeof(void*)*1, v___x_2015_);
v___x_2017_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2017_, 0, v___x_2010_);
lean_ctor_set(v___x_2017_, 1, v___x_2016_);
v___x_2018_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4));
v___x_2019_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2019_, 0, v___x_2017_);
lean_ctor_set(v___x_2019_, 1, v___x_2018_);
v___x_2020_ = lean_box(1);
v___x_2021_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2021_, 0, v___x_2019_);
lean_ctor_set(v___x_2021_, 1, v___x_2020_);
v___x_2022_ = ((lean_object*)(lp_abraxas_Abraxas_instReprExternDecl_repr___redArg___closed__1));
v___x_2023_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2023_, 0, v___x_2021_);
lean_ctor_set(v___x_2023_, 1, v___x_2022_);
v___x_2024_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2024_, 0, v___x_2023_);
lean_ctor_set(v___x_2024_, 1, v___x_2009_);
v___x_2025_ = lean_obj_once(&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5, &lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5_once, _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__5);
v___x_2026_ = l_String_quote(v_symbol_2006_);
v___x_2027_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2027_, 0, v___x_2026_);
v___x_2028_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2028_, 0, v___x_2025_);
lean_ctor_set(v___x_2028_, 1, v___x_2027_);
v___x_2029_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2029_, 0, v___x_2028_);
lean_ctor_set_uint8(v___x_2029_, sizeof(void*)*1, v___x_2015_);
v___x_2030_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2030_, 0, v___x_2024_);
lean_ctor_set(v___x_2030_, 1, v___x_2029_);
v___x_2031_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2031_, 0, v___x_2030_);
lean_ctor_set(v___x_2031_, 1, v___x_2018_);
v___x_2032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2032_, 0, v___x_2031_);
lean_ctor_set(v___x_2032_, 1, v___x_2020_);
v___x_2033_ = ((lean_object*)(lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__4));
v___x_2034_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2034_, 0, v___x_2032_);
lean_ctor_set(v___x_2034_, 1, v___x_2033_);
v___x_2035_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2035_, 0, v___x_2034_);
lean_ctor_set(v___x_2035_, 1, v___x_2009_);
v___x_2036_ = lean_unsigned_to_nat(0u);
v___x_2037_ = lp_abraxas_List_repr___at___00Abraxas_instReprFnDecl_repr_spec__0___redArg(v_params_2007_);
v___x_2038_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2038_, 0, v___x_2025_);
lean_ctor_set(v___x_2038_, 1, v___x_2037_);
v___x_2039_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2039_, 0, v___x_2038_);
lean_ctor_set_uint8(v___x_2039_, sizeof(void*)*1, v___x_2015_);
v___x_2040_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2040_, 0, v___x_2035_);
lean_ctor_set(v___x_2040_, 1, v___x_2039_);
v___x_2041_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2041_, 0, v___x_2040_);
lean_ctor_set(v___x_2041_, 1, v___x_2018_);
v___x_2042_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2042_, 0, v___x_2041_);
lean_ctor_set(v___x_2042_, 1, v___x_2020_);
v___x_2043_ = ((lean_object*)(lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__7));
v___x_2044_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2044_, 0, v___x_2042_);
lean_ctor_set(v___x_2044_, 1, v___x_2043_);
v___x_2045_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2045_, 0, v___x_2044_);
lean_ctor_set(v___x_2045_, 1, v___x_2009_);
v___x_2046_ = lean_obj_once(&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2, &lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2_once, _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2);
v___x_2047_ = lp_abraxas_Abraxas_instReprTy_repr(v_ret_2008_, v___x_2036_);
v___x_2048_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2048_, 0, v___x_2046_);
lean_ctor_set(v___x_2048_, 1, v___x_2047_);
v___x_2049_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2049_, 0, v___x_2048_);
lean_ctor_set_uint8(v___x_2049_, sizeof(void*)*1, v___x_2015_);
v___x_2050_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2050_, 0, v___x_2045_);
lean_ctor_set(v___x_2050_, 1, v___x_2049_);
v___x_2051_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13);
v___x_2052_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__14));
v___x_2053_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2053_, 0, v___x_2052_);
lean_ctor_set(v___x_2053_, 1, v___x_2050_);
v___x_2054_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__15));
v___x_2055_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2055_, 0, v___x_2053_);
lean_ctor_set(v___x_2055_, 1, v___x_2054_);
v___x_2056_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2056_, 0, v___x_2051_);
lean_ctor_set(v___x_2056_, 1, v___x_2055_);
v___x_2057_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2057_, 0, v___x_2056_);
lean_ctor_set_uint8(v___x_2057_, sizeof(void*)*1, v___x_2015_);
return v___x_2057_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr(lean_object* v_x_2058_, lean_object* v_prec_2059_){
_start:
{
lean_object* v___x_2060_; 
v___x_2060_ = lp_abraxas_Abraxas_instReprExternDecl_repr___redArg(v_x_2058_);
return v___x_2060_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprExternDecl_repr___boxed(lean_object* v_x_2061_, lean_object* v_prec_2062_){
_start:
{
lean_object* v_res_2063_; 
v_res_2063_ = lp_abraxas_Abraxas_instReprExternDecl_repr(v_x_2061_, v_prec_2062_);
lean_dec(v_prec_2062_);
return v_res_2063_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2_spec__4_spec__6(lean_object* v_x_2066_, lean_object* v_x_2067_, lean_object* v_x_2068_){
_start:
{
if (lean_obj_tag(v_x_2068_) == 0)
{
lean_dec(v_x_2066_);
return v_x_2067_;
}
else
{
lean_object* v_head_2069_; lean_object* v_tail_2070_; lean_object* v___x_2072_; uint8_t v_isShared_2073_; uint8_t v_isSharedCheck_2080_; 
v_head_2069_ = lean_ctor_get(v_x_2068_, 0);
v_tail_2070_ = lean_ctor_get(v_x_2068_, 1);
v_isSharedCheck_2080_ = !lean_is_exclusive(v_x_2068_);
if (v_isSharedCheck_2080_ == 0)
{
v___x_2072_ = v_x_2068_;
v_isShared_2073_ = v_isSharedCheck_2080_;
goto v_resetjp_2071_;
}
else
{
lean_inc(v_tail_2070_);
lean_inc(v_head_2069_);
lean_dec(v_x_2068_);
v___x_2072_ = lean_box(0);
v_isShared_2073_ = v_isSharedCheck_2080_;
goto v_resetjp_2071_;
}
v_resetjp_2071_:
{
lean_object* v___x_2075_; 
lean_inc(v_x_2066_);
if (v_isShared_2073_ == 0)
{
lean_ctor_set_tag(v___x_2072_, 5);
lean_ctor_set(v___x_2072_, 1, v_x_2066_);
lean_ctor_set(v___x_2072_, 0, v_x_2067_);
v___x_2075_ = v___x_2072_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v_x_2067_);
lean_ctor_set(v_reuseFailAlloc_2079_, 1, v_x_2066_);
v___x_2075_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
lean_object* v___x_2076_; lean_object* v___x_2077_; 
v___x_2076_ = lp_abraxas_Abraxas_instReprExternDecl_repr___redArg(v_head_2069_);
v___x_2077_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2077_, 0, v___x_2075_);
lean_ctor_set(v___x_2077_, 1, v___x_2076_);
v_x_2067_ = v___x_2077_;
v_x_2068_ = v_tail_2070_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2_spec__4(lean_object* v_x_2081_, lean_object* v_x_2082_, lean_object* v_x_2083_){
_start:
{
if (lean_obj_tag(v_x_2083_) == 0)
{
lean_dec(v_x_2081_);
return v_x_2082_;
}
else
{
lean_object* v_head_2084_; lean_object* v_tail_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2095_; 
v_head_2084_ = lean_ctor_get(v_x_2083_, 0);
v_tail_2085_ = lean_ctor_get(v_x_2083_, 1);
v_isSharedCheck_2095_ = !lean_is_exclusive(v_x_2083_);
if (v_isSharedCheck_2095_ == 0)
{
v___x_2087_ = v_x_2083_;
v_isShared_2088_ = v_isSharedCheck_2095_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_tail_2085_);
lean_inc(v_head_2084_);
lean_dec(v_x_2083_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2095_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2090_; 
lean_inc(v_x_2081_);
if (v_isShared_2088_ == 0)
{
lean_ctor_set_tag(v___x_2087_, 5);
lean_ctor_set(v___x_2087_, 1, v_x_2081_);
lean_ctor_set(v___x_2087_, 0, v_x_2082_);
v___x_2090_ = v___x_2087_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v_x_2082_);
lean_ctor_set(v_reuseFailAlloc_2094_, 1, v_x_2081_);
v___x_2090_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; 
v___x_2091_ = lp_abraxas_Abraxas_instReprExternDecl_repr___redArg(v_head_2084_);
v___x_2092_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2092_, 0, v___x_2090_);
lean_ctor_set(v___x_2092_, 1, v___x_2091_);
v___x_2093_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2_spec__4_spec__6(v_x_2081_, v___x_2092_, v_tail_2085_);
return v___x_2093_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2(lean_object* v_x_2096_, lean_object* v_x_2097_){
_start:
{
if (lean_obj_tag(v_x_2096_) == 0)
{
lean_object* v___x_2098_; 
lean_dec(v_x_2097_);
v___x_2098_ = lean_box(0);
return v___x_2098_;
}
else
{
lean_object* v_tail_2099_; 
v_tail_2099_ = lean_ctor_get(v_x_2096_, 1);
if (lean_obj_tag(v_tail_2099_) == 0)
{
lean_object* v_head_2100_; lean_object* v___x_2101_; 
lean_dec(v_x_2097_);
v_head_2100_ = lean_ctor_get(v_x_2096_, 0);
lean_inc(v_head_2100_);
lean_dec_ref_known(v_x_2096_, 2);
v___x_2101_ = lp_abraxas_Abraxas_instReprExternDecl_repr___redArg(v_head_2100_);
return v___x_2101_;
}
else
{
lean_object* v_head_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
lean_inc(v_tail_2099_);
v_head_2102_ = lean_ctor_get(v_x_2096_, 0);
lean_inc(v_head_2102_);
lean_dec_ref_known(v_x_2096_, 2);
v___x_2103_ = lp_abraxas_Abraxas_instReprExternDecl_repr___redArg(v_head_2102_);
v___x_2104_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2_spec__4(v_x_2097_, v___x_2103_, v_tail_2099_);
return v___x_2104_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1___redArg(lean_object* v_a_2105_){
_start:
{
if (lean_obj_tag(v_a_2105_) == 0)
{
lean_object* v___x_2106_; 
v___x_2106_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_2106_;
}
else
{
lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; uint8_t v___x_2115_; lean_object* v___x_2116_; 
v___x_2107_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_2108_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__1_spec__2(v_a_2105_, v___x_2107_);
v___x_2109_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_2110_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_2111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2110_);
lean_ctor_set(v___x_2111_, 1, v___x_2108_);
v___x_2112_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_2113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2111_);
lean_ctor_set(v___x_2113_, 1, v___x_2112_);
v___x_2114_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2114_, 0, v___x_2109_);
lean_ctor_set(v___x_2114_, 1, v___x_2113_);
v___x_2115_ = 0;
v___x_2116_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2116_, 0, v___x_2114_);
lean_ctor_set_uint8(v___x_2116_, sizeof(void*)*1, v___x_2115_);
return v___x_2116_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_2117_, lean_object* v_x_2118_, lean_object* v_x_2119_){
_start:
{
if (lean_obj_tag(v_x_2119_) == 0)
{
lean_dec(v_x_2117_);
return v_x_2118_;
}
else
{
lean_object* v_head_2120_; lean_object* v_tail_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2131_; 
v_head_2120_ = lean_ctor_get(v_x_2119_, 0);
v_tail_2121_ = lean_ctor_get(v_x_2119_, 1);
v_isSharedCheck_2131_ = !lean_is_exclusive(v_x_2119_);
if (v_isSharedCheck_2131_ == 0)
{
v___x_2123_ = v_x_2119_;
v_isShared_2124_ = v_isSharedCheck_2131_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_tail_2121_);
lean_inc(v_head_2120_);
lean_dec(v_x_2119_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2131_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v___x_2126_; 
lean_inc(v_x_2117_);
if (v_isShared_2124_ == 0)
{
lean_ctor_set_tag(v___x_2123_, 5);
lean_ctor_set(v___x_2123_, 1, v_x_2117_);
lean_ctor_set(v___x_2123_, 0, v_x_2118_);
v___x_2126_ = v___x_2123_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2130_; 
v_reuseFailAlloc_2130_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2130_, 0, v_x_2118_);
lean_ctor_set(v_reuseFailAlloc_2130_, 1, v_x_2117_);
v___x_2126_ = v_reuseFailAlloc_2130_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2127_ = lp_abraxas_Abraxas_instReprFnDecl_repr___redArg(v_head_2120_);
v___x_2128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2128_, 0, v___x_2126_);
lean_ctor_set(v___x_2128_, 1, v___x_2127_);
v_x_2118_ = v___x_2128_;
v_x_2119_ = v_tail_2121_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0_spec__1(lean_object* v_x_2132_, lean_object* v_x_2133_, lean_object* v_x_2134_){
_start:
{
if (lean_obj_tag(v_x_2134_) == 0)
{
lean_dec(v_x_2132_);
return v_x_2133_;
}
else
{
lean_object* v_head_2135_; lean_object* v_tail_2136_; lean_object* v___x_2138_; uint8_t v_isShared_2139_; uint8_t v_isSharedCheck_2146_; 
v_head_2135_ = lean_ctor_get(v_x_2134_, 0);
v_tail_2136_ = lean_ctor_get(v_x_2134_, 1);
v_isSharedCheck_2146_ = !lean_is_exclusive(v_x_2134_);
if (v_isSharedCheck_2146_ == 0)
{
v___x_2138_ = v_x_2134_;
v_isShared_2139_ = v_isSharedCheck_2146_;
goto v_resetjp_2137_;
}
else
{
lean_inc(v_tail_2136_);
lean_inc(v_head_2135_);
lean_dec(v_x_2134_);
v___x_2138_ = lean_box(0);
v_isShared_2139_ = v_isSharedCheck_2146_;
goto v_resetjp_2137_;
}
v_resetjp_2137_:
{
lean_object* v___x_2141_; 
lean_inc(v_x_2132_);
if (v_isShared_2139_ == 0)
{
lean_ctor_set_tag(v___x_2138_, 5);
lean_ctor_set(v___x_2138_, 1, v_x_2132_);
lean_ctor_set(v___x_2138_, 0, v_x_2133_);
v___x_2141_ = v___x_2138_;
goto v_reusejp_2140_;
}
else
{
lean_object* v_reuseFailAlloc_2145_; 
v_reuseFailAlloc_2145_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2145_, 0, v_x_2133_);
lean_ctor_set(v_reuseFailAlloc_2145_, 1, v_x_2132_);
v___x_2141_ = v_reuseFailAlloc_2145_;
goto v_reusejp_2140_;
}
v_reusejp_2140_:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; 
v___x_2142_ = lp_abraxas_Abraxas_instReprFnDecl_repr___redArg(v_head_2135_);
v___x_2143_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2143_, 0, v___x_2141_);
lean_ctor_set(v___x_2143_, 1, v___x_2142_);
v___x_2144_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0_spec__1_spec__3(v_x_2132_, v___x_2143_, v_tail_2136_);
return v___x_2144_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0(lean_object* v_x_2147_, lean_object* v_x_2148_){
_start:
{
if (lean_obj_tag(v_x_2147_) == 0)
{
lean_object* v___x_2149_; 
lean_dec(v_x_2148_);
v___x_2149_ = lean_box(0);
return v___x_2149_;
}
else
{
lean_object* v_tail_2150_; 
v_tail_2150_ = lean_ctor_get(v_x_2147_, 1);
if (lean_obj_tag(v_tail_2150_) == 0)
{
lean_object* v_head_2151_; lean_object* v___x_2152_; 
lean_dec(v_x_2148_);
v_head_2151_ = lean_ctor_get(v_x_2147_, 0);
lean_inc(v_head_2151_);
lean_dec_ref_known(v_x_2147_, 2);
v___x_2152_ = lp_abraxas_Abraxas_instReprFnDecl_repr___redArg(v_head_2151_);
return v___x_2152_;
}
else
{
lean_object* v_head_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; 
lean_inc(v_tail_2150_);
v_head_2153_ = lean_ctor_get(v_x_2147_, 0);
lean_inc(v_head_2153_);
lean_dec_ref_known(v_x_2147_, 2);
v___x_2154_ = lp_abraxas_Abraxas_instReprFnDecl_repr___redArg(v_head_2153_);
v___x_2155_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0_spec__1(v_x_2148_, v___x_2154_, v_tail_2150_);
return v___x_2155_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0___redArg(lean_object* v_a_2156_){
_start:
{
if (lean_obj_tag(v_a_2156_) == 0)
{
lean_object* v___x_2157_; 
v___x_2157_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_2157_;
}
else
{
lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; uint8_t v___x_2166_; lean_object* v___x_2167_; 
v___x_2158_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_2159_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprProgram_repr_spec__0_spec__0(v_a_2156_, v___x_2158_);
v___x_2160_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_2161_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_2162_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2162_, 0, v___x_2161_);
lean_ctor_set(v___x_2162_, 1, v___x_2159_);
v___x_2163_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_2164_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2164_, 0, v___x_2162_);
lean_ctor_set(v___x_2164_, 1, v___x_2163_);
v___x_2165_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2160_);
lean_ctor_set(v___x_2165_, 1, v___x_2164_);
v___x_2166_ = 0;
v___x_2167_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2167_, 0, v___x_2165_);
lean_ctor_set_uint8(v___x_2167_, sizeof(void*)*1, v___x_2166_);
return v___x_2167_;
}
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_2174_; lean_object* v___x_2175_; 
v___x_2174_ = lean_unsigned_to_nat(11u);
v___x_2175_ = lean_nat_to_int(v___x_2174_);
return v___x_2175_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg(lean_object* v_x_2176_){
_start:
{
lean_object* v_name_2177_; lean_object* v_fns_2178_; lean_object* v_externs_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; uint8_t v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; 
v_name_2177_ = lean_ctor_get(v_x_2176_, 0);
lean_inc_ref(v_name_2177_);
v_fns_2178_ = lean_ctor_get(v_x_2176_, 1);
lean_inc(v_fns_2178_);
v_externs_2179_ = lean_ctor_get(v_x_2176_, 2);
lean_inc(v_externs_2179_);
lean_dec_ref(v_x_2176_);
v___x_2180_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__5));
v___x_2181_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__6));
v___x_2182_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__7);
v___x_2183_ = l_String_quote(v_name_2177_);
v___x_2184_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2184_, 0, v___x_2183_);
v___x_2185_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2185_, 0, v___x_2182_);
lean_ctor_set(v___x_2185_, 1, v___x_2184_);
v___x_2186_ = 0;
v___x_2187_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2187_, 0, v___x_2185_);
lean_ctor_set_uint8(v___x_2187_, sizeof(void*)*1, v___x_2186_);
v___x_2188_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2188_, 0, v___x_2181_);
lean_ctor_set(v___x_2188_, 1, v___x_2187_);
v___x_2189_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprExpr_repr_spec__0___redArg___closed__4));
v___x_2190_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2190_, 0, v___x_2188_);
lean_ctor_set(v___x_2190_, 1, v___x_2189_);
v___x_2191_ = lean_box(1);
v___x_2192_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2192_, 0, v___x_2190_);
lean_ctor_set(v___x_2192_, 1, v___x_2191_);
v___x_2193_ = ((lean_object*)(lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__1));
v___x_2194_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2194_, 0, v___x_2192_);
lean_ctor_set(v___x_2194_, 1, v___x_2193_);
v___x_2195_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2195_, 0, v___x_2194_);
lean_ctor_set(v___x_2195_, 1, v___x_2180_);
v___x_2196_ = lean_obj_once(&lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2, &lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2_once, _init_lp_abraxas_Abraxas_instReprFnDecl_repr___redArg___closed__2);
v___x_2197_ = lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0___redArg(v_fns_2178_);
v___x_2198_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2196_);
lean_ctor_set(v___x_2198_, 1, v___x_2197_);
v___x_2199_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2199_, 0, v___x_2198_);
lean_ctor_set_uint8(v___x_2199_, sizeof(void*)*1, v___x_2186_);
v___x_2200_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2200_, 0, v___x_2195_);
lean_ctor_set(v___x_2200_, 1, v___x_2199_);
v___x_2201_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2201_, 0, v___x_2200_);
lean_ctor_set(v___x_2201_, 1, v___x_2189_);
v___x_2202_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2201_);
lean_ctor_set(v___x_2202_, 1, v___x_2191_);
v___x_2203_ = ((lean_object*)(lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__3));
v___x_2204_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2204_, 0, v___x_2202_);
lean_ctor_set(v___x_2204_, 1, v___x_2203_);
v___x_2205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
lean_ctor_set(v___x_2205_, 1, v___x_2180_);
v___x_2206_ = lean_obj_once(&lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__4, &lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__4_once, _init_lp_abraxas_Abraxas_instReprProgram_repr___redArg___closed__4);
v___x_2207_ = lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1___redArg(v_externs_2179_);
v___x_2208_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2208_, 0, v___x_2206_);
lean_ctor_set(v___x_2208_, 1, v___x_2207_);
v___x_2209_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2209_, 0, v___x_2208_);
lean_ctor_set_uint8(v___x_2209_, sizeof(void*)*1, v___x_2186_);
v___x_2210_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2210_, 0, v___x_2205_);
lean_ctor_set(v___x_2210_, 1, v___x_2209_);
v___x_2211_ = lean_obj_once(&lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13, &lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13_once, _init_lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__13);
v___x_2212_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__14));
v___x_2213_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2213_, 0, v___x_2212_);
lean_ctor_set(v___x_2213_, 1, v___x_2210_);
v___x_2214_ = ((lean_object*)(lp_abraxas_Abraxas_instReprParam_repr___redArg___closed__15));
v___x_2215_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2215_, 0, v___x_2213_);
lean_ctor_set(v___x_2215_, 1, v___x_2214_);
v___x_2216_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2216_, 0, v___x_2211_);
lean_ctor_set(v___x_2216_, 1, v___x_2215_);
v___x_2217_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2217_, 0, v___x_2216_);
lean_ctor_set_uint8(v___x_2217_, sizeof(void*)*1, v___x_2186_);
return v___x_2217_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprProgram_repr(lean_object* v_x_2218_, lean_object* v_prec_2219_){
_start:
{
lean_object* v___x_2220_; 
v___x_2220_ = lp_abraxas_Abraxas_instReprProgram_repr___redArg(v_x_2218_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprProgram_repr___boxed(lean_object* v_x_2221_, lean_object* v_prec_2222_){
_start:
{
lean_object* v_res_2223_; 
v_res_2223_ = lp_abraxas_Abraxas_instReprProgram_repr(v_x_2221_, v_prec_2222_);
lean_dec(v_prec_2222_);
return v_res_2223_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0(lean_object* v_a_2224_, lean_object* v_n_2225_){
_start:
{
lean_object* v___x_2226_; 
v___x_2226_ = lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0___redArg(v_a_2224_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0___boxed(lean_object* v_a_2227_, lean_object* v_n_2228_){
_start:
{
lean_object* v_res_2229_; 
v_res_2229_ = lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__0(v_a_2227_, v_n_2228_);
lean_dec(v_n_2228_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1(lean_object* v_a_2230_, lean_object* v_n_2231_){
_start:
{
lean_object* v___x_2232_; 
v___x_2232_ = lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1___redArg(v_a_2230_);
return v___x_2232_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1___boxed(lean_object* v_a_2233_, lean_object* v_n_2234_){
_start:
{
lean_object* v_res_2235_; 
v_res_2235_ = lp_abraxas_List_repr___at___00Abraxas_instReprProgram_repr_spec__1(v_a_2233_, v_n_2234_);
lean_dec(v_n_2234_);
return v_res_2235_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_Diagnostics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_abraxas_Abraxas_AST(uint8_t builtin) {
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
res = initialize_abraxas_Abraxas_Diagnostics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
