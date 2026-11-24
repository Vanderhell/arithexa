#include <limits.h>
#include <stdint.h>
#include <stddef.h>
#include <arithexa/change_magnitude_u32.h>
#define CHECK(x) do { if (!(x)) return __LINE__; } while (0)
int main(void) {
 uint32_t out=77u;
 CHECK(arithexa_change_magnitude_u32(INT32_MIN,INT32_MAX,&out)); CHECK(out==UINT32_MAX);
 CHECK(arithexa_change_magnitude_u32(INT32_MAX,INT32_MIN,&out)); CHECK(out==UINT32_MAX);
 CHECK(arithexa_change_magnitude_u32(0,INT32_MIN,&out)); CHECK(out==UINT32_C(2147483648));
 CHECK(arithexa_change_magnitude_u32(INT32_MIN,0,&out)); CHECK(out==UINT32_C(2147483648));
 CHECK(arithexa_change_magnitude_u32(-7,5,&out)); CHECK(out==12u);
 CHECK(arithexa_change_magnitude_u32(5,-7,&out)); CHECK(out==12u);
 CHECK(arithexa_change_magnitude_u32(9,9,&out)); CHECK(out==0u);
 CHECK(!arithexa_change_magnitude_u32(1,2,NULL));
 return 0;
}
