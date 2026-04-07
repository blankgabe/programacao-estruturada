#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    int n1;
    char base;
    printf("insira o primeiro numero:\n");
    scanf("%i",&n1);
    printf("insira 'o' para base octal insira 'x' para base hexadecimal:\n");
    scanf(" %c",&base);
    switch(base){
        case 'o':
        case 'O':
            printf("%o",base);
            break;
        case 'x':
        case 'X':
            printf("%x",base);
            break;
        default:
            printf("insira uma base correta!");
            break;
    } 
    
}