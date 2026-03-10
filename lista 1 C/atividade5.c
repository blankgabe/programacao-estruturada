#include<stdio.h>

int main(){
    char nome[20];
    int dia, mes, ano, dias_vida;
    printf("insira o nome:\n");
    fgets(nome,20,stdin);
    printf("insira a sua data de nascimento no formato dd/mm/aaaa:\n");
    scanf("%i %i %i",&dia,&mes,&ano);
    dias_vida = (2026 - ano) * 365;
    dias_vida += (3 - mes) * 30;
    dias_vida += (9 - dia);
    printf("%s viveu %i dias",nome, dias_vida);
    return 0;
}