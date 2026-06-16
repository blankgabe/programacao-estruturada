#include <stdio.h>

#define li 2
#define co 2
int main (){
    int mat [li][co]={0};
    int l,c,num,verif;
    printf("insira 4 valores:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            scanf("%i",&mat[l][c]);
        }
    }
    printf("\nmatriz resultante:\n");
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            printf("%i\t",mat[l][c]);
        }
        printf("\n");
    }
    printf("\ninsira um valor para procurar na matriz:\n");
    scanf("%i",&num);
    verif=0;
    for(l=0;l<li;l++){
        for(c=0;c<co;c++){
            if(num==mat[l][c]){
                verif=1;
            }
        }
    }
    if(verif){
        printf("%i esta na matriz!",num);
    }
    else{
        printf("%i nao esta na matriz!",num);
    }
    
    
    
    return 0;
}