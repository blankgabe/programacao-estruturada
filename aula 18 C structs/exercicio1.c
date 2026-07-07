#include <stdio.h>

struct aluno{
    nome[30];
    float n1,n2,n3,md
};
#define TAM 10
int main (){
    struct aluno turma[10];
    int i;
    for(i=0;i<TAM;i++){
        printf("\ninsira os dados do aluno %i:\n");
        scanf("%s%f%f%f",&turma[i].nome,&turma[i].n1,&turma[i].n2,&turma[i].n3);
    }
    for(i=0;i<TAM;i++){
        printf("\ndados do aluno %i:\nnome: %s\nnota 1: %f\nnota2: ");
        
    }
    


    return 0;
}
