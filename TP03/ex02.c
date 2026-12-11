#include <stdio.h>

void ft_triangle(int number){
    int count = 1;
    
    if(number <= 0){
        return;}
        
    else while(count <= number){
        for(int i = 0; i < count;i ++){
            printf("*");}
        printf("\n");
        count++;
    }   
}
