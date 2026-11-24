#include <arithexa/mod_nearest_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t nearest = 77u;
    CHECK(arithexa_mod_nearest_u32(10u, 9u, 20u, &nearest) && nearest == 9u);
    CHECK(arithexa_mod_nearest_u32(UINT32_MAX - 2u, 2u, UINT32_MAX - 10u, &nearest) && nearest == 2u);
    CHECK(arithexa_mod_nearest_u32(0u, UINT32_C(0x80000000), 1u, &nearest) && nearest == 1u);
    CHECK(arithexa_mod_nearest_u32(0u, 1u, UINT32_MAX, &nearest) && nearest == 1u);
    CHECK(arithexa_mod_nearest_u32(5u, 7u, 7u, &nearest) && nearest == 7u);
    CHECK(!arithexa_mod_nearest_u32(0u, 1u, 2u, 0));
    return 0;
}
