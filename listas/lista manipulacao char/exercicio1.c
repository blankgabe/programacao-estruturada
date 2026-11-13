#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[30],frase2[30];
    int x, tamanho,cont=0;
    printf("digite uma frase:\n");
    scanf("%[^\n]s", &frase);
    tamanho=strlen(frase);
    for(x=0;x<tamanho;x++){
        if(isdigit(frase[x])!=0){
            frase2[cont]=frase[x];
            cont++;
        }
    }
    for(x=0;x<tamanho;x++){
        printf("%c",frase[x]);
    }
    for(x=0;x<cont;x++){
        printf("%c",frase2[x]);
    }
}
    