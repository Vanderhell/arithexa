#include <arithexa/range5_i32.h>
#include <assert.h>
#include <limits.h>
#include <stdint.h>
#include <stddef.h>

static uint32_t state = UINT32_C(0x18125eed);
static uint32_t next_word(void) {
    state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state;
}
static int32_t next_i32(void) {
    uint32_t u=next_word();
    return u <= (uint32_t)INT32_MAX ? (int32_t)u : INT32_MIN + (int32_t)(u-UINT32_C(0x80000000));
}
static uint32_t oracle(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e) {
    int64_t lo=a,hi=a;
    if(b<lo)lo=b;
    if(c<lo)lo=c;
    if(d<lo)lo=d;
    if(e<lo)lo=e;
    if(b>hi)hi=b;
    if(c>hi)hi=c;
    if(d>hi)hi=d;
    if(e>hi)hi=e;
    return (uint32_t)(hi-lo);
}
int main(void) {
    int32_t a,b,c,d,e,i,j,k,l,m;
    uint32_t got;
    assert(!arithexa_range5_i32(0,1,2,3,4,NULL));
    assert(arithexa_range5_i32(INT32_MIN,INT32_MAX,0,0,0,&got)&&got==UINT32_MAX);
    assert(arithexa_range5_i32(-4,-4,-4,-4,-4,&got)&&got==0);
    for(i=-3;i<=3;++i)for(j=-3;j<=3;++j)for(k=-3;k<=3;++k)
    for(l=-3;l<=3;++l)for(m=-3;m<=3;++m) {
        assert(arithexa_range5_i32(i,j,k,l,m,&got)); assert(got==oracle(i,j,k,l,m));
    }
    for(i=0;i<200000;++i) {
        a=next_i32();b=next_i32();c=next_i32();d=next_i32();e=next_i32();
        assert(arithexa_range5_i32(a,b,c,d,e,&got)); assert(got==oracle(a,b,c,d,e));
        assert(arithexa_range5_i32(e,d,c,b,a,&got)); assert(got==oracle(a,b,c,d,e));
    }
    return 0;
}
