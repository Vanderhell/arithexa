#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <arithexa/subset_prev_gray_u32.h>
static uint32_t decode(uint32_t g){g^=g>>1;g^=g>>2;g^=g>>4;g^=g>>8;g^=g>>16;return g;}
int main(void){uint32_t g=0;for(uint32_t i=0;i<65536u;i++){uint32_t p;if(!arithexa_subset_prev_gray_u32(g,&p)||decode(p)!=decode(g)-1u)return 1;g=p;}if(decode(g)!=UINT32_MAX-65535u)return 2;uint32_t x;if(!arithexa_subset_prev_gray_u32(0u,&x)||x!=UINT32_C(0x80000000)||arithexa_subset_prev_gray_u32(1u,NULL))return 3;puts("65,536-step reverse Gray traversal, zero wrap and null output PASS");return 0;}
