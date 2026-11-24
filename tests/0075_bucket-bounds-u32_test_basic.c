#include <arithexa/bucket_bounds_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void){uint32_t a=77u,b=88u;
 CHECK(arithexa_bucket_bounds_u32(0u,1u,&a,&b)&&a==0u&&b==UINT32_MAX);
 CHECK(arithexa_bucket_bounds_u32(0u,2u,&a,&b)&&a==0u&&b==0x7fffffffu);
 CHECK(arithexa_bucket_bounds_u32(1u,2u,&a,&b)&&a==0x80000000u&&b==UINT32_MAX);
 CHECK(arithexa_bucket_bounds_u32(UINT32_MAX-1u,UINT32_MAX,&a,&b)&&a==UINT32_MAX&&b==UINT32_MAX);
 a=77u;b=88u; CHECK(!arithexa_bucket_bounds_u32(0u,0u,&a,&b)&&a==77u&&b==88u);
 CHECK(!arithexa_bucket_bounds_u32(2u,2u,&a,&b)&&a==77u&&b==88u);
 CHECK(!arithexa_bucket_bounds_u32(0u,1u,&a,&a)&&a==77u);
 CHECK(!arithexa_bucket_bounds_u32(0u,1u,0,&b)&&b==88u);
 return 0;}
