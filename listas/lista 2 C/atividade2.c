#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    char nome1[40],nome2[40];
    int tam1,tam2;
    printf("insira o primeiro nome:\n");
    scanf(" %[^\n]s",nome1);
    printf("insira o segundo nome:\n");
    scanf(" %[^\n]s",nome2);

    tam1=strlen(nome1);
    tam2=strlen(nome2);
    if(tam1==tam2){
        printf("os nomes %s e %s tem o mesmo tamanho!\n", nome1,nome2);
    }
    else{
        printf("os nomes tem tamanhos diferentes!\n%s tem %i\n%s tem %i",nome1,tam1,nome2,tam2);
    }

    return 0;
}