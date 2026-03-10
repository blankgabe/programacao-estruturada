#include<stdio.h>

int main(){
    int ano_nasc, ano_atual,idade,idade2050;
    printf("insira um ano de nascimento e o ano atual:\n");
    scanf("%i %i", &ano_nasc, &ano_atual);
    idade=ano_atual-ano_nasc;
    idade2050=2050-ano_nasc;
    printf("sua idade é %i anos e em 2050 tera %i anos!",idade,idade2050);
    return 0; 
}