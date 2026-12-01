
#include <stdio.h>

int main(void) {
    int number = 67;
    int total = 0;
    int i = 1;
    
    for(i; i <= number; i++){
        total += i;
    }
    
    printf("%d\n", total);
    
    return 0;
}

