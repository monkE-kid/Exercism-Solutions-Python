#include "grains.h"
uint64_t square(uint8_t index){
    if(index == 1)
        return 1ULL;
    else
        return 2ULL*square(index-1);
} 
uint64_t total(void){
    uint64_t total_grains = 0;
    for(int i=1; i<=64; i++)
        total_grains = total_grains + square(i);
    
    return total_grains;
}

