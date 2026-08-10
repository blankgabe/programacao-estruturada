#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float peso;
    int planeta;
    
    printf("insira um peso:\n");
    scanf("%f",&peso);
    printf("insira o planeta que quer calcular o peso:\n");
    scanf("%i",&planeta);
    switch(planeta){
        case 1:
            printf("seu peso em mercurio é: %f",peso*0.37);
            break;
        case 2:
            printf("seu peso em venus é: %f",peso*0.88);
            break;
        case 3:
            printf("seu peso em marte é: %f",peso*0.38);
            break;
        case 4:
            printf("seu peso em jupiter é: %f",peso*2.64);
            break;
        case 5:
            printf("seu peso em saturno é: %f",peso*1.15);
            break;
        case 6:
            printf("seu peso em urano é: %f",peso*1.17);
            break;
        default:
            printf("insira um planeta valido!");
            break;
    }
    return 0;
}