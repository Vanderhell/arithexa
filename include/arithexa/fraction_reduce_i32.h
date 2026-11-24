#ifndef ARITHEXA_API_FRACTION_REDUCE_I32_H
#define ARITHEXA_API_FRACTION_REDUCE_I32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_fraction_reduce_i32(int32_t numerator, int32_t denominator,
                             int32_t *reduced_num, int32_t *reduced_den);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_FRACTION_REDUCE_I32_H */
