#include <stdio.h>
int ft_is_even(int number){
    if (number % 2 != 0)
        return 0;
    else
        return 1;}
void ft_print_even_odd(int start, int end){
    int newstart = start + 1;
    if (start > end)
        return;
    if (ft_is_even(start)){
        printf("Even : ");
        for (int i = start; i <= end; i += 2)
            printf("%d", i);
        printf("\n");
        if (newstart <= end){
            printf("Odd : ");
            for (int i = newstart; i <= end; i += 2)
                printf("%d", i);
            printf("\n");}}
    else{
        if (newstart <= end){
            printf("Even : ");
            for (int i = newstart; i <= end; i += 2)
                printf("%d", i);
            printf("\n");}
            printf("Odd : ");
            for (int i = start; i <= end; i += 2)
                printf("%d", i);
        printf("\n");}}
