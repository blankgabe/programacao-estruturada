#include <stdio.h>
#include <math.h>

int main(){
    float n1;
    printf("insira um numero positivo e maior que zero:\n");
    do{
        scanf("%f",&n1);
        if(n1<=0){
            printf("insira um numero positivo e maior que zero:\n");
        }
    }while(n1<=0);
    
    printf("o quadrado de %f é: %f\n",n1,pow(n1,2));
    printf("o cubo de %f é: %f\n",n1,pow(n1,3));
    printf("a raiz quadrada de %f é: %f\n",n1,sqrt(n1));
    printf("a raiz cubica de %f é: %f\n",n1,cbrt(n1));
    return 0;
}