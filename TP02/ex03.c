#include <stdio.h>

int ft_cumulative(int number){
    int totale = 0 ;
    for(int i = 0; i <= number; i++ ){
        totale += i;
    }
    return totale;
}



