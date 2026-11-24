#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <arithexa/subset_next_gray_u32.h>
static uint32_t decode(uint32_t g){g^=g>>1;g^=g>>2;g^=g>>4;g^=g>>8;g^=g>>16;return g;}
int main(void){uint32_t g=0;for(uint32_t i=0;i<65536u;i++){uint32_t n;if(!arithexa_subset_next_gray_u32(g,&n)||decode(n)!=decode(g)+1u)return 1;g=n;}if(g!=(65536u^(65536u>>1u)))return 2;uint32_t x;if(!arithexa_subset_next_gray_u32(UINT32_MAX,&x)||x!=UINT32_C(0xFFFFFFFE)||arithexa_subset_next_gray_u32(0u,NULL))return 3;puts("65,536-step low-domain cycle, maximum wrap and null output PASS");return 0;}
