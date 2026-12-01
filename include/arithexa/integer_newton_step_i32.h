#ifndef ARITHEXA_API_INTEGER_NEWTON_STEP_I32_H
#define ARITHEXA_API_INTEGER_NEWTON_STEP_I32_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * Compute one integer Newton update: x - trunc(fx / dfx), with division
 * truncated toward zero. Returns false when out_x is NULL, dfx is zero, or
 * the mathematical result is outside int32_t. On failure, *out_x is unchanged.
 */
bool arithexa_integer_newton_step_i32(int32_t x, int32_t fx, int32_t dfx,
                                      int32_t *out_x);

#ifdef __cplusplus
}
#endif
#endif /* ARITHEXA_API_INTEGER_NEWTON_STEP_I32_H */
