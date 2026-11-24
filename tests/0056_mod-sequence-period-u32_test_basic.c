#include <arithexa/mod_sequence_period_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    CHECK(arithexa_mod_sequence_period_u32(0u) == 1u);
    CHECK(arithexa_mod_sequence_period_u32(1u) == (UINT64_C(1) << 32));
    CHECK(arithexa_mod_sequence_period_u32(2u) == (UINT64_C(1) << 31));
    CHECK(arithexa_mod_sequence_period_u32(8u) == (UINT64_C(1) << 29));
    CHECK(arithexa_mod_sequence_period_u32(UINT32_C(0x80000000)) == 2u);
    CHECK(arithexa_mod_sequence_period_u32(UINT32_MAX) == (UINT64_C(1) << 32));
    return 0;
}
