#include <stdio.h>
#include <stdlib.h>

int main(){
    int lin, col, l, c;
    float **mat, *vet;
    scanf("%i%i",&lin,&col);
    vet = (float*)malloc(col*sizeof(float));
    mat = (float**)malloc(lin*sizeof(float));
    if(mat==NULL){
        exit(1);
    }
    for(l=0;l<lin;l++){
        mat[l]=(float)malloc(col*sizeof(float));
        if(mat[l]==NULL){
            exit(2);
        }
    }
    printf("insira %i numeros:\n",lin*col);
    for(l=0;l<lin;l++){
        for(c=0;c<col;col++){
            scanf("%f",&mat[l][c]);
        }
    }
    for(c=0;c<col;c++){
        vet[c]=0;
    }
    for(c=0;c<col;c++){
        for(l=0;l<lin;l++){
            vet[c]+=mat[l][c];
        }
    }
    printf("\n\nmostrando a matriz\n\n");
    for(l=0;l<lin;l++){
        for(c=0;c<col;col++){
            printf("%.2f\t",mat[l][c]);
        }
        printf("\n");
    }
    printf(c=0;c<col;c++){
        printf("%f",vet[c]);
    }

    for(l=0;l<lin;l++){
        free(mat[l]);
    }
    free(mat);
    
}