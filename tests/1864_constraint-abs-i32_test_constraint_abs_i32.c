#include <assert.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>

bool arithexa_constraint_abs_i32(int32_t value, uint32_t max_magnitude);

int main(void)
{
    int value, limit;
    uint32_t state=UINT32_C(0x9c31e72b);
    unsigned i;
    for(value=-128;value<=127;++value) for(limit=0;limit<=255;++limit)
        assert(arithexa_constraint_abs_i32(value,(uint32_t)limit)==((value<0?-value:value)<=limit));
    assert(arithexa_constraint_abs_i32(INT32_MIN,UINT32_C(2147483648)));
    assert(!arithexa_constraint_abs_i32(INT32_MIN,INT32_MAX));
    assert(arithexa_constraint_abs_i32(INT32_MAX,INT32_MAX));
    assert(arithexa_constraint_abs_i32(0,0));
    for(i=0;i<200000u;++i){
        int32_t v;
        uint32_t random_limit;
        uint32_t expected;
        state^=state<<13;state^=state>>17;state^=state<<5;v=(int32_t)state;
        state^=state<<13;state^=state>>17;state^=state<<5;random_limit=state;
        expected=v<0?UINT32_C(0)-(uint32_t)v:(uint32_t)v;
        assert(arithexa_constraint_abs_i32(v,random_limit)==(expected<=random_limit));
    }
    puts("absolute constraint tests passed (65536 exhaustive, 200000 seeded)");
    return 0;
}
