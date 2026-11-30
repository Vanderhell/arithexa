#ifndef RM_MOD_ADDMUL_U32_H
#define RM_MOD_ADDMUL_U32_H
#include <stdint.h>
/* Return (a + b*c) modulo 2^32. */
uint32_t pc_mod_addmul_u32(uint32_t a, uint32_t b, uint32_t c);
#endif
