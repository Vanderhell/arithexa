#include <arithexa/multirate_lcm_period_u32.h>

#include <assert.h>
#include <stdint.h>

int main(void)
{
    uint32_t result = 0xA5A5A5A5u;
    assert(arithexa_multirate_lcm_period_u32(0u, UINT32_MAX, &result));
    assert(result == 0u);
    result = 0xA5A5A5A5u;
    assert(arithexa_multirate_lcm_period_u32(0x80000000u, 2u, &result));
    assert(result == 0x80000000u);
    result = 0xA5A5A5A5u;
    assert(!arithexa_multirate_lcm_period_u32(65536u, 65537u, &result));
    assert(result == 0xA5A5A5A5u);
    assert(!arithexa_multirate_lcm_period_u32(1u, 1u, (uint32_t *)0));
    result = 6u;
    assert(arithexa_multirate_lcm_period_u32(result, 8u, &result));
    assert(result == 24u);
    return 0;
}
