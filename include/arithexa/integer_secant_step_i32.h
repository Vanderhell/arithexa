#ifndef ARITHEXA_API_INTEGER_SECANT_STEP_I32_H
#define ARITHEXA_API_INTEGER_SECANT_STEP_I32_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * Compute one secant update x1 - trunc(f1 * (x1 - x0) / (f1 - f0)), with
 * division truncated toward zero. Returns false when out_x is NULL, f1 == f0,
 * or the result is outside int32_t. On failure, *out_x is unchanged.
 */
bool arithexa_integer_secant_step_i32(int32_t x0, int32_t x1,
                                      int32_t f0, int32_t f1,
                                      int32_t *out_x);

#ifdef __cplusplus
}
#endif
#endif /* ARITHEXA_API_INTEGER_SECANT_STEP_I32_H */
