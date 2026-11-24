#ifndef ARITHEXA_API_MOD_ADDMUL_U32_H
#define ARITHEXA_API_MOD_ADDMUL_U32_H
#include <stdint.h>
/* Return (a + b*c) modulo 2^32. */
#ifdef __cplusplus
extern "C" {
#endif
uint32_t arithexa_mod_addmul_u32(uint32_t a, uint32_t b, uint32_t c);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MOD_ADDMUL_U32_H */
