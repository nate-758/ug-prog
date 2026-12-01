#include <stdio.h>
#include <math.h>

int main(void) {
    int a = 1;
    int b = -4;
    int c = 4;
    int delta = b*b - 4*a*c;
    float x = -b / (2.0 * a);
    
    if(delta  > 0){
        float x1 = (-b + sqrt(delta)) / (2 * a);
        float x2 = (-b - sqrt(delta)) / (2 * a);
        printf("%d\n", delta);
        printf("Il existe 2 solutions\n");
        printf("x1 = %f\nx2 = %f\n", x1, x2);}
    if(delta  == 0){
        printf("%d\n", delta);
        printf("Il existe 1 solution\n");
        printf("x = %f\n", x);}
    if(delta  < 0){
        printf("%d\n", delta);
        printf("Il n'existe aucune solution\n");}
    return 0;
}