#include <arithexa/mod_order_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    int order = 77;
    CHECK(arithexa_mod_order_u32(10u, 10u, &order) && order == 0);
    CHECK(arithexa_mod_order_u32(10u, 11u, &order) && order == -1);
    CHECK(arithexa_mod_order_u32(11u, 10u, &order) && order == 1);
    CHECK(arithexa_mod_order_u32(UINT32_MAX, 0u, &order) && order == -1);
    CHECK(arithexa_mod_order_u32(0u, UINT32_MAX, &order) && order == 1);
    order = 77;
    CHECK(!arithexa_mod_order_u32(0u, UINT32_C(0x80000000), &order) && order == 77);
    CHECK(!arithexa_mod_order_u32(0u, 0u, 0));
    return 0;
}
