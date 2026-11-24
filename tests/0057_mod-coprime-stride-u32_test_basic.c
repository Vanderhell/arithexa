#include <arithexa/mod_coprime_stride_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    CHECK(arithexa_mod_coprime_stride_u32(1u, 1u));
    CHECK(arithexa_mod_coprime_stride_u32(0u, 1u));
    CHECK(arithexa_mod_coprime_stride_u32(5u, 12u));
    CHECK(!arithexa_mod_coprime_stride_u32(6u, 12u));
    CHECK(arithexa_mod_coprime_stride_u32(UINT32_MAX, UINT32_MAX - 1u));
    CHECK(!arithexa_mod_coprime_stride_u32(0u, UINT32_MAX));
    CHECK(!arithexa_mod_coprime_stride_u32(1u, 0u));
    return 0;
}
