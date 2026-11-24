#include <arithexa/metric_prefix_scale_i32.h>
#include <limits.h>

static bool valid_exponent(int8_t exponent10)
{
    int exponent = exponent10;
    if (exponent < 0) exponent = -exponent;
    return exponent == 0 || exponent == 1 || exponent == 2 || exponent == 3 ||
           exponent == 6 || exponent == 9 || exponent == 12 || exponent == 15 ||
           exponent == 18 || exponent == 21 || exponent == 24 || exponent == 27 ||
           exponent == 30;
}

bool arithexa_metric_prefix_scale_i32(int32_t value, int8_t exponent10,
                                int32_t *base_value)
{
    int exponent = exponent10;
    int64_t result = value;
    if (base_value == 0 || !valid_exponent(exponent10)) return false;
    if (exponent > 0) {
        for (int i = 0; i < exponent; ++i) {
            if (result > INT32_MAX / 10 || result < INT32_MIN / 10) return false;
            result *= 10;
        }
    } else if (exponent < 0) {
        uint64_t divisor = 1u;
        uint64_t magnitude;
        uint64_t quotient;
        uint64_t remainder;
        exponent = -exponent;
        if (exponent >= 10) {
            *base_value = 0;
            return true;
        }
        for (int i = 0; i < exponent; ++i) divisor *= 10u;
        magnitude = result < 0 ? (uint64_t)(-result) : (uint64_t)result;
        quotient = magnitude / divisor;
        remainder = magnitude % divisor;
        if (remainder > divisor - remainder ||
            (remainder == divisor - remainder && (quotient & 1u) != 0u)) ++quotient;
        result = value < 0 ? -(int64_t)quotient : (int64_t)quotient;
    }
    if (result < INT32_MIN || result > INT32_MAX) return false;
    *base_value = (int32_t)result;
    return true;
}
