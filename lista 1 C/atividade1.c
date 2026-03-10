#include<stdio.h>

int main(){
    float nota1, nota2, nota3, media;
    printf("Insira 3 notas para terem sua media calculada:\n");
    scanf("%f %f %f", &nota1, &nota2, &nota3);
    media=(nota1+nota2+nota3)/3;
    printf("A média é: %.2f",media);
    return 0;
}