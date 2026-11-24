#ifndef ARITHEXA_API_RATIO_BEST_APPROX_U32_H
#define ARITHEXA_API_RATIO_BEST_APPROX_U32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_ratio_best_approx_u32(uint32_t numerator, uint32_t denominator,
                             uint32_t max_denominator,
                             uint32_t *approx_num, uint32_t *approx_den);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_RATIO_BEST_APPROX_U32_H */
