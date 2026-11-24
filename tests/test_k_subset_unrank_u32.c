#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <arithexa/k_subset_unrank_u32.h>
static uint64_t c[33][33];static uint32_t state=622u;static uint32_t rng(void){state^=state<<13u;state^=state>>17u;state^=state<<5u;return state;}
static void init(void){for(uint32_t n=0;n<=32;n++){c[n][0]=c[n][n]=1;for(uint32_t k=1;k<n;k++)c[n][k]=c[n-1][k-1]+c[n-1][k];}}
static uint32_t rank_ref(uint32_t mask){uint64_t r=0;uint32_t i=0;for(uint32_t p=0;p<32;p++)if(mask&(UINT32_C(1)<<p)){++i;r+=c[p][i];}return(uint32_t)r;}
static int check_mask(uint32_t source){uint32_t k=0;for(uint32_t v=source;v;v&=v-1u)++k;uint32_t got=UINT32_MAX;return arithexa_k_subset_unrank_u32(k,rank_ref(source),&got)&&got==source;}
int main(void){init();for(uint32_t m=0;m<65536u;m++)if(!check_mask(m))return 1;for(uint32_t i=0;i<100000u;i++)if(!check_mask(rng()))return 2;uint32_t out=UINT32_C(0xA5A5A5A5);for(uint32_t k=0;k<=32;k++)if(arithexa_k_subset_unrank_u32(k,(uint32_t)c[32][k],&out)||out!=UINT32_C(0xA5A5A5A5))return 3;if(arithexa_k_subset_unrank_u32(33u,0u,&out)||out!=UINT32_C(0xA5A5A5A5)||arithexa_k_subset_unrank_u32(0u,0u,NULL))return 4;puts("all low16 masks +100K seeded round trips, all 33 upper bounds, invalid/null output-preservation PASS");return 0;}
