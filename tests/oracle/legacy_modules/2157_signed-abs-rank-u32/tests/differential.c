#include "../../../../research/batch_0001_1000/0950_rm_residual_zigzag_u32/implementation/roundmath/pc_residual_zigzag_u32.h"
#include <stdint.h>
#include <stdio.h>
static uint32_t state = UINT32_C(0x2157B17E);
static uint32_t next_u32(void) { state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state; }
static uint32_t oracle(int32_t x)
{
    const int64_t wide = x;
    return x >= 0 ? (uint32_t)(2 * wide) : (uint32_t)(-2 * wide - 1);
}
static int check(int32_t x)
{
    const uint32_t actual = pc_residual_zigzag_u32(x);
    const uint32_t expected = oracle(x);
    const int64_t back = (expected & 1u) ? -((int64_t)(expected >> 1)) - 1 : (int64_t)(expected >> 1);
    return actual == expected && back == x;
}
int main(void)
{
    int32_t x;
    uint32_t i;
    if (!check(INT32_MIN) || !check(INT32_MIN + 1) || !check(-1) || !check(0) || !check(1) || !check(INT32_MAX)) return 1;
    for (x=-32768;x<=32767;++x) if(!check(x)) return 2;
    for(i=0;i<UINT32_C(1000000);++i) if(!check((int32_t)next_u32())) return 3;
    puts("PASS 1,065,542 magnitude-rank/oracle/inverse cases");
    return 0;
}
