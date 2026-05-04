#include <stdio.h>
int main(){
    int num,cont=1,resp=1;
    printf("insira um numero para calcular o seu fatorial:\n");
    scanf("%i",&num);
    while(cont<=num){
        resp=resp*cont;
        cont++;
    }
    printf("o fatorial de %i é:\n%i",num,resp);
    return 0;
}