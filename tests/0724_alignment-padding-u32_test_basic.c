#include <assert.h>
#include <stdint.h>
#include <arithexa/alignment_padding_u32.h>
int main(void){uint32_t p=99;
 assert(arithexa_alignment_padding_u32(13,8,&p)&&p==3);
 assert(arithexa_alignment_padding_u32(16,8,&p)&&p==0);
 assert(arithexa_alignment_padding_u32(UINT32_MAX,2,&p)&&p==1);
 assert(arithexa_alignment_padding_u32(UINT32_MAX,UINT32_MAX,&p)&&p==0);
 p=99;assert(!arithexa_alignment_padding_u32(1,0,&p)&&p==99);
 assert(!arithexa_alignment_padding_u32(1,1,0));return 0;}
