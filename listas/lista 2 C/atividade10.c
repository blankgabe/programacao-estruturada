#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float sal,prest,resp;
    printf("insira o salario:\n");
    scanf("%f",&sal);
    printf("insira o valor da prestacao desejada:\n");
    scanf("%f",&prest);
    if(prest>(30*sal)/100){
        printf("a prestacao nao pode ser realizada!");
    }
    else{
        printf("a prestacao pode ser realizada!");
    }
    return 0;
}