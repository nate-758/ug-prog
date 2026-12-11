#include <stdio.h>

int ft_power(int number, int power){
    int totale = 1;
    if(power == 0)
        return 1;
    
    if(power < 0 )
        return 0;
       
    while(power > 0){
        totale = totale * number;
        power -- ;}
    return totale;
}
