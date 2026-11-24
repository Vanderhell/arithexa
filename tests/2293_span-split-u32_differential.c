#include <arithexa/span_split_u32.h>
#include <stdint.h>
#include <stddef.h>
static uint32_t state=UINT32_C(0x2293C0DE);
static uint32_t next(void){ state^=state<<13u; state^=state>>17u; state^=state<<5u; return state; }
static int check(uint32_t s,uint32_t n,uint32_t p){
 uint64_t e=(uint64_t)s+n; int valid=e<=UINT32_MAX && p>=s && (uint64_t)p<=e;
 uint32_t a=11u,b=22u,c=33u,d=44u; int got=arithexa_span_split_u32(s,n,p,&a,&b,&c,&d);
 if(got!=valid)return 1;
 if(!valid)return (a==11u&&b==22u&&c==33u&&d==44u)?0:2;
 if(a!=s||b!=p-s||c!=p||d!=(uint32_t)e-p)return 3;
 if((uint64_t)a+b!=p||(uint64_t)c+d!=e||c!=p||a+b!=c)return 4;
 return 0;
}
int main(void){
 static const uint32_t edge[]={0u,1u,2u,UINT32_MAX-2u,UINT32_MAX-1u,UINT32_MAX};
 uint32_t s,n,p,i,j,k,count=0u;
 for(s=0u;s<24u;++s)for(n=0u;n<24u;++n)for(p=0u;p<24u;++p){if(check(s,n,p))return 1;++count;}
 for(i=0;i<6u;++i)for(j=0;j<6u;++j)for(k=0;k<6u;++k){if(check(edge[i],edge[j],edge[k]))return 2;++count;}
 for(i=0;i<1000000u;++i){s=next();n=next();p=next();if(check(s,n,p))return 3;++count;}
 if(count!=UINT32_C(1014040))return 4;
 {uint32_t a=11,b=22,c=33,d=44;
 if(arithexa_span_split_u32(0,1,0,NULL,&b,&c,&d)||b!=22||c!=33||d!=44)return 5;
 if(arithexa_span_split_u32(0,1,0,&a,&b,&c,&c)||a!=11||b!=22||c!=33)return 6;
 if(arithexa_span_split_u32(0,1,0,&a,&a,&c,&d)||a!=11||c!=33||d!=44)return 7;
 }
 return 0;
}
