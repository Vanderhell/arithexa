#include <stdbool.h>
#include <stdint.h>
#include <limits.h>

/* One checked secant update, truncating the rational correction toward zero. */
bool arithexa_integer_secant_step_i32(int32_t x0, int32_t x1,
                                int32_t f0, int32_t f1,
                                int32_t *out_x)
{
    const int64_t dx = (int64_t)x1 - (int64_t)x0;
    const int64_t df = (int64_t)f1 - (int64_t)f0;
    const int64_t product = (int64_t)f1 * dx;
    int64_t correction, lower_q, upper_q;
    if (out_x == 0 || df == 0) return false;
    correction = product / df;
    lower_q = (int64_t)x1 - (int64_t)INT32_MAX;
    upper_q = (int64_t)x1 - (int64_t)INT32_MIN;
    if (correction < lower_q || correction > upper_q) return false;
    *out_x = (int32_t)((int64_t)x1 - correction);
    return true;
}
