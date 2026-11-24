#ifndef ARITHEXA_API_MOD_SEQUENCE_PERIOD_U32_H
#define ARITHEXA_API_MOD_SEQUENCE_PERIOD_U32_H
#include <stdint.h>
/* Period of x[n+1] = x[n] + step modulo 2^32. */
#ifdef __cplusplus
extern "C" {
#endif
uint64_t arithexa_mod_sequence_period_u32(uint32_t step);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MOD_SEQUENCE_PERIOD_U32_H */
