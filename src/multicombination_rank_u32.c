#include <stddef.h>
#include <arithexa/multicombination_rank_u32.h>

static uint32_t gcd_u32(uint32_t a, uint32_t b)
{
    while (b != 0u) {
        uint32_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

static uint64_t choose_u64(uint32_t n, uint32_t k)
{
    if (k > n) return 0u;
    if (k > n - k) k = n - k;
    uint64_t result = 1u;
    for (uint32_t i = 1u; i <= k; ++i) {
        uint32_t numerator = n - k + i;
        uint32_t denominator = i;
        uint32_t common = gcd_u32(numerator, denominator);
        numerator /= common;
        denominator /= common;
        result /= denominator;
        result *= numerator;
    }
    return result;
}

bool arithexa_multicombination_rank_u32(uint32_t universe_size,
                                 const uint32_t *values,
                                 uint32_t count,
                                 uint32_t *rank)
{
    if (rank == NULL || universe_size == 0u || universe_size > 32u ||
        count > 32u || (count != 0u && values == NULL)) return false;

    const uint32_t transformed_universe = universe_size + count - 1u;
    const uint64_t total = choose_u64(transformed_universe, count);
    if (total > (UINT64_C(1) << 32u)) return false;

    uint64_t result = 0u;
    uint32_t previous = 0u;
    for (uint32_t i = 0u; i < count; ++i) {
        if (values[i] >= universe_size || (i != 0u && values[i] < previous)) return false;
        previous = values[i];
        result += choose_u64(values[i] + i, i + 1u);
    }
    if (result >= total) return false;
    *rank = (uint32_t)result;
    return true;
}
