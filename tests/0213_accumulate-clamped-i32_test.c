#include <arithexa/accumulate_clamped_i32.h>
#include <limits.h>
#define CHECK(e) do { if (!(e)) return __LINE__; } while (0)
int main(void){int32_t a=0,old;
 CHECK(arithexa_accumulate_clamped_i32(3,-5,5,&a)&&a==3);
 CHECK(arithexa_accumulate_clamped_i32(10,-5,5,&a)&&a==5);
 CHECK(arithexa_accumulate_clamped_i32(-20,-5,5,&a)&&a==-5);
 a=INT32_MAX; CHECK(arithexa_accumulate_clamped_i32(1,INT32_MIN,INT32_MAX,&a)&&a==INT32_MAX);
 a=INT32_MIN; CHECK(arithexa_accumulate_clamped_i32(-1,INT32_MIN,INT32_MAX,&a)&&a==INT32_MIN);
 a=0; CHECK(arithexa_accumulate_clamped_i32(INT32_MAX,INT32_MIN,INT32_MAX,&a)&&a==INT32_MAX);
 a=0; old=a; CHECK(!arithexa_accumulate_clamped_i32(1,5,-5,&a)&&a==old);
 a=8; old=a; CHECK(!arithexa_accumulate_clamped_i32(1,-5,5,&a)&&a==old);
 CHECK(!arithexa_accumulate_clamped_i32(1,-5,5,0));
 return 0;}
