#include <stdio.h>
#include <unistd.h>

void ft_print_more(int number){
    
    char message[] = "Jesus said, “Father, forgive them, for they do not know what they are doing.” \n";
    for(int i = 0; i < number; i++){
        write(1, message, sizeof(message)-1);}
    
}



    
