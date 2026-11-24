#include <arithexa/multirate_gcd_period_u32.h>

#include <assert.h>
#include <stdint.h>

int main(void)
{
    assert(arithexa_multirate_gcd_period_u32(0u, 0u) == 0u);
    assert(arithexa_multirate_gcd_period_u32(0u, UINT32_MAX) == UINT32_MAX);
    assert(arithexa_multirate_gcd_period_u32(12u, 18u) == 6u);
    assert(arithexa_multirate_gcd_period_u32(17u, 19u) == 1u);
    assert(arithexa_multirate_gcd_period_u32(0x80000000u, 0x40000000u) == 0x40000000u);
    return 0;
}
