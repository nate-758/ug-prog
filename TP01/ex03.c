#include <stdio.h>

int main(void) {
    int number = 1337;
    
    for(int i  = 42; i <= number; i+= 2)
    { 
        printf("%d ", i );
    }
    return 0;
}
