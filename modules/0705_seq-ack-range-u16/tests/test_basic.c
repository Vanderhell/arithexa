#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include "../include/pc_seq_ack_range_u16.h"
int main(void){
    bool in=false;
    assert(pc_seq_ack_range_u16(0xfffeu,0xffffu,1u,&in)&&in);
    assert(pc_seq_ack_range_u16(0xfffeu,1u,1u,&in)&&in);
    assert(pc_seq_ack_range_u16(0xfffeu,2u,1u,&in)&&!in);
    assert(pc_seq_ack_range_u16(5u,5u,5u,&in)&&in);
    in=true; assert(!pc_seq_ack_range_u16(0u,0u,0x8000u,&in)&&in);
    assert(!pc_seq_ack_range_u16(0u,0u,0xffffu,&in)&&in);
    assert(!pc_seq_ack_range_u16(0u,0u,0u,0));
    return 0;
}
