#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float dist, temp, vm;
    printf("insira a distancia em km:\n");
    scanf("%f",&dist);
    printf("insira o tempo em horas:\n");
    scanf("%f", &temp);
    vm=dist/temp;
    if (vm>90){
        printf("Percorreu o trajeto em excesso de velocidade");
    }
    else{
        printf("percorreu o trajeto dentro do limite de velocidade");
    }
    return 0;
}