#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    int idade;
    char nome[40];
    printf("insira um nome: \n");
    scanf(" %[^\n]s",nome);
    printf("insira uma idade: \n");
    scanf("%i", &idade);
    if(idade>=18){
        printf("%s e maior de idade!", nome);
    }
    else{
        printf("%s e menor de idade!", nome);
    }
    return 0;
}