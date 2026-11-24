#include <arithexa/nearest_fraction_u32.h>
#include <stddef.h>

bool arithexa_nearest_fraction_u32(uint32_t numerator, uint32_t denominator,
                             uint16_t max_denominator, uint32_t *p,
                             uint16_t *q)
{
    uint64_t p0 = 0u, q0 = 1u, p1 = 1u, q1 = 0u;
    uint64_t n = numerator, d = denominator;
    uint64_t out_p, out_q;
    if (p == NULL || q == NULL || (void *)p == (void *)q || denominator == 0u ||
        numerator > denominator || max_denominator == 0u) return false;
    while (d != 0u) {
        uint64_t a = n / d;
        uint64_t q2 = q0 + a * q1;
        uint64_t p2;
        if (q2 > max_denominator) break;
        p2 = p0 + a * p1;
        p0 = p1; p1 = p2; q0 = q1; q1 = q2;
        { uint64_t rem = n % d; n = d; d = rem; }
    }
    if (d == 0u) {
        out_p = p1; out_q = q1;
    } else {
        uint64_t k = (max_denominator - q0) / q1;
        uint64_t bound_p = p0 + k * p1, bound_q = q0 + k * q1;
        uint64_t left_bound = bound_p * denominator;
        uint64_t right_bound = (uint64_t)numerator * bound_q;
        uint64_t left_conv = p1 * denominator;
        uint64_t right_conv = (uint64_t)numerator * q1;
        uint64_t err_bound = left_bound > right_bound ? left_bound - right_bound : right_bound - left_bound;
        uint64_t err_conv = left_conv > right_conv ? left_conv - right_conv : right_conv - left_conv;
        if (err_bound * q1 < err_conv * bound_q ||
            (err_bound * q1 == err_conv * bound_q &&
             (bound_q < q1 || (bound_q == q1 && bound_p < p1)))) {
            out_p = bound_p; out_q = bound_q;
        } else { out_p = p1; out_q = q1; }
    }
    *p = (uint32_t)out_p;
    *q = (uint16_t)out_q;
    return true;
}
