#include "pc_mod_distance_directed_u32.h"
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    CHECK(pc_mod_distance_directed_u32(10u, 15u) == 5u);
    CHECK(pc_mod_distance_directed_u32(15u, 10u) == UINT32_MAX - 4u);
    CHECK(pc_mod_distance_directed_u32(UINT32_MAX - 2u, 3u) == 6u);
    CHECK(pc_mod_distance_directed_u32(3u, UINT32_MAX - 2u) == UINT32_MAX - 5u);
    CHECK(pc_mod_distance_directed_u32(123u, 123u) == 0u);
    CHECK(pc_mod_distance_directed_u32(0u, UINT32_MAX) == UINT32_MAX);
    CHECK(pc_mod_distance_directed_u32(UINT32_MAX, 0u) == 1u);
    return 0;
}
