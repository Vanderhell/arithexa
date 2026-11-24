#include <arithexa/ratio_error_ppm_u32.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t ppm = 77;
    CHECK(arithexa_ratio_error_ppm_u32(1000001, 1000000, &ppm) && ppm == 1);
    CHECK(arithexa_ratio_error_ppm_u32(999999, 1000000, &ppm) && ppm == 1);
    CHECK(arithexa_ratio_error_ppm_u32(1000000, 1000000, &ppm) && ppm == 0);
    CHECK(arithexa_ratio_error_ppm_u32(129, 128, &ppm) && ppm == 7812);
    CHECK(arithexa_ratio_error_ppm_u32(131, 128, &ppm) && ppm == 23438);
    ppm = 77;
    CHECK(!arithexa_ratio_error_ppm_u32(1, 0, &ppm) && ppm == 77);
    CHECK(!arithexa_ratio_error_ppm_u32(0xffffffffu, 1, &ppm) && ppm == 77);
    CHECK(!arithexa_ratio_error_ppm_u32(1, 2, 0));
    return 0;
}
