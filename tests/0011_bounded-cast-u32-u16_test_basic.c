#include <arithexa/bounded_cast_u32_u16.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint16_t out = 17;
    CHECK(arithexa_bounded_cast_u32_u16(0, &out) && out == 0);
    CHECK(arithexa_bounded_cast_u32_u16(UINT16_MAX, &out) && out == UINT16_MAX);
    out = 17;
    CHECK(!arithexa_bounded_cast_u32_u16((uint32_t)UINT16_MAX + 1, &out) && out == 17);
    CHECK(!arithexa_bounded_cast_u32_u16(UINT32_MAX, &out) && out == 17);
    CHECK(!arithexa_bounded_cast_u32_u16(0, 0));
    return 0;
}
