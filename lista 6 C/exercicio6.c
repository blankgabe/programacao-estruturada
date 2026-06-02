#include <stdio.h>
#include <math.h>

#define TAM 10
int main(){
    int vet[TAM],i,maior,menor;
    float percpares,md;
    for(i=0;i<TAM;i++){
        printf("insira um numero para a posicao %i do vetor:\n",i);
        scanf("%i", &vet[i]);
    }
    maior=vet[0];
    menor=vet[0];
    for(i=1;i<TAM;i++){
        if(vet[i]>maior){
            maior=vet[i];
        }
        else if(vet[i]<menor){
            menor=vet[i];
        }
    }
    for(i=0;i<TAM;i++){
        if(vet[i]%2==0){
            percpares++;
        }
    }
    percpares=(percpares/TAM)*100;
    for(i=0;i<TAM;i++){
        md+=vet[i];
    }
    md=md/TAM;
    printf("o maior numero presente no vetor é: %i\no menor numero presente no vetor é: %i\no percentual de numeros pares presentes no vetor é: %f\n a média dos valores do vetor é: %f",maior,menor,percpares,md);
    return 0;
}