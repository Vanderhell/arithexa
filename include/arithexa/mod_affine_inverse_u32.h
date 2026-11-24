#ifndef ARITHEXA_API_MOD_AFFINE_INVERSE_U32_H
#define ARITHEXA_API_MOD_AFFINE_INVERSE_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Invert y = multiplier*x + offset modulo 2^32. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_mod_affine_inverse_u32(uint32_t multiplier, uint32_t offset,
                               uint32_t y, uint32_t *x);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MOD_AFFINE_INVERSE_U32_H */
