#include <stdio.h>

typedef struct{
    char nome[50];
    float nota1;
    float nota2;
}Aluno;
Aluno cadastrarAluno(){
    Aluno a;
    printf("Nome: ");
    scanf(" %[^\n]", a.nome);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);
    return a;
}
float mediaAluno(float n1, float n2){
    return (n1+n2)/2;
}
Aluno melhorAluno(Aluno alunos[], int tamanho){
    int melhor=0;
    int i;
    for(i=1;i<tamanho;i++){
        if(mediaAluno(alunos[i].nota1, alunos[i].nota2)>mediaAluno(alunos[melhor].nota1, alunos[melhor].nota2)){
            melhor=i;
        }
    }
    return alunos[melhor];
}
float mediaTurma(Aluno alunos[], int tamanho){
    float soma=0;
    int i;
    for(i=0;i<tamanho;i++){
        soma+=mediaAluno(alunos[i].nota1, alunos[i].nota2);
    }
    return soma/tamanho;
}
void exibirAprovados(Aluno alunos[], int tamanho){
    int i;
    float media;
    printf("\naprovados:\n");
    for(i=0;i<tamanho;i++){
        media=mediaAluno(alunos[i].nota1, alunos[i].nota2);
        if(media>=7.0){
            printf("%s - Media: %.2f\n",alunos[i].nome, media);
        }
    }
}


int main(){
    Aluno alunos[5];
    int i;
    for(i=0;i<5;i++){
        printf("\nAluno %d\n", i+1);
        alunos[i]=cadastrarAluno();
    }
    Aluno melhor;
    melhor=melhorAluno(alunos, 5);
    printf("\n--- MELHOR ALUNO ---\n");
    printf("Nome: %s\n", melhor.nome);
    printf("Nota 1: %.2f\n", melhor.nota1);
    printf("Nota 2: %.2f\n", melhor.nota2);
    printf("Media: %.2f\n",mediaAluno(melhor.nota1, melhor.nota2));
    printf("\nMedia da turma: %.2f\n",mediaTurma(alunos, 5));
    exibirAprovados(alunos, 5);
    return 0;
}