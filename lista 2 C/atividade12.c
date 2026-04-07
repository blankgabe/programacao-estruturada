#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float n1,n2,resp;
    printf("insira os 2 numeros:\n");
    scanf("%f%f",&n1,&n2);
    if(n1>n2){
        printf("o quadrado de %f é %f",n2,pow(n2,2));
        if(n1==0){
            printf("nao pode ser 0");
        }
        else{
            printf("a raiz quadrada de %f é %f",n1,sqrt(n1));
        }
    }

    else{
        printf("o quadrado de %f é %f",n1,pow(n1,2));
        if(n2==0){
            printf("nao pode ser 0");
        }
        else{
            printf("a raiz quadrada de %f é %f",n2,sqrt(n2));
        }
    }
    return 0;
}