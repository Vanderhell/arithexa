#ifndef ARITHEXA_API_CONSTRAINT_ABS_I32_H
#define ARITHEXA_API_CONSTRAINT_ABS_I32_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return whether the mathematical magnitude |value| is at most max_magnitude.
 * The magnitude is evaluated without signed abs(), so INT32_MIN is supported. */
bool arithexa_constraint_abs_i32(int32_t value, uint32_t max_magnitude);

#ifdef __cplusplus
}
#endif
#endif /* ARITHEXA_API_CONSTRAINT_ABS_I32_H */
