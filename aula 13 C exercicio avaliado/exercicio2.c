#include <stdio.h>

#define TAM 9

int main(){
    int aux,vet[TAM],i,verif,repet,num;
    
    for(i=0;i<TAM;i++){
        do{
            printf("insira um numero:\n");
            scanf("%i",&vet[i]);
        }while(vet[i]<0);
    }
    for(i=0;i<TAM;i++){
        printf("%i\t",vet[i]);
    }
    aux=vet[TAM-1];
    for(i=TAM-1;i>0;i--){
        vet[i]=vet[i-1];
    }
    vet[0]=aux;
    printf("\n");
    for(i=0;i<TAM;i++){
        printf("%i\t",vet[i]);
    }
    printf("\n");
    for(i=0;i<TAM;i++){
        vet[i]=vet[i]+i;
    }
    for(i=0;i<TAM;i++){
        printf("%i\t",vet[i]);
    }
    printf("\n");
    repet=1;
    do{
        do{
            printf("insira um numero para verificar se ele ja existe no vetor:\n");
            scanf("%i",&num);
        }while(num<0);
        verif=0;
        for(i=0;i<TAM;i++){
            if(num==vet[i]){
                verif=1;
            }
        }
        if(verif){
            printf("o numero informado esta presente no vetor!\n");
        }
        else{
            printf("o numero informado nao esta presente no vetor!\n");
        }
        printf("deseja verificar a existencia de outro numero? se sim 1 se nao informe qualquer outro valor:\n");
        scanf("%i",&repet);
    }while(repet==1);

    return 0;
}