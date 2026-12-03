#include <limits.h>
#include <stdint.h>
#include <stddef.h>
#include <arithexa/change_magnitude_u32.h>
#define CHECK(x) do { if (!(x)) return __LINE__; } while (0)
static uint32_t next_u32(uint32_t *state) {
 uint32_t x=*state; x^=x<<13; x^=x>>17; x^=x<<5; *state=x; return x;
}
static int32_t as_i32(uint32_t bits) {
 return bits <= INT32_MAX ? (int32_t)bits : (int32_t)(-1-(int64_t)(UINT32_MAX-bits));
}
int main(void) {
 uint32_t out=77u, seed=UINT32_C(0x1229f00d), i;
 CHECK(arithexa_change_magnitude_u32(INT32_MIN,INT32_MAX,&out)); CHECK(out==UINT32_MAX);
 CHECK(arithexa_change_magnitude_u32(INT32_MAX,INT32_MIN,&out)); CHECK(out==UINT32_MAX);
 CHECK(arithexa_change_magnitude_u32(0,INT32_MIN,&out)); CHECK(out==UINT32_C(2147483648));
 CHECK(arithexa_change_magnitude_u32(INT32_MIN,0,&out)); CHECK(out==UINT32_C(2147483648));
 CHECK(arithexa_change_magnitude_u32(-7,5,&out)); CHECK(out==12u);
 CHECK(arithexa_change_magnitude_u32(5,-7,&out)); CHECK(out==12u);
 CHECK(arithexa_change_magnitude_u32(9,9,&out)); CHECK(out==0u);
 CHECK(!arithexa_change_magnitude_u32(1,2,NULL));
 for(i=0u;i<100000u;++i) {
  int32_t a=as_i32(next_u32(&seed)), b=as_i32(next_u32(&seed));
  int64_t difference=(int64_t)b-(int64_t)a;
  uint64_t expected=difference<0 ? (uint64_t)(-difference) : (uint64_t)difference;
  CHECK(arithexa_change_magnitude_u32(a,b,&out));
  CHECK(out==(uint32_t)expected);
 }
 return 0;
}
