#include <arithexa/bucket_center_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t x=77u;
    CHECK(arithexa_bucket_center_u32(0u,1u,&x) && x==0x80000000u);
    CHECK(arithexa_bucket_center_u32(0u,2u,&x) && x==0x40000000u);
    CHECK(arithexa_bucket_center_u32(1u,2u,&x) && x==0xc0000000u);
    CHECK(arithexa_bucket_center_u32(UINT32_MAX-1u,UINT32_MAX,&x) && x==UINT32_MAX);
    x=77u;
    CHECK(!arithexa_bucket_center_u32(0u,0u,&x) && x==77u);
    CHECK(!arithexa_bucket_center_u32(2u,2u,&x) && x==77u);
    CHECK(!arithexa_bucket_center_u32(0u,1u,0) && x==77u);
    return 0;
}
