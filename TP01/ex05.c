
#include <stdio.h>

int main(void) {
    int number = 67;
    int total = 0;
    
    for(int i = 1; i <= number; i++){
        total += i;
    }
    
    printf("%d\n", total);
    
    return 0;
}