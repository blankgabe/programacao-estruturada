#include <stdio.h>

#define li 5
#define co 5
int main (){
    int mat [li][co]={0};
    int l,c;
    printf("insira 4 valores:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            scanf("%i",&mat[l][c]);
        }
    }
    printf("\nmatriz resultante:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            if((l+c)%2==0){
                printf("%i\t",mat[l][c]);
            }
        }
        printf("\n");
    }
    return 0;
}