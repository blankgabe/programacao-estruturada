#include <stdio.h>
int main(){
    char tipo;
    int tam,i,j;
    for(tam=1;tam>0;){
        printf("insira o tamanho do triangulo:\n");
        scanf("%i",&tam);
        if(tam>0){
            printf("insira o tipo do triangulo A ou B:\n");
            scanf(" %c",&tipo);
            if(tipo=='A'){
                for(i=0;i<tam;i++){
                    for(j=0;j<=i;j++){
                        printf("*");
                    }
                    printf("\n");
                }
            }
            if(tipo=='B'){
                for(i=0;i<tam;i++){
                    for(j=tam;j>i;j--){
                        printf("*");
                    }
                    printf("\n");
                }
            }
        }
        else{
            printf("tamanho invalido programa encerrado!");
        }
    }
    return 0;
}