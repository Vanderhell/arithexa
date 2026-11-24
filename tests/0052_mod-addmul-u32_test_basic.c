#include <arithexa/mod_addmul_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    CHECK(arithexa_mod_addmul_u32(0u, 0u, 0u) == 0u);
    CHECK(arithexa_mod_addmul_u32(1u, 2u, 3u) == 7u);
    CHECK(arithexa_mod_addmul_u32(UINT32_MAX, 1u, 1u) == 0u);
    CHECK(arithexa_mod_addmul_u32(0u, UINT32_MAX, UINT32_MAX) == 1u);
    CHECK(arithexa_mod_addmul_u32(UINT32_MAX, UINT32_MAX, UINT32_MAX) == 0u);
    CHECK(arithexa_mod_addmul_u32(17u, 3u, 5u) == 32u);
    return 0;
}
