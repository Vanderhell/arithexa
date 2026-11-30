#include "pc_u32_headroom.h"
#include <stdint.h>
uint8_t pc_u32_headroom_experiment(uint32_t value){uint8_t h=0u;while(h<31u&&value<=(UINT32_MAX>>(h+1u)))++h;return h;}
