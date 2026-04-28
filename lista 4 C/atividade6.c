#include <stdio.h>
int main(){
    int num,i,j;
    printf("insira 10 numeros inteiros:\n");
    for(i=0;i<10;i++){
        do{
            scanf("%i",&num);
            if(num>30||num<0){
                printf("o numero deve ser maior que zero e menor que trinta!\n");
            }
            else{
                for(j=0;j<num;j++){
                    printf("*");
                }
                printf("\n");
            }
        }while(num>30||num<0);
    }

    return 0;
}