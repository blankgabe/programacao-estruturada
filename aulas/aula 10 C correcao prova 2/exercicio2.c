#include <stdio.h>

int main (){
    int n,i,j;
    for(i=0;i<20;i++){
        printf("insira um numero:\n");
        scanf("%i",&n);
        if(n<=20 && n<0){   
            for(j=0;n<j;j++){
                printf("*");
            }
            printf("\n");
        }
        else{
            printf("insira um numero valido!");
            i--;
        }
    }
    return 0;
}