#ifndef ARITHEXA_API_RANGE3_I32_H
#define ARITHEXA_API_RANGE3_I32_H

#include <stdbool.h>
#include <stdint.h>

/* Exact max(a,b,c)-min(a,b,c); UINT32_MAX is a valid result. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_range3_i32(int32_t a, int32_t b, int32_t c, uint32_t *range);

#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_RANGE3_I32_H */
