#include <stdio.h>

#define li 10
#define co 10
int main (){
    int mat [li][co]={0};
    int l,c,aux;
    printf("insira 100 valores:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            scanf("%i",&mat[l][c]);
        }
    }
    for(c=0;c<co;c++){
        aux=mat[1][c];
        mat[1][c]=mat[7][c];
        mat[7][c]=aux;
    }
    for(l=0;l<li;l++){
        aux=mat[l][5];
        mat[l][5]=mat[l][8];
        mat[l][8]=aux;
    }
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            printf("%i\t",mat[l][c]);
        }
        printf("\n");
    }
    
    return 0;
}