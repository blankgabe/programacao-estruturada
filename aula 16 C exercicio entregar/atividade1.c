#include <stdio.h>

#define li 5
#define co 5
int main (){
    int mat1[li][co]={0},mat2[li][co]={0},matr[li][co]={0};
    int l,c,maior=0;
    printf("insira 25 valores para a matriz 1:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            scanf("%i",&mat1[l][c]);
        }
    }
    printf("insira 25 valores para a matriz 2:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            scanf("%i",&mat2[l][c]);
        }
    }
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
           if(mat1[l][c]>mat2[l][c]){
                matr[l][c]=mat1[l][c];
           }
           else if(mat1[l][c]<mat2[l][c]){
                matr[l][c]=mat2[l][c];
           }
           else{
                matr[l][c]=mat1[l][c];
           }
        }
    }
    printf("\nmatriz resultante:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
           printf("%i\t",matr[l][c]);
        }
        printf("\n");
    }
    return 0;
}