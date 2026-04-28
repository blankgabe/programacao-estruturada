#include <stdio.h>
int main(){
    int num, i=0;
    do{
        printf("insira um numero:\n");
        scanf("%i",&num);
    }while(num<=0);
    while(i<=num){
        printf("%i ",i);
        i++;
    }
    return 0;
}