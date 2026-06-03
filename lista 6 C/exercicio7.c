#include <stdio.h>
#include <math.h>

#define TAM 20
int main(){
    int vet[TAM],i,num,verif;
    for(i=0;i<TAM;i++){
        do{
            printf("insira um numero para a posicao %i do vetor:\n",i);
            scanf("%i", &vet[i]);
        }while(vet[i]<0);
    }
    do{

        printf("insira um numero para verificar se ele ja existe no vetor:\n");
        scanf("%i",&num);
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
        
    }while(num>=0);
   
    return 0;

}