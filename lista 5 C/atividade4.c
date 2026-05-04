#include <stdio.h>
int main(){
    int num,cont=0,soma=0,contneg=0,contpos=0;
    float md=0,percpos,percneg;
    do{
        printf("insira um numero:\n");
        scanf("%i", &num);
        if(num!=0){
            cont++;
            soma+=num;
            if(num>0){
                contpos++;
            }
            else if(num<0){
                contneg++;
            }
        }
    }while(num!=0);
    md=soma/cont;
    percpos=contpos/cont;
    percneg=contneg/cont;
    printf("media dos numeros digitados: %i\nnumero de positivos: %i\nnumero de negativos: %i\npercentual de numeros positivos: %f%%\npercentual de numeros negativos: %f%%",md,contpos,contneg,percpos,percneg);
    return 0;
}
//oq ta acontecendo