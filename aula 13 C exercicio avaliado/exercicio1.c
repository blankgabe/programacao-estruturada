#include <stdio.h>

#define TAM 10
int main(){
    int i,j,num, vet[TAM],verif;
    for(i=0;i<TAM;i++){
        
        do{
            printf("insira um numero:\n");
            scanf("%i",&num);
            verif=0;
            for(j=0;j<TAM;j++){
                if(i==0){
                    verif=0;
                    vet[i]=num;
                }
                else{
                    if(vet[j]==num){
                        verif=1;
                    }
                }    
            }
            if(verif==1){
                printf("o numero ja esta no vetor!\n");
            }
            else{
                vet[i]=num;
            }
        }while(verif==1);
    }
    for(i=0;i<TAM;i++){
        printf("%i\t",vet[i]);
    }
    
    return 0;
}