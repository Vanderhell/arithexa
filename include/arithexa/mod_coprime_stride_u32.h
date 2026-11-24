#ifndef ARITHEXA_API_MOD_COPRIME_STRIDE_U32_H
#define ARITHEXA_API_MOD_COPRIME_STRIDE_U32_H
#include <stdbool.h>
#include <stdint.h>
/* True iff stride and nonzero modulus are coprime. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_mod_coprime_stride_u32(uint32_t stride, uint32_t modulus);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MOD_COPRIME_STRIDE_U32_H */
