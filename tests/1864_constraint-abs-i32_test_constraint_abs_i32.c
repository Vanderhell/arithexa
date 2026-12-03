#include <arithexa/constraint_abs_i32.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)


static int32_t from_bits(uint32_t bits)
{
    if (bits <= (uint32_t)INT32_MAX) return (int32_t)bits;
    return (int32_t)(-1 - (int32_t)(UINT32_MAX - bits));
}

int main(void)
{
    int value, limit;
    uint32_t state=UINT32_C(0x9c31e72b);
    unsigned i;
    for(value=-128;value<=127;++value) for(limit=0;limit<=255;++limit)
        CHECK(arithexa_constraint_abs_i32(value,(uint32_t)limit)==((value<0?-value:value)<=limit));
    CHECK(arithexa_constraint_abs_i32(INT32_MIN,UINT32_C(2147483648)));
    CHECK(!arithexa_constraint_abs_i32(INT32_MIN,INT32_MAX));
    CHECK(arithexa_constraint_abs_i32(INT32_MAX,INT32_MAX));
    CHECK(arithexa_constraint_abs_i32(INT32_MIN,UINT32_MAX));
    CHECK(arithexa_constraint_abs_i32(0,0));
    for(i=0;i<200000u;++i){
        int32_t v;
        uint32_t random_limit;
        uint32_t expected;
        state^=state<<13;state^=state>>17;state^=state<<5;v=from_bits(state);
        state^=state<<13;state^=state>>17;state^=state<<5;random_limit=state;
        expected=v<0?UINT32_C(0)-(uint32_t)v:(uint32_t)v;
        CHECK(arithexa_constraint_abs_i32(v,random_limit)==(expected<=random_limit));
    }
    puts("absolute constraint tests passed (65536 exhaustive, 200000 seeded)");
    return 0;
}
