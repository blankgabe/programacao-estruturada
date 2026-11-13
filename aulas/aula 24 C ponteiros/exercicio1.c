#include <stdio.h>

int divisao(int n1, int n2, int *resto){
    *resto=n1%n2;
    return n1/n2;
}
int main(){
    int num1,num2,*resto,quo;
    printf("insira 2 numeros: ");
    scanf("%i%i",&num1,&num2);
    quo=divisao(num1,num2,resto);
    printf("o quociente da divisao é: %i\no resto da divisao é: %i", quo,*resto);
    return 0;
}