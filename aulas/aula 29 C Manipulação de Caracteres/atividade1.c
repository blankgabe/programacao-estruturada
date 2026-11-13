#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[30];
    int x, tamanho;
    printf("digite uma frase:\n");
    scanf("%[^\n]s", &frase);
    tamanho=strlen(frase);
    for(x=0;x<tamanho;x++){
        if(isdigit(frase[x])!=0){
            printf("e um numero!\n");
        }
        /* else{
            printf("nao e um numero!\n");
        } */
    }
    for(x=0;x<tamanho;x++){
        printf("%c ",tolower(frase[x]));
    }

}