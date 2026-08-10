#include <stdio.h>
#include <math.h>

#define TAM 10
int main(){
    int vet[TAM],vet2[TAM],i;
    for(i=0;i<TAM;i++){
        printf("insira um numero para a posicao %i do vetor:\n",i);
        scanf("%i", &vet[i]);
    }
    for(i=0;i<TAM;i++){
        if(vet[i]%2==0){
            vet2[i]=vet[i]*2;
        }
        else{
            vet2[i]=vet[i]*3;
        }
    }
    for(i=0;i<TAM;i++){
        printf("%i ",vet2[i]);
    }
    return 0;
}