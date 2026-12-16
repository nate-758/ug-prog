#include <stdio.h>
void ft_print_even_numbers_in_range(int start, int end){
    
    if(start >= end){
        if(start % 2 != 0){
            long long newstart = (long long)start - 1;
            for(long long i = newstart; i >= end;i -= 2)
                printf("%lld ", i);}
        else{
            for(long long i = start; i >= end;i -= 2)
                printf("%lld ", i);}
    }
    else if(start <= end){
        if(start % 2 != 0){
            long long newstart = (long long)start + 1;
            for(long long i = newstart; i <= end;i += 2)
                printf("%lld ", i);}
            
        else for(long long i = start; i <= end;i += 2)
            printf("%lld ", i);
    }
}
