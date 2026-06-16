#include <stdio.h>

#define tam 3
#define quant_nome 30
int main (){
    char nomes[tam][quant_nome]={'\0'},letra;
    int i,j,verif=0;
    printf("digite 3 nomes:\n");
    for(i=0;i<tam;i++){
        scanf(" %[^\n]s",&nomes[i]);
    }
    printf("\nesses sao os nomes:\n");
    for(i=0;i<tam;i++){
        printf("%s\n",nomes[i]);
    }
    printf("insira uma letra pra ver se ela esta em algum do nomes digitados:\n");
    scanf(" %c",&letra);
    for(i=0;i<tam;i++){
        for(j=0;j<quant_nome;j++){
            if(letra==nomes[i][j]){
                verif=1;
            }
        }
    }
    if(verif){
        printf("a letra %c esta em algum dos nomes!",letra);
    }
    else{
        printf("a letra %c nao esta em algum dos nomes!",letra);
    }
    return 0;

}