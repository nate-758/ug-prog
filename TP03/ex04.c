#include <stdio.h>

int ft_sqrt(int number){
    int i = 0;
    if(number < 0)
        return -1;
    
    while(i * i < number){
        i ++;}
        
    if(i * i == number)
        return i;
    else
        return -1;
    
}