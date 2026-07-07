#include <stdio.h>
#include <string.h>

struct data{
    int dia, ano;
    char mes[20];
};
#define QUANT_DATAS 3
int main (){
    struct data itens[QUANT_DATAS];
    int i;
    for(i=0;i<QUANT_DATAS;i++){
        printf("insira a data %i:\n",i+1);
        scanf("%i%s%i",&itens[i].dia,&itens[i].mes,&itens[i].ano);
    }
    for(i=0;i<QUANT_DATAS;i++){
        printf("\ndata %i:\n%i %s %i",i+1,itens[i].dia,itens[i].mes,itens[i].ano);
    }
    return 0;
}