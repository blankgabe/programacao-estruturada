#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    char nome[40];
    int tam;
    printf("insira um nome:\n");
    scanf("%[^\n]s",nome);
    tam=strlen(nome);
    if(tam<10){
        printf("%s tem %i e ele e curto!",nome,tam);
    }
    else{
        printf("%s tem %i e ele nao e curto!",nome,tam);
    }
    return 0;
}