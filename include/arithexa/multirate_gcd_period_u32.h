#ifndef ARITHEXA_API_MULTIRATE_GCD_PERIOD_U32_H
#define ARITHEXA_API_MULTIRATE_GCD_PERIOD_U32_H

#include <stdint.h>

/* Greatest unsigned common tick quantum; gcd(0, x) == x. */
#ifdef __cplusplus
extern "C" {
#endif
uint32_t arithexa_multirate_gcd_period_u32(uint32_t a, uint32_t b);

#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MULTIRATE_GCD_PERIOD_U32_H */
