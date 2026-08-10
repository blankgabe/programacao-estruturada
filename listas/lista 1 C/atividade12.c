#include<stdio.h>

int main(){
    int hora,min,hora_min,total_min,seg;
    printf("insira um numero de horas e um número de minutos:\n");
    scanf("%i %i",&hora,&min);
    hora_min=hora*60;
    total_min=hora_min+min;
    seg=total_min*60;
    printf("hora digitada em minutos: %i\ntotal de minutos: %i\nsegundos: %i",hora_min,total_min,seg);
    return 0;
}