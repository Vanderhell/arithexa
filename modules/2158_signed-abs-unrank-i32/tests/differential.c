#include "../../2150_rm_signed_unfold_i32/implementation/pc_signed_unfold_i32.h"
#include <stdint.h>
#include <stdio.h>
static uint32_t state = UINT32_C(0x2158B17E);
static uint32_t next_u32(void) { state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state; }
static int check(uint32_t code)
{
    const int64_t expected = (code & 1u) ? -((int64_t)(code >> 1)) - 1 : (int64_t)(code >> 1);
    return (int64_t)pc_signed_unfold_i32(code) == expected;
}
int main(void)
{
    uint32_t i;
    const uint32_t e[] = {0u,1u,2u,3u,UINT32_C(0x7FFFFFFE),UINT32_C(0x7FFFFFFF),UINT32_C(0x80000000),UINT32_MAX};
    unsigned j;
    for(j=0;j<sizeof(e)/sizeof(e[0]);++j)if(!check(e[j]))return 1;
    for(i=0;i<UINT32_C(65536);++i)if(!check(i))return 2;
    for(i=0;i<UINT32_C(1000000);++i)if(!check(next_u32()))return 3;
    puts("PASS 1,065,544 abs-unrank/oracle comparisons"); return 0;
}
