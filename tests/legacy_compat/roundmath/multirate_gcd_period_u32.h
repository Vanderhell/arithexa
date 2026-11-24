#ifndef RM_MULTIRATE_GCD_PERIOD_U32_H
#define RM_MULTIRATE_GCD_PERIOD_U32_H

#include <stdint.h>

/* Greatest unsigned common tick quantum; gcd(0, x) == x. */
uint32_t pc_multirate_gcd_period_u32(uint32_t a, uint32_t b);

#endif
