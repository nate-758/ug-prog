#include <stdio.h>

void ft_print_int_tab(int tab[], int size){
    if(size < 1)
        return;
    for (int i = 0; i < size - 1; i++){
        printf("%d ", tab[i]);}
    printf("%d\n", tab[size - 1]);
    
}
