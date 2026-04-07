#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float n1,n2,resp;
    printf("insira o primeiro numero:\n");
    scanf("%f",&n1);
    printf("insira o segundo numero:\n");
    scanf("%f",&n2);
    if(n2==0){
        printf("nao existe divisao por 0!!");
    }
    else{
        resp=n1/n2;
        printf("%f dividido por %f e:\n%f",n1,n2,resp);
    }
    return 0;
}