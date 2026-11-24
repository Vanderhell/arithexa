#ifndef ARITHEXA_API_RANGE_NORMALIZE_I32_H
#define ARITHEXA_API_RANGE_NORMALIZE_I32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_range_normalize_i32(int32_t value, int32_t lower, int32_t upper,
                            uint32_t *normalized);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_RANGE_NORMALIZE_I32_H */
