#include <arithexa/mask_next_subset_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void){uint32_t n=77u;
 CHECK(arithexa_mask_next_subset_u32(1u,&n)&&n==2u);
 CHECK(arithexa_mask_next_subset_u32(3u,&n)&&n==5u);
 CHECK(arithexa_mask_next_subset_u32(6u,&n)&&n==9u);
 CHECK(arithexa_mask_next_subset_u32(0x7fffffffu,&n)&&n==0xbfffffffu);
 n=77u;CHECK(!arithexa_mask_next_subset_u32(0u,&n)&&n==77u);
 CHECK(!arithexa_mask_next_subset_u32(UINT32_MAX,&n)&&n==77u);
 CHECK(!arithexa_mask_next_subset_u32(0x80000000u,&n)&&n==77u);
 CHECK(!arithexa_mask_next_subset_u32(1u,0)&&n==77u);
 return 0;}
