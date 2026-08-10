#include <stdio.h>
#include <string.h>

int main (){
    char nome1[30],nome2[30];
    int tamnome1, tamnome2;
    printf("insira o nome1:\n");
    gets(nome1);
    printf("insira o nome2:\n");
    gets(nome2);
    tamnome1=strlen(nome1);
    tamnome2=strlen(nome2);
    printf("tamanho do nome1: %i\n",tamnome1);
    printf("tamanho do nome1: %i\n",tamnome2);
    printf("comparação entre as duas strings: %i",strcmp(nome1,nome2));
    return 0;
}