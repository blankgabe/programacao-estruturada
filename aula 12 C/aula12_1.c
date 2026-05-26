#include <stdio.h>
#include <math.h>

int main(){
    int vet[3],vet2[3],i;
    for(i=0;i<3;i++){
        printf("insira um numero para a posicao %i do vetor:\n",i);
        scanf("%i", &vet[i]);

    }
    for(i=0;i<3;i++){
        vet2[i]=pow(vet[i],2);
    }
    for(i=0;i<3;i++){
        printf("%i",vet2[i]);
    }

    return 0;
}