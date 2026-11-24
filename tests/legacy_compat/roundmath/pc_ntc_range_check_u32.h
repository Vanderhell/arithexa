#ifndef RM_NTC_RANGE_CHECK_U32_H
#define RM_NTC_RANGE_CHECK_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Inclusive resistance range; an inverted interval contains no values. */
bool pc_ntc_range_check_u32(uint32_t resistance_ohm,
                            uint32_t minimum_ohm,
                            uint32_t maximum_ohm);
#endif
