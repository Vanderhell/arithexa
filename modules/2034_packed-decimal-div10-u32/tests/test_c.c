#include "pc_packed_decimal_div10_u32.h"
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x6a09e667u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int decode_bcd_reference(uint32_t b,uint32_t *out){uint32_t i,v=0u;if(out==0)return 0;for(i=0u;i<8u;++i){uint32_t digit=(b>>(28u-4u*i))&15u;if(digit>9u)return 0;v=v*10u+digit;}*out=v;return 1;}
static int encode_bcd_reference(uint32_t v,uint32_t *out){uint32_t i,b=0u;if(out==0||v>99999999u)return 0;for(i=0u;i<8u;++i){b|=(v%10u)<<(4u*i);v/=10u;}*out=b;return v==0u;}
static int oracle(uint32_t b,uint32_t *out){uint32_t v;if(!decode_bcd_reference(b,&v))return 0;return encode_bcd_reference(v/10u,out);}
static int check(uint32_t b){uint32_t x=77u,y=77u;int a=pc_packed_decimal_div10_u32(b,&x),c=oracle(b,&y);return a==c&&(!a||x==y)&&(a||x==77u);}
int main(void){uint32_t b,i,v;for(b=0;b<=65535u;++b)if(!check(b))return 1;for(i=0;i<1000000u;++i)if(!check(rng()))return 2;if(!pc_packed_decimal_div10_u32(0x12345678u,&v)||v!=0x01234567u||!check(0u)||!check(0x99999999u)||!check(0xaaaaaaaa)||pc_packed_decimal_div10_u32(0u,0))return 3;puts("PASS exhaustive uint16, 1M seeded packed words vs decoded truncating division oracle");return 0;}
