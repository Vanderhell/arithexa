#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <arithexa/k_subset_rank_u32.h>

static uint64_t choose_ref[33][33];
static uint32_t state=621u;
static uint32_t rng(void){state^=state<<13u;state^=state>>17u;state^=state<<5u;return state;}
static void init_choose(void){for(uint32_t n=0;n<=32u;n++){choose_ref[n][0]=1u;choose_ref[n][n]=1u;for(uint32_t k=1;k<n;k++)choose_ref[n][k]=choose_ref[n-1u][k-1u]+choose_ref[n-1u][k];}}
static int check(uint32_t mask){uint32_t out=UINT32_MAX;uint64_t ref=0;uint32_t ordinal=0;for(uint32_t p=0;p<32u;p++)if(mask&(UINT32_C(1)<<p)){ordinal++;ref+=choose_ref[p][ordinal];}if(!arithexa_k_subset_rank_u32(mask,&out))return 0;return out==ref&&ref<choose_ref[32][ordinal];}
int main(void){init_choose();uint32_t next_rank[33]={0};for(uint32_t m=0;m<65536u;m++){if(!check(m))return 1;uint32_t k=0;for(uint32_t x=m;x;x&=x-1u)++k;uint32_t r;if(!arithexa_k_subset_rank_u32(m,&r)||r!=next_rank[k]++)return 2;}for(uint32_t i=0;i<1000000u;i++)if(!check(rng()))return 3;uint32_t out=99u;if(arithexa_k_subset_rank_u32(0u,NULL)||!arithexa_k_subset_rank_u32(0u,&out)||out!=0u||!check(UINT32_MAX))return 4;puts("all 16-bit masks + rank gap-free colex property +1M seeded full-width masks vs Pascal-table oracle PASS");return 0;}
