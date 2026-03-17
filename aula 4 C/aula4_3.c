#include <stdio.h>
#include <string.h>

int main (){
    char nome1[30],nome2[30],frase[70];
    printf("insira o nome1:\n");
    gets(nome1);
    printf("insira o nome2:\n");
    gets(nome2);
    strcpy(frase,nome1); //copia o nome1 pra dentro da string frase
    strcat(frase," ");  //adiciona um espaco entre uma string e a outra
    strcat(frase,nome2); // adiciona a outra string pra dentro da string frase
    printf("nome1 e nome2 é: %s",frase);
    return 0;
}