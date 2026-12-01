#include <stdio.h>
#include <unistd.h>

int main(void) {
    int number = 3;
    char phrase[] = "Boom Bye Bye\n";
    
    for(int i  = 0; i < number; i++)
    { 
        write(1, phrase, 13 );
    }
    return 0;
}
