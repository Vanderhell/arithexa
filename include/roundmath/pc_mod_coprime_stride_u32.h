#ifndef RM_MOD_COPRIME_STRIDE_U32_H
#define RM_MOD_COPRIME_STRIDE_U32_H
#include <stdbool.h>
#include <stdint.h>
/* True iff stride and nonzero modulus are coprime. */
bool pc_mod_coprime_stride_u32(uint32_t stride, uint32_t modulus);
#endif
