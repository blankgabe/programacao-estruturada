#include <stdio.h>
#include <string.h>

struct data{
    int dia, ano;
    char mes[20];
};

int main (){
    struct data item1,item2;
    printf("digite a data do item 1:\n");
    scanf("%d%s%d",&item1.dia,&item1.mes,&item1.ano);
    printf("digite a data do item 2:\n");
    scanf("%d%s%d",&item2.dia,&item2.mes,&item2.ano);
    //item2=item1;
    if(item1.dia==item2.dia && !strcmp(item1.mes,item2.mes) && item1.ano==item2.ano){
        printf("as datas sao iguais!\n");
    }
    else{
        printf("as datas sao diferentes!\n");
    }
    printf("a data do item 1 e:\n%d %s %d",item1.dia,item1.mes,item1.ano);
    printf("\na data do item 2 e:\n%d %s %d",item2.dia,item2.mes,item2.ano);
    return 0;
}