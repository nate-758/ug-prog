#include <stdio.h>

int ft_iterative_factorial(int nbr){
    if(nbr < 0)
        return 0;
    else if(nbr == 0)
        return 1;
    else{
        int count = 1;
        int totale = 1;
        while(count <= nbr){
            totale = totale * count;
            count ++;}
        return totale;
        
        }
    }



int main(void)
{
    printf("Factorial of -2: %d\n", ft_iterative_factorial(-2));
    printf("Factorial of 0: %d\n", ft_iterative_factorial(0));
    printf("Factorial of 1: %d\n", ft_iterative_factorial(1));
    printf("Factorial of 3: %d\n", ft_iterative_factorial(3));
    printf("Factorial of 4: %d\n", ft_iterative_factorial(4));
    printf("Factorial of 5: %d\n", ft_iterative_factorial(5));

    return 0;}