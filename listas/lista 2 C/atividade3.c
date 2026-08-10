#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    char sexo,nome[40];
    
    printf("insira o seu nome:\n");
    scanf("%[^\n]s",nome);
    printf("insira o seu sexo f-m:\n");
    scanf(" %c",&sexo);
    if(sexo=='f'){
        printf("bom dia sra %s!",nome);
    }
    if(sexo=='m'){
        printf("bom dia sr %s!",nome);
    }

    return 0;
}