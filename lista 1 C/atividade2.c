#include<stdio.h>

int main(){
    float pesokg, pesog;
    printf("insira o seu peso para ser convertido em gramas:\n");
    scanf("%f", &pesokg);
    pesog=pesokg*1000;
    printf("seu peso em gramas é:\n%.2f", pesog);
    return 0;
}