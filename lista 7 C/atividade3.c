#include <stdio.h>

#define li 10
#define co 3
int main (){
    int mat[li][co]={0};
    int l,c,menor,p1,p2,p3,aux;
    
    for(l=0;l<li;l++){
        printf("insira as 3 notas do aluno %i:\n",l+1);
        for(c=0;c<co;c++){
            scanf("%i",&mat[l][c]);
        }
    }
    for(l=0;l<li;l++){
        menor=0;
        for(c=0;c<co;c++){
            if(l==0&&c==0){
                menor=mat[l][c];
                aux=c;
            }
            else if(mat[l][c]<menor){
                menor=mat[l][c];
                aux=c;
            }
        }
        if(aux==0){
            p1++;
        }
        else if(aux==1){
            p2++;
        }
        else{
            p3++;
        }
        printf("a pior prova do aluno %i foi a: %i\n"l,aux);
    }
    
    return 0;
}