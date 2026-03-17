#include <stdio.h>
#include <string.h>

int main (){
    //char nome1[30]="gabriel"; funciona
    
    //char nome1[30];           isso 
    //nome1="gabriel";          nao funciona
    
    char nome1[30],nome2[30];
    int tamanho;
    strcpy(nome1,"gabriel");
    printf("nome1: %s\n",nome1);
    printf("insira um nome para substituir o nome1:\n");
    scanf("%[^\n]s", nome2);
    strcpy(nome1,nome2);
    printf("nome1: %s\n",nome1);
    tamanho=strlen(nome1);
    printf("tamanho do nome1: %i\n",tamanho);
    return 0;
}