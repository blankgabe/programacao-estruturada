#include <stdio.h>

struct aluno{
    char nome[30];
    float n1,n2,n3,md
};
#define TAM 3
int main (){
    struct aluno turma[TAM];
    int i;
    for(i=0;i<TAM;i++){
        printf("\ninsira os dados do aluno %i:\n",i+1);
        scanf("%s%f%f%f",&turma[i].nome,&turma[i].n1,&turma[i].n2,&turma[i].n3);
    }
    for(i=0;i<TAM;i++){
        turma[i].md=(turma[i].n1+turma[i].n2+turma[i].n3)/3;
    }
    for(i=0;i<TAM;i++){
        printf("\ndados do aluno %i:\nnome: %s\nnota 1: %f\nnota 2: %f\nnota 3: %f\nmédia: %f\n",i+1,turma[i].nome,turma[i].n1,turma[i].n2,turma[i].n3,turma[i].md);
        
    }
    return 0;
}
