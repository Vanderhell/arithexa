#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <arithexa/multicombination_rank_u32.h>
int main(void){uint32_t v0[]={0u,0u,1u,3u},rank=UINT32_MAX;if(!arithexa_multicombination_rank_u32(4u,v0,4u,&rank)||rank!=16u)return 1;uint32_t empty=99u;if(!arithexa_multicombination_rank_u32(8u,NULL,0u,&empty)||empty!=0u)return 2;uint32_t out=77u,bad[]={2u,1u};if(arithexa_multicombination_rank_u32(4u,bad,2u,&out)||out!=77u)return 3;puts("known stars-and-bars rank, empty multiset, sorted-input rejection/output preservation PASS");return 0;}
