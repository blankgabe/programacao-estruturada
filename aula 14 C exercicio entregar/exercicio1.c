#include <stdio.h>

#define TAM 12
int main (){
    float vet[TAM],md=0;
    int i;

    for(i=0;i<TAM;i++){
        printf("insira um valor para a posicao %i do vetor:\n",i+1);
        scanf("%f",&vet[i]);
        md+=vet[i];
    }
    md=md/TAM;
    printf("a media dos valores presentes no vetor e: %f",md);
    for(i=0;i<TAM;i++){
        if(vet[i]>md){
            printf("%f esta acima da media",vet[i]);
        }
    }
    
    return 0;
}