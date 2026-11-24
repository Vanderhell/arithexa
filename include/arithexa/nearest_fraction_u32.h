#ifndef ARITHEXA_API_NEAREST_FRACTION_U32_H
#define ARITHEXA_API_NEAREST_FRACTION_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Best p/q approximation to numerator/denominator, q <= max_denominator. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_nearest_fraction_u32(uint32_t numerator, uint32_t denominator,
                             uint16_t max_denominator, uint32_t *p,
                             uint16_t *q);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_NEAREST_FRACTION_U32_H */
