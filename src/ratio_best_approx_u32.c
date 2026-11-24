#include <arithexa/ratio_best_approx_u32.h>
#include <limits.h>
#include <stddef.h>

typedef struct { uint32_t hi; uint64_t lo; } u96_t;
static uint64_t gcd64(uint64_t a, uint64_t b)
{
    while (b != 0u) { uint64_t r = a % b; a = b; b = r; }
    return a;
}
static u96_t mul64x32(uint64_t a, uint32_t b)
{
    uint64_t p0 = (uint64_t)(uint32_t)a * b;
    uint64_t p1 = (a >> 32) * b;
    uint64_t add = p1 << 32;
    u96_t r;
    r.lo = p0 + add;
    r.hi = (uint32_t)(p1 >> 32) + (r.lo < p0 ? 1u : 0u);
    return r;
}
static int cmp96(u96_t a, u96_t b)
{
    if (a.hi != b.hi) return a.hi < b.hi ? -1 : 1;
    return (a.lo > b.lo) - (a.lo < b.lo);
}

bool arithexa_ratio_best_approx_u32(uint32_t numerator, uint32_t denominator,
                             uint32_t max_denominator,
                             uint32_t *approx_num, uint32_t *approx_den)
{
    uint64_t n = numerator, d = denominator;
    uint64_t p0 = 0, q0 = 1, p1 = 1, q1 = 0;
    uint64_t p2, q2, k, p, q, e1, e2, g;
    u96_t left, right;
    if (approx_num == NULL || approx_den == NULL || approx_num == approx_den ||
        d == 0u || max_denominator == 0u) return false;
    if (d <= max_denominator) {
        g = gcd64(n, d); p = n / g; q = d / g;
    } else {
        while (d != 0u) {
            uint64_t a = n / d;
            if (q1 != 0u && a > (UINT64_MAX - q0) / q1) break;
            q2 = q0 + a * q1;
            if (q2 > max_denominator) break;
            if (p1 != 0u && a > (UINT64_MAX - p0) / p1) return false;
            p2 = p0 + a * p1;
            p0 = p1; q0 = q1; p1 = p2; q1 = q2;
            { uint64_t r = n % d; n = d; d = r; }
        }
        k = (max_denominator - q0) / q1;
        { uint64_t bp = p0 + k * p1, bq = q0 + k * q1;
          uint64_t cp = p1, cq = q1;
          uint64_t lhs1 = (uint64_t)numerator * bq;
          uint64_t rhs1 = bp * (uint64_t)denominator;
          uint64_t lhs2 = (uint64_t)numerator * cq;
          uint64_t rhs2 = cp * (uint64_t)denominator;
          e1 = lhs1 >= rhs1 ? lhs1 - rhs1 : rhs1 - lhs1;
          e2 = lhs2 >= rhs2 ? lhs2 - rhs2 : rhs2 - lhs2;
          left = mul64x32(e1, (uint32_t)cq);
          right = mul64x32(e2, (uint32_t)bq);
          if (cmp96(left, right) < 0) { p = bp; q = bq; }
          else { p = cp; q = cq; }
        }
        g = gcd64(p, q); p /= g; q /= g;
    }
    if (p > UINT32_MAX || q == 0u || q > max_denominator || q > UINT32_MAX)
        return false;
    *approx_num = (uint32_t)p;
    *approx_den = (uint32_t)q;
    return true;
}
