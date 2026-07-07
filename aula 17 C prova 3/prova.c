#include <stdio.h>

#define TAM 5
int main (){
    int i,num;
    float vet[TAM];
    
    for(i=0;i<TAM;i++){
        printf("insira um numero:\n");
        scanf("%f",&vet[i]);
    }
    do{
        printf("insira um numero:\n");
        scanf("%i",&num);
        switch (num){
            case 0:
            printf("programa encerrando!");
            break;
            case 1:
            for(i=0;i<TAM;i++){
                printf("%f\t",vet[i]);
            }
            break;
            case 2:
            for(i=TAM-1;i>=0;i--){
                printf("%f\t",vet[i]);
            }
            break;
            default:
            printf("numero invalido!\n");
            break;
        }
    }while(num!=0);
    return 0;
}