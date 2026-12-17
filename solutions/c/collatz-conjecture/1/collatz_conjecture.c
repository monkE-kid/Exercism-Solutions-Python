#include "collatz_conjecture.h"

int steps(int value){
    int counter = 0;
    if(value < 1)
        return -1 ;
    else if(value == 1 || value == 0)
        return 0;
    else {
        while (value != 1) {
            if(value%2 == 0){
                value = value/2;
                counter++;
            }
            else{
                value = 3*value + 1;
                counter++;
            }
                
        }
        return counter;
    }
    
}