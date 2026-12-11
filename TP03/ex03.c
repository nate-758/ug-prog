#include <stdio.h>

void ft_triangle_v2(int number){
    int count = 1;
    
    if(number < 0){
        return;}
    if (number == 0){
        printf("0\n");
        return;}
        
    else while(count <= number){
        for(int i = 0; i < count+1 ;i ++){
            printf("%d",i);}
        printf("\n");
        count++;
    }   
}

}