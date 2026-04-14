#include <stdio.h>
int main(){
    int num,n,nmaior=0,nmenor=0,i;
    printf("insira a quantidade de numeros que deseja ler:\n");
    scanf("%i",&num);
    for(i=0;i<num;i++){
        printf("insira um numero:\n");
        scanf("%i",&n);
        if(i==0){
            nmaior=n;
            nmenor=n;
        }
        else if(n<nmenor){
            nmenor=n;
        }
        else if(n>nmaior){
            nmaior=n;
        }
    }
    printf("o maior deles e:\n%i\no menor deles e:\n%i",nmaior,nmenor);
}