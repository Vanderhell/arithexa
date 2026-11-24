#include <arithexa/fraction_mul_i32.h>
#include <limits.h>
#include <stddef.h>

static uint64_t gcd_u64(uint64_t a, uint64_t b)
{
    while (b != 0u) { uint64_t r = a % b; a = b; b = r; }
    return a;
}
static uint64_t abs_i64_u64(int64_t x)
{
    return x < 0 ? (uint64_t)(-(x + 1)) + 1u : (uint64_t)x;
}
static void reduce(int64_t *n, int64_t *d)
{
    uint64_t g = gcd_u64(abs_i64_u64(*n), (uint64_t)*d);
    if (g > 1u) { *n /= (int64_t)g; *d /= (int64_t)g; }
}

bool arithexa_fraction_mul_i32(int32_t a_num, int32_t a_den,
                         int32_t b_num, int32_t b_den,
                         int32_t *result_num, int32_t *result_den)
{
    int64_t an = a_num, ad = a_den, bn = b_num, bd = b_den;
    int64_t numerator, denominator;
    uint64_t g;
    if (result_num == NULL || result_den == NULL || result_num == result_den ||
        ad == 0 || bd == 0) return false;
    if (ad < 0) { an = -an; ad = -ad; }
    if (bd < 0) { bn = -bn; bd = -bd; }
    reduce(&an, &ad);
    reduce(&bn, &bd);
    if (an == 0 || bn == 0) {
        *result_num = 0; *result_den = 1; return true;
    }
    g = gcd_u64(abs_i64_u64(an), (uint64_t)bd);
    an /= (int64_t)g; bd /= (int64_t)g;
    g = gcd_u64(abs_i64_u64(bn), (uint64_t)ad);
    bn /= (int64_t)g; ad /= (int64_t)g;
    numerator = an * bn;
    denominator = ad * bd;
    if (numerator < INT32_MIN || numerator > INT32_MAX ||
        denominator > INT32_MAX) return false;
    *result_num = (int32_t)numerator;
    *result_den = (int32_t)denominator;
    return true;
}
