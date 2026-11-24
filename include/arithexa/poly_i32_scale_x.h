#ifndef ARITHEXA_API_POLY_I32_SCALE_X_H
#define ARITHEXA_API_POLY_I32_SCALE_X_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* In-place coefficient substitution Q(x)=P(scale*x), descending order.
 * count is 1..256. False on invalid input or int32 coefficient overflow;
 * the array is unchanged on failure. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_poly_i32_scale_x(int32_t *coefficients, size_t count, int32_t scale);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_POLY_I32_SCALE_X_H */
