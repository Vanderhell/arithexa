#ifndef RM_MOD_AFFINE_INVERSE_U32_H
#define RM_MOD_AFFINE_INVERSE_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Invert y = multiplier*x + offset modulo 2^32. */
bool pc_mod_affine_inverse_u32(uint32_t multiplier, uint32_t offset,
                               uint32_t y, uint32_t *x);
#endif
