#include <stdio.h>

void quadrado (int lado){
    int i,j;
    for(i=0;i<lado;i++){
        for(j=0;j<lado;j++){
            printf('*');
        }
        printf("\n");
    }
}

int main (){
    int l;
    printf("insira um valor para um lado:\n");
    scanf("%i",&l);
    quadrado(l);
    return 0;
}