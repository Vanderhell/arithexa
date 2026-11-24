#include <assert.h>
#include <stdint.h>
#include <arithexa/capacity_growth_bounded_u32.h>
int main(void){uint32_t n=77;
 assert(arithexa_capacity_growth_bounded_u32(0,1,20,&n)&&n==1);
 assert(arithexa_capacity_growth_bounded_u32(8,9,20,&n)&&n==16);
 assert(arithexa_capacity_growth_bounded_u32(60,61,100,&n)&&n==100);
 assert(arithexa_capacity_growth_bounded_u32(10,9,20,&n)&&n==10);
 n=77;assert(!arithexa_capacity_growth_bounded_u32(10,21,20,&n)&&n==77);
 assert(!arithexa_capacity_growth_bounded_u32(21,21,20,&n)&&n==77);
 assert(!arithexa_capacity_growth_bounded_u32(1,2,3,0));
 assert(arithexa_capacity_growth_bounded_u32(UINT32_MAX,UINT32_MAX,UINT32_MAX,&n)&&n==UINT32_MAX);
 return 0;}
