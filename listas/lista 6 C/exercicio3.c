#include <stdio.h>
#include <math.h>
#define TAM 10
int main(){
    int vet[TAM],i,num,verif;
    for(i=0;i<TAM;i++){
        printf("insira um numero para a posicao %i do vetor:\n",i);
        scanf("%i", &vet[i]);
    }
    printf("insira um numero:\n");
    scanf("%i",&num);
    verif=0;
    for(i=0;i<TAM;i++){
        if(num==vet[i]){
            verif=1;
        }
    }
    if(verif==1){
        printf("o numero inserido esta presente no vetor!\n");
    }
    else{
        printf("o numero inserido nao esta presente no vetor!\n");
    }
    return 0;
}