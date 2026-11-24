#include <arithexa/mod_affine_inverse_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t x = 77u;
    CHECK(arithexa_mod_affine_inverse_u32(1u, 5u, 10u, &x) && x == 5u);
    CHECK(arithexa_mod_affine_inverse_u32(3u, 4u, 13u, &x) && x == 3u);
    CHECK(arithexa_mod_affine_inverse_u32(UINT32_MAX, 1u, 0u, &x) && x == 1u);
    x = 77u;
    CHECK(!arithexa_mod_affine_inverse_u32(2u, 1u, 10u, &x) && x == 77u);
    CHECK(!arithexa_mod_affine_inverse_u32(0u, 0u, 0u, &x) && x == 77u);
    CHECK(!arithexa_mod_affine_inverse_u32(1u, 0u, 0u, 0));
    return 0;
}
