#include <stdio.h>
int main(){
    int num,cont=0,soma=0,contp=0,conti=0;
    do{
        printf("insira um numero:\n");
        scanf("%i", &num);
        if(num!=-1){
            cont++;
            soma+=num;
            if(num%2==0){
                contp++;
            }
            else{
                conti++;
            }
        }
    }while(num!=-1);
    printf("quantos numeros foram digitados: %i\nsoma total dos numeros digitados: %i\nnumero de pares: %i\nnumero de impares: %i",cont,soma,contp,conti);
    return 0;
}