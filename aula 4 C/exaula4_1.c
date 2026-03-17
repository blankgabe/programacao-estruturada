#include <stdio.h>
#include <string.h>

int main (){
    char nome1[30],nome2[30];
    int tamnome1, tamnome2;
    printf("insira o nome 1:\n");
    gets(nome1);
    printf("insira o nome 2:\n");
    gets(nome2);
    tamnome1=strlen(nome1);
    tamnome2=strlen(nome2);
    printf("%s tem %i caracteres e %s tem %i caracteres.",nome1,tamnome1,nome2,tamnome2);
    
    return 0;

}