#include <arithexa/integer_secant_step_i32.h>
#include <stddef.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)

static bool reference(int32_t x0, int32_t x1, int32_t f0, int32_t f1, int32_t *out)
{
    const int64_t dx=(int64_t)x1-x0, df=(int64_t)f1-f0;
    int64_t q, lo, hi;
    if (df==0) return false;
    q=((int64_t)f1*dx)/df;
    lo=(int64_t)x1-INT32_MAX; hi=(int64_t)x1-INT32_MIN;
    if(q<lo || q>hi) return false;
    *out=(int32_t)((int64_t)x1-q); return true;
}

static int32_t from_bits(uint32_t bits)
{
    if (bits <= (uint32_t)INT32_MAX) return (int32_t)bits;
    return (int32_t)(-1 - (int32_t)(UINT32_MAX - bits));
}

int main(void)
{
    int32_t out, expected;
    int a,b,c,d;
    uint32_t state=UINT32_C(0x51ec4a73);
    unsigned i;
    CHECK(arithexa_integer_secant_step_i32(0,1,0,1,&out) && out==0);
    out = 17;
    CHECK(!arithexa_integer_secant_step_i32(0,0,1,1,&out) && out == 17);
    CHECK(!arithexa_integer_secant_step_i32(0,1,0,1,NULL));
    CHECK(arithexa_integer_secant_step_i32(INT32_MIN,INT32_MAX,0,1,&out));
    out=17;
    CHECK(!arithexa_integer_secant_step_i32(0,INT32_MAX,INT32_MAX-1,INT32_MAX,&out) && out==17);
    for(a=-3;a<=3;++a)for(b=-3;b<=3;++b)for(c=-3;c<=3;++c)for(d=-3;d<=3;++d){
        out = INT32_C(0x12345678);
        bool want=reference(a,b,c,d,&expected), got=arithexa_integer_secant_step_i32(a,b,c,d,&out);
        CHECK(got==want); if(want)CHECK(out==expected); else CHECK(out==INT32_C(0x12345678));
    }
    for(i=0;i<200000u;++i){
        int32_t v[4]; unsigned j;
        for(j=0;j<4;++j){state^=state<<13;state^=state>>17;state^=state<<5;v[j]=from_bits(state);}
        {out=INT32_C(0x12345678); bool want=reference(v[0],v[1],v[2],v[3],&expected),got=arithexa_integer_secant_step_i32(v[0],v[1],v[2],v[3],&out);
         CHECK(got==want);if(want)CHECK(out==expected);else CHECK(out==INT32_C(0x12345678));}
    }
    puts("integer secant tests passed (2401 exhaustive, 200000 seeded)");
    return 0;
}
