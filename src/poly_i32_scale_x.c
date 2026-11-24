#include <arithexa/poly_i32_scale_x.h>
#include <limits.h>

static bool transformed_fits(const int32_t *c, size_t count, int32_t scale)
{
    int64_t power = 1;
    bool power_too_large = false;
    size_t remaining = count;
    while (remaining) {
        int32_t coefficient = c[remaining - 1u];
        int64_t product;
        if (power_too_large) {
            if (coefficient != 0) return false;
        } else {
            product = (int64_t)coefficient * power;
            if (product < INT32_MIN || product > INT32_MAX) return false;
        }
        --remaining;
        if (remaining) {
            if (power_too_large) {
                if (scale == 0) {
                    power = 0;
                    power_too_large = false;
                } else if (scale < 0) {
                    power = -power;
                }
            } else {
                int64_t next = power * (int64_t)scale;
                if (next < INT32_MIN || next > (int64_t)INT32_MAX + 1) {
                    power = next < 0 ? -((int64_t)INT32_MAX + 1)
                                     : (int64_t)INT32_MAX + 1;
                    power_too_large = true;
                } else {
                    power = next;
                }
            }
        }
    }
    return true;
}

bool arithexa_poly_i32_scale_x(int32_t *coefficients, size_t count, int32_t scale)
{
    int64_t power = 1;
    bool power_too_large = false;
    size_t remaining = count;
    if (!coefficients || !count || count > 256u) return false;
    if (!transformed_fits(coefficients, count, scale)) return false;
    while (remaining) {
        if (power_too_large) {
            coefficients[remaining - 1u] = 0;
        } else {
            coefficients[remaining - 1u] =
                (int32_t)((int64_t)coefficients[remaining - 1u] * power);
        }
        --remaining;
        if (remaining) {
            if (power_too_large) {
                if (scale == 0) {
                    power = 0;
                    power_too_large = false;
                } else if (scale < 0) {
                    power = -power;
                }
            } else {
                int64_t next = power * (int64_t)scale;
                if (next < INT32_MIN || next > (int64_t)INT32_MAX + 1) {
                    power = next < 0 ? -((int64_t)INT32_MAX + 1)
                                     : (int64_t)INT32_MAX + 1;
                    power_too_large = true;
                } else {
                    power = next;
                }
            }
        }
    }
    return true;
}
