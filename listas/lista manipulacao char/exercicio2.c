#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char fraseolixinal[30],frase1[30],frase2[30];
    int x, tamanho,cont1=0,cont2=0;
    printf("digite uma frase:\n");
    scanf("%[^\n]s", &fraseolixinal);
    tamanho=strlen(fraseolixinal);
    for(x=0;x<tamanho;x++){
        if(isalpha(fraseolixinal[x])){
            frase1[cont1]=fraseolixinal[x];
            cont1++;
        }
        else{
            frase2[cont2]=fraseolixinal[x];
            cont2++;
        }
    }
    for(x=0;x<tamanho;x++){
        printf("%c",fraseolixinal[x]);
    }
    printf("\nso as letra da frase olixinal:\n");
    for(x=0;x<cont1;x++){
        printf("%c",frase1[x]);
    }
    printf("\ntudo menos as letras da frase olixinal:\n");
    for(x=0;x<cont2;x++){
        printf("%c",frase2[x]);
    }
}
    