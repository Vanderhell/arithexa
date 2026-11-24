#include <arithexa/fraction_sub_i32.h>
#include <limits.h>
#include <stddef.h>

static uint64_t arithexa_gcd_u64(uint64_t a, uint64_t b)
{
    while (b != 0u) {
        uint64_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

static uint64_t arithexa_abs_i64_u64(int64_t value)
{
    return value < 0 ? (uint64_t)(-(value + 1)) + 1u : (uint64_t)value;
}

static void arithexa_fraction_reduce(int64_t *num, int64_t *den)
{
    uint64_t divisor = arithexa_gcd_u64(arithexa_abs_i64_u64(*num), (uint64_t)*den);
    if (divisor > 1u) {
        *num /= (int64_t)divisor;
        *den /= (int64_t)divisor;
    }
}

bool arithexa_fraction_sub_i32(int32_t a_num, int32_t a_den,
                         int32_t b_num, int32_t b_den,
                         int32_t *result_num, int32_t *result_den)
{
    int64_t an = a_num, ad = a_den, bn = b_num, bd = b_den;
    int64_t denominator, numerator, common;
    if (result_num == NULL || result_den == NULL || result_num == result_den ||
        ad == 0 || bd == 0) return false;
    if (ad < 0) { an = -an; ad = -ad; }
    if (bd < 0) { bn = -bn; bd = -bd; }
    arithexa_fraction_reduce(&an, &ad);
    arithexa_fraction_reduce(&bn, &bd);
    common = (int64_t)arithexa_gcd_u64((uint64_t)ad, (uint64_t)bd);
    numerator = an * (bd / common) - bn * (ad / common);
    denominator = (ad / common) * bd;
    if (numerator == 0) {
        *result_num = 0;
        *result_den = 1;
        return true;
    }
    arithexa_fraction_reduce(&numerator, &denominator);
    if (numerator < INT32_MIN || numerator > INT32_MAX ||
        denominator > INT32_MAX) return false;
    *result_num = (int32_t)numerator;
    *result_den = (int32_t)denominator;
    return true;
}
