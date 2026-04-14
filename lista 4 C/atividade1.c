#include <stdio.h>

int main(){
    int i,final,inicial;
    printf("os numeros de 0 a 20:\n");
    for(i=0;i<=20;i++){
        printf("%i ",i);
    }
    printf("\nos numeros de 20 a 0:\n");
    for(i=20;i>=0;i--){
        printf("%i ",i);
    }
    printf("\nos numeros pares contidos no intervalo de 2 a 20:\n");
    for(i=2;i<=20;i++){
        if(i%2==0){
            printf("%i ",i);
        }
    }
    printf("\nos numeros impares contidos no intervalo de 2 a 20:\n");
    for(i=2;i<=20;i++){
        if(i%2!=0){
            printf("%i ",i);
        }
    }
    printf("\nos numeros do intervalo de 40 a 70, dizendo se e par ou impar:\n");
    for(i=40;i<=70;i++){
        if(i%2==0){
            printf("%i e par ",i);
        }
        else{
            printf("%i e impar ",i);
        }
    }
}