#include <stdio.h>
#define TAM 5
void levet(int vet[],int tam){
    int i;
    for(i=0;i<tam;i++){
        printf("insira um numero:\n");
        scanf("%i",&vet[i]);
    }
}
void mostravet(int vet[],int tam){
    int i;
    for(i=0;i<tam;i++){
        printf("%i\t",vet[i]);
    }
}
int menor(int vet[],int tam){
    int i,menor=0;
    for(i=0;i<tam;i++){
        if(i==0){
            menor=vet[i];
        }
        if(vet[i]<menor){
            menor=vet[i];
        }
    }
    return menor;
}

int maior(int vet[],int tam){
    int i,maior=0;
    for(i=0;i<tam;i++){
        if(i==0){
            maior=vet[i];
        }
        if(vet[i]>maior){
            maior=vet[i];
        }
    }
    return maior;
}
int main(){
    int vet[TAM];
    levet(vet,TAM);
    mostravet(vet,TAM);
    printf("\nmenor numero no vetor: %i",menor(vet,TAM));
    printf("\nmaior numero no vetor: %i",maior(vet,TAM));
    return 0;
}