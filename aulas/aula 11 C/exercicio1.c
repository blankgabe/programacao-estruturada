#include <stdio.h>
int main(){
    char tipo;
    int tam,i,mostra,j;
    for(tam=1;tam>0;){
        printf("insira o tamanho do triangulo:\n");
        scanf("%i",&tam);
        mostra=0;
        if(tam>0){
            for(;mostra!=1;){
                if(mostra!=1){
                    printf("insira o tipo do triangulo A ou B ou os dois C:\n");
                    scanf(" %c",&tipo);
                    if(tipo=='A'){
                        printf("Tipo A\n");
                        for(i=0;i<tam;i++){
                            for(j=0;j<=i;j++){
                                printf("*");
                            }
                            printf("\n");
                        }
                    }
                    if(tipo=='B'){
                        printf("Tipo b\n");
                        for(i=0;i<tam;i++){
                            for(j=tam;j>i;j--){
                                printf("*");
                            }
                            printf("\n");
                        }
                    }
                    if(tipo=='C'){
                        printf("Tipo A\n");
                        for(i=0;i<tam;i++){
                            for(j=0;j<=i;j++){
                                printf("*");
                            }
                            printf("\n");
                        }
                        printf("\nTipo B\n");
                        for(i=0;i<tam;i++){
                            for(j=tam;j>i;j--){
                                printf("*");
                            }
                            printf("\n");
                        }
                    }
                }
                printf("deseja inserir outro tamanho se sim digite 1, se nao informe qualquer outro valor:\n");
                scanf("%i",&mostra);
            }
        }
        else{
            printf("tamanho invalido programa encerrado!");
        }
    }
    return 0;
}