#ifndef ARITHEXA_API_NTC_RANGE_CHECK_U32_H
#define ARITHEXA_API_NTC_RANGE_CHECK_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Inclusive resistance range; an inverted interval contains no values. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_ntc_range_check_u32(uint32_t resistance_ohm,
                            uint32_t minimum_ohm,
                            uint32_t maximum_ohm);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_NTC_RANGE_CHECK_U32_H */
