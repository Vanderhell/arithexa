#include "pc_packed_decimal_div10_u32.h"
#include "roundmath/bcd_decode_u32.h"
#include "roundmath/bcd_encode_u32.h"
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x6a09e667u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t b,uint32_t *out){uint32_t v;if(out==0||!pc_bcd_decode_u32(b,&v))return 0;return pc_bcd_encode_u32(v/10u,out);}
static int check(uint32_t b){uint32_t x=77u,y=77u;int a=pc_packed_decimal_div10_u32(b,&x),c=oracle(b,&y);return a==c&&(!a||x==y)&&(a||x==77u);}
int main(void){uint32_t b,i,v;for(b=0;b<=65535u;++b)if(!check(b))return 1;for(i=0;i<1000000u;++i)if(!check(rng()))return 2;if(!pc_packed_decimal_div10_u32(0x12345678u,&v)||v!=0x01234567u||!check(0u)||!check(0x99999999u)||!check(0xaaaaaaaa)||pc_packed_decimal_div10_u32(0u,0))return 3;puts("PASS exhaustive uint16, 1M seeded packed words vs decoded truncating division oracle");return 0;}
