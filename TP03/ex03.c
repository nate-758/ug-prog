#include <unistd.h>

void ft_triangle_v2(int number){
    int count = 0;

    if(number < 0){
        return;}

    else while(count <= number){
        for(int i = 0; i <= count;i ++){
            char c = i + '0';
            write(1, &c, 1);}
        if(count < number)
            write(1, "\n", 1);
        count++;
    }   
}
