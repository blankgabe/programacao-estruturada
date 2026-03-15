#include <stdio.h>
#include <math.h>

int main(){
    float c1,c2,hip;
    printf("insira os 2 catetos:\n");
    scanf("%f%f",&c1,&c2);
    c1=pow(c1,2);
    c2=pow(c2,2);
    hip=c1+c2;
    hip=sqrt(hip);
    printf("a hipotenusa é:\n%.2f",hip);
    return 0;
}