#include <arithexa/packed_decimal_div10_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x6a09e667u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t b,uint32_t *out){uint64_t value=0u,place=1u;uint32_t i,result=0u;if(out==0)return 0;for(i=0u;i<8u;++i){uint32_t d=(b>>(4u*i))&15u;if(d>9u)return 0;value+=(uint64_t)d*place;place*=10u;}value/=10u;for(i=0u;i<8u;++i){result|=(uint32_t)(value%10u)<<(4u*i);value/=10u;}*out=result;return 1;}
static int check(uint32_t b){uint32_t x=77u,y=77u;int a=arithexa_packed_decimal_div10_u32(b,&x),c=oracle(b,&y);return a==c&&(!a||x==y)&&(a||x==77u);}
int main(void){uint32_t b,i,v;for(b=0;b<=65535u;++b)if(!check(b))return 1;for(i=0;i<1000000u;++i)if(!check(rng()))return 2;if(!arithexa_packed_decimal_div10_u32(0x12345678u,&v)||v!=0x01234567u||!check(0u)||!check(0x99999999u)||!check(0xaaaaaaaa)||arithexa_packed_decimal_div10_u32(0u,0))return 3;puts("PASS exhaustive uint16, 1M seeded packed words vs decoded truncating division oracle");return 0;}
