#include <arithexa/range4_i32.h>
#include <assert.h>
#include <limits.h>
#include <stdint.h>

static uint32_t state = UINT32_C(0x1811c0de);
static uint32_t next_word(void) {
    state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state;
}
static int32_t next_i32(void) {
    uint32_t u = next_word();
    return u <= (uint32_t)INT32_MAX ? (int32_t)u : INT32_MIN + (int32_t)(u - UINT32_C(0x80000000));
}
static uint32_t oracle(int32_t a, int32_t b, int32_t c, int32_t d) {
    int64_t lo=a, hi=a;
    if (b<lo) lo=b;
    if (c<lo) lo=c;
    if (d<lo) lo=d;
    if (b>hi) hi=b;
    if (c>hi) hi=c;
    if (d>hi) hi=d;
    return (uint32_t)(hi-lo);
}
int main(void) {
    int32_t a,b,c,d,i,j,k,l;
    uint32_t got;
    assert(!arithexa_range4_i32(0,1,2,3,0));
    assert(arithexa_range4_i32(INT32_MIN,INT32_MAX,0,0,&got) && got==UINT32_MAX);
    assert(arithexa_range4_i32(9,9,9,9,&got) && got==0);
    for(i=-5;i<=5;++i) for(j=-5;j<=5;++j) for(k=-5;k<=5;++k) for(l=-5;l<=5;++l) {
        assert(arithexa_range4_i32(i,j,k,l,&got)); assert(got==oracle(i,j,k,l));
    }
    for(i=0;i<200000;++i) {
        a=next_i32(); b=next_i32(); c=next_i32(); d=next_i32();
        assert(arithexa_range4_i32(a,b,c,d,&got)); assert(got==oracle(a,b,c,d));
        assert(arithexa_range4_i32(d,c,b,a,&got)); assert(got==oracle(a,b,c,d));
    }
    return 0;
}
