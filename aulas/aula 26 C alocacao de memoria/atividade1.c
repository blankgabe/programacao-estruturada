#include <stdio.h>
#include <stdlib.h>

int main(){
    int *vet, tamanho, i, qtd;
    printf("digite o tamanho do vetor: ");
    scanf("%i", &tamanho);
    //vet = (int*)malloc(tamanho*sizeof(int));
    vet = (int*)calloc(tamanho,sizeof(int));
    if(vet==NULL){
        printf("deu b.o aq bigode no tamanho");
        exit(1);
    }
    printf("digite %i valores: ",tamanho);
    for(i=0;i<tamanho;i++){
        scanf("%i",&vet[i]);
    }
    for(i=0;i<tamanho;i++){
        printf("%i\t",vet[i]);
    }
    printf("quantas positions a mais tu quer truta? ");
    scanf("%i", &qtd);
    tamanho += qtd;
    vet = (int*)realloc(vet,qtd*sizeof(int));
    if(vet==NULL){
        printf("deu b.o aq bigode no tamanho");
        exit(2);
    }
    printf("insira mais %i valores",qtd);
    for(i=tamanho-qtd;i<qtd;i++){
        scanf("%i",&vet[i]);
    }
    free(vet);
    
    return 0;
}