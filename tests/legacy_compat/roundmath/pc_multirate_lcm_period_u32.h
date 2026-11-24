#ifndef RM_MULTIRATE_LCM_PERIOD_U32_H
#define RM_MULTIRATE_LCM_PERIOD_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Exact lcm(a,b); zero input yields zero. False preserves *result. */
bool pc_multirate_lcm_period_u32(uint32_t a, uint32_t b, uint32_t *result);

#endif
