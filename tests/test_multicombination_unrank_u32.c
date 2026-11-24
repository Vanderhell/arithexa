#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <arithexa/multicombination_unrank_u32.h>
int main(void){uint32_t values[4]={99u,99u,99u,99u};if(!arithexa_multicombination_unrank_u32(4u,4u,16u,values,4u))return 1;const uint32_t expected[]={0u,0u,1u,3u};for(uint32_t i=0;i<4u;i++)if(values[i]!=expected[i])return 2;if(!arithexa_multicombination_unrank_u32(8u,0u,0u,NULL,0u))return 3;uint32_t allzero[32];if(!arithexa_multicombination_unrank_u32(1u,32u,0u,allzero,32u))return 4;for(uint32_t i=0;i<32u;i++)if(allzero[i]!=0u)return 5;uint32_t maxrank[11];if(!arithexa_multicombination_unrank_u32(32u,11u,UINT32_C(4280561375),maxrank,11u))return 6;for(uint32_t i=0;i<11u;i++)if(maxrank[i]!=31u)return 7;uint32_t out[]={7u,8u};if(arithexa_multicombination_unrank_u32(4u,2u,0u,out,1u)||out[0]!=7u||out[1]!=8u)return 8;puts("known rank, empty/all-zero multiset, max uint32 rank, capacity rejection/output preservation PASS");return 0;}
