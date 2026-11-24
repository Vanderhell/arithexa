#include <arithexa/mod_midpoint_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    CHECK(arithexa_mod_midpoint_u32(10u, 20u) == 15u);
    CHECK(arithexa_mod_midpoint_u32(10u, 21u) == 15u);
    CHECK(arithexa_mod_midpoint_u32(UINT32_MAX - 3u, 4u) == 0u);
    CHECK(arithexa_mod_midpoint_u32(0u, UINT32_MAX) == UINT32_C(0x7fffffff));
    CHECK(arithexa_mod_midpoint_u32(UINT32_MAX, 0u) == UINT32_MAX);
    CHECK(arithexa_mod_midpoint_u32(123u, 123u) == 123u);
    return 0;
}
