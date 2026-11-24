#include <arithexa/decimal_parse_bounded_u32.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static int ref(const char *s,size_t n,uint32_t *out){uint64_t v=0u;size_t i;if(s==0||out==0||n==0u||n>10u)return 0;for(i=0;i<n;++i){unsigned char c=(unsigned char)s[i];if(c<'0'||c>'9')return 0;v=v*10u+(uint64_t)(c-'0');if(v>UINT32_MAX)return 0;}*out=(uint32_t)v;return 1;}
static uint32_t state=0x8a5cd789u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int check(const char *s,size_t n){uint32_t a=91u,b=91u;int x=arithexa_decimal_parse_bounded_u32(s,n,&a),y=ref(s,n,&b);return x==y&&(!x||a==b)&& (x||a==91u);}
int main(void){char buf[12];uint32_t v,i;for(v=0;v<1000000u;++v){int n=sprintf(buf,"%u",(unsigned)v);if(!check(buf,(size_t)n))return 1;}for(i=0;i<256u;++i){char c=(char)i;if(!check(&c,1u))return 2;}if(!check("4294967295",10u)||!check("4294967296",10u)||!check("",0u)||!check("12345678901",11u)||!check("+1",2u)||!check("-1",2u)||!check(" 1",2u)||!check("1 ",2u)||!check("1\0",2u))return 3;for(i=0;i<100000u;++i){char bytes[10];size_t n=(size_t)(rng()%11u);size_t j;for(j=0;j<n;++j)bytes[j]=(char)rng();if(!check(bytes,n))return 4;}if(arithexa_decimal_parse_bounded_u32(0,1u,&v)||arithexa_decimal_parse_bounded_u32("1",1u,0))return 5;puts("PASS 1M canonical values, all 256 one-byte inputs, directed edges, 100k seeded byte spans");return 0;}
