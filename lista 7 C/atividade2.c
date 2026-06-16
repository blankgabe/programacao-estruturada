#include <stdio.h>

#define li 2
#define co 2
int main (){
    int mat[li][co]={0},matr[li][co]={0};
    int l,c,maior=0;
    printf("insira 4 valores:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            scanf("%i",&mat[l][c]);
        }
    }
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
           if(l==0&&c==0){
                maior=mat[l][c];
           }
           else if(mat[l][c]>maior){
                maior=mat[l][c];
           }
        }
    }
    printf("\nmatriz resultante:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
           matr[l][c]=mat[l][c]*maior;
           printf("%i\t",matr[l][c]);
        }
        printf("\n");
    }
    return 0;
}