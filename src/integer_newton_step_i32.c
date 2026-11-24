#include <stdbool.h>
#include <stdint.h>
#include <limits.h>

/* One checked integer Newton update: x_next = x - trunc(f / f'). */
bool arithexa_integer_newton_step_i32(int32_t x, int32_t fx, int32_t dfx,
                                int32_t *out_x)
{
    int64_t quotient, result;
    if (out_x == 0 || dfx == 0) return false;
    quotient = (int64_t)fx / (int64_t)dfx;
    result = (int64_t)x - quotient;
    if (result < INT32_MIN || result > INT32_MAX) return false;
    *out_x = (int32_t)result;
    return true;
}
