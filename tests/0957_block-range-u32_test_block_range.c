#include <arithexa/block_range_u32.h>
#include <assert.h>
#include <stdint.h>
#include <limits.h>
int main(void){uint32_t out=123u,a[]={7u},b[]={0u,UINT32_MAX,4u,4u};assert(arithexa_block_range_u32(a,1u,&out)&&out==0u);assert(arithexa_block_range_u32(b,4u,&out)&&out==UINT32_MAX);assert(!arithexa_block_range_u32(b,0u,&out)&&out==UINT32_MAX);assert(!arithexa_block_range_u32(0,1u,&out)&&out==UINT32_MAX);assert(!arithexa_block_range_u32(b,4u,0));return 0;}
