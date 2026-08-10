#include <stdio.h>

int main(){
    float n, maior, menor, cont=0;
    do{
        printf("insira um numero:\n");
        scanf("%f",&n);
        if(n>=0){
            if(cont==0){
                maior=n;
                menor=n;
            }
            if(n>maior){
                maior=n;
            }
            else if(n<menor){
                menor=n;
            }
            cont++;
        }
    }while(n>=0);
    if(cont!=0){
        printf("o maior numero digitado foi %f\no menor numero digitado foi %f",maior, menor);
    }
    else{
        printf("nenhum numero valido foi inserido!");
    }
    return 0;
}