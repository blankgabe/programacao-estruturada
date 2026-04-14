#include <stdio.h>

int main(){
    int i, j, quant, execucoes;

    printf("quantas vezes quer mostrar asteriscos na tela:\n");
    scanf("%i", &execucoes);
    for (i = 0; i < execucoes; i++){
        printf("\ninsira a quantidade de asteriscos:\n");
        scanf("%i", &quant);
        for (j = 0; j <= quant; j++){
            printf("*");
        }
    }
    return 0;
}