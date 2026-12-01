#include <stdio.h>
#include <unistd.h>

void ft_print(void){
    char message [] = "Luke 23:24 Jesus said, “Father, forgive them, for they do not know what they are doing.”\n";
    
    write(1, message, sizeof(message) - 1);
    
}


void ft_print_more(int number){
    for(int i= 1; i <= number; i++){
        ft_print();}
    }
    


