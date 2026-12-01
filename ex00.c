#include <stdio.h>
#include <unistd.h>

void ft_print(void){
    char message [] = "Luke 23:24 Jesus said, “Father, forgive them, for they do not know what they are doing.”\n";
    
    write(1, message, sizeof(message) - 1);
    
}

int main(){
    ft_print();
    return 0;
}