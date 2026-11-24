#include <stddef.h>
#include <arithexa/cadence_exact_ratio_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x2048a5a5u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static uint32_t gcd_binary(uint32_t a,uint32_t b){uint32_t shift=0u;if(a==0u)return b;if(b==0u)return a;while(((a|b)&1u)==0u){a>>=1u;b>>=1u;++shift;}while((a&1u)==0u)a>>=1u;do{while((b&1u)==0u)b>>=1u;if(a>b){uint32_t t=a;a=b;b=t;}b-=a;}while(b!=0u);return a<<shift;}
static int check(uint32_t n,uint32_t d){uint32_t rn=0xdeadbeefu,rd=0xcafef00du,g;if(d==0u)return !arithexa_cadence_exact_ratio_u32(n,d,&rn,&rd)&&rn==0xdeadbeefu&&rd==0xcafef00du;g=gcd_binary(n,d);return arithexa_cadence_exact_ratio_u32(n,d,&rn,&rd)&&rn==n/g&&rd==d/g&&(uint64_t)rn*d==(uint64_t)n*rd&&gcd_binary(rn,rd)==1u;}
int main(void){uint32_t n,d,i;for(n=0u;n<256u;++n)for(d=1u;d<256u;++d)if(!check(n,d))return 1;if(!check(0u,UINT32_MAX)||!check(UINT32_MAX,UINT32_MAX)||!check(UINT32_MAX,1u)||!check(1234567890u,987654321u)||!check(2971215073u,1836311903u))return 2;for(i=0u;i<1000000u;++i){n=rng();d=rng();if(d==0u)d=1u;if(!check(n,d))return 3;}{uint32_t v=11u;if(arithexa_cadence_exact_ratio_u32(1u,2u,&v,&v)||v!=11u)return 4;if(arithexa_cadence_exact_ratio_u32(1u,2u,0,&v)||v!=11u)return 5;}puts("PASS 65,280 exhaustive small pairs, Fibonacci worst-case, edges, alias/null and 1M seeded pairs");return 0;}
