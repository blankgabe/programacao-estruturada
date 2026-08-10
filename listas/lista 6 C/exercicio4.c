#include <stdio.h>
#include <math.h>

#define TAM 8
int main(){
    int vet[TAM],vetpos[TAM],vetneg[TAM],i;
    for(i=0;i<TAM;i++){
        printf("insira um numero para a posicao %i do vetor:\n",i);
        scanf("%i", &vet[i]);
    }
    for(i=0;i<TAM;i++){
        if(vet[i]>0){
            vetpos[i]=vet[i];
        }
        else if(vet[i]<0){
            vetneg[i]=vet[i];  
        }
    }
    printf("postivos:\n");
    for(i=0;i<TAM;i++){
        if(vet[i]>0){
            printf("%i\t",vetpos[i]);
        }  
    }
    printf("\nnegativos:\n");
    for(i=0;i<TAM;i++){
        if(vet[i]<0){
            printf("%i\t",vetneg[i]);
        }
    }
    return 0;
}