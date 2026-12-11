#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end){
    
    if(start >= end){
        if(start % 2 !=  0){
            int newstart = start - 1;
            for(int i = newstart; i >= end;i -= 2){
                printf("%d ", i );}}
        else{
            for(int i = start; i >= end;i -= 2){
                printf("%d ", i);}}
            
    }
    else if(start <= end){
        if(start % 2 !=  0){
            int newstart = start + 1;
            for(int i = newstart; i <= end;i += 2){
                printf("%d ", i );}}
    
        else for(int i = start; i <= end;i += 2){
            printf("%d ", i);}
    }
}
