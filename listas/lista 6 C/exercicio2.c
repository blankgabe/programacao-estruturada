#include <stdio.h>
#include <math.h>
#define TAM 10
int main(){
    int vet[TAM],i;
    for(i=0;i<TAM;i++){
        printf("insira um numero para a posicao %i do vetor:\n",i);
        scanf("%i", &vet[i]);
    }
    for(i=TAM-1;i>=0;i--){
        printf("%i ",vet[i]);
    }
    return 0;
}