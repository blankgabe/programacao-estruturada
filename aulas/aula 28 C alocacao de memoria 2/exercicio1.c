#include <stdio.h>
#include <stdlib.h>
int pesquisa(int lin, int col, int valor, int **mat){
    int l,c;
    mat=(int**)malloc(lin*sizeof(int*));
    if(mat==NULL){
        exit(1);
    }
    for(l=0;l<lin;l++){
        mat[l]=(int*)malloc(col*sizeof(int));
        if(mat[l]==NULL){
            exit(2);
        }
    }
    for(l=0;l<lin;l++){
        for(c=0;c<col;c++){
            scanf("%i",&mat[l][c]);
        }
    }
    for(l=0;l<lin;l++){
        for(c=0;c<col;c++){
            if(mat[l][c]==valor){
                return 1;
            }
        }
    }
    return 0;
}

int main(){
    int lin, col, valor, resultado;
    int **mat;
    printf("insira a quantidade de linhas e colunas da matriz:\n");
    scanf("%i%i",&lin,&col);
    printf("digite o valor a ser pesquisado: ");
    scanf("%i", &valor);
    resultado=pesquisa(lin, col, valor, mat);
    if(resultado==1){
        printf("valor existe");
    }
    else{
        printf("valor nao existe");
    }

    return 0;
}