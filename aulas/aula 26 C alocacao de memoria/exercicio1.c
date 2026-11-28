#include <stdio.h>
#include <stdlib.h>

int main(){
    int vet[8],*pos,*neg,i,j=0,k=0,qntpos=0,qntneg=0;
    for(i=0;i<8;i++){
        printf("insira o %i numero do vetor:\n",i+1);
        scanf("%i",&vet[i]);
    }
    for(i=0;i<8;i++){
        if(vet[i]>=0){
            qntpos++;
        }
        else{
            qntneg++;
        }
    }
    if(qntpos!=0){
        pos=(int*)malloc(qntpos*sizeof(int));
        if(pos==NULL){
        printf("erro");
        exit(1);
        }
    }
    if(qntneg!=0){
        neg=(int*)malloc(qntneg*sizeof(int));
        if(neg==NULL){
            printf("erro");
            exit(2);
        }
    }

    for(i=0;i<8;i++){
        if(vet[i]>=0){
            pos[j]=vet[i];
            j++;
        }
        else{
            neg[k]=vet[i];
            k++;
        }
    }


    
    printf("imprindo vetor normal:\n");
    for(i=0;i<8;i++){
        printf("%i\t",vet[i]);
    }
    printf("imprindo vetor positivo:\n");
    for(i=0;i<qntpos;i++){
        printf("%i\t",pos[i]);
    }
    printf("imprindo vetor negativo:\n");
    for(i=0;i<qntneg;i++){
        printf("%i\t",neg[i]);
    }




    return 0;
}