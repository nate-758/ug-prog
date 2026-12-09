#include <stdio.h>
#include <unistd.h>

void ft_print(void){
    char message[] = "Jesus said, “Father, forgive them, for they do not know what they are doing.” \n";
    write(1, message, sizeof(message)-1);
}

