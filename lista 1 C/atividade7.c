#include <stdio.h>
#include <math.h>


int main(){
    float area, raio;
    printf("insira o raio para efetuar o calculo da área do circulo:\n");
    scanf("%f",&raio);
    area=pow(raio,2)*M_PI;
    printf("a área do circulo é:\n%.1f",area);
    return 0;
}