#include <arithexa/nearest_fraction_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void){uint32_t p=99u;uint16_t q=88u;
 CHECK(arithexa_nearest_fraction_u32(1u,3u,16u,&p,&q)&&p==1u&&q==3u);
 CHECK(arithexa_nearest_fraction_u32(3u,8u,2u,&p,&q)&&p==1u&&q==2u);
 CHECK(arithexa_nearest_fraction_u32(0u,UINT32_MAX,UINT16_MAX,&p,&q)&&p==0u&&q==1u);
 CHECK(arithexa_nearest_fraction_u32(1u,1u,1u,&p,&q)&&p==1u&&q==1u);
 p=99u;q=88u;CHECK(!arithexa_nearest_fraction_u32(1u,0u,4u,&p,&q)&&p==99u&&q==88u);
 CHECK(!arithexa_nearest_fraction_u32(5u,4u,4u,&p,&q)&&p==99u&&q==88u);
 CHECK(!arithexa_nearest_fraction_u32(1u,4u,0u,&p,&q)&&p==99u&&q==88u);
 CHECK(!arithexa_nearest_fraction_u32(1u,4u,4u,&p,(uint16_t *)(void *)&p));
 return 0;}
