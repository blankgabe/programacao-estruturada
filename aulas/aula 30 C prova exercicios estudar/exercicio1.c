#include <stdio.h>
#include <stdlib.h>
typedef struct{
    char nome[50];
    int idade;
    float notas[3];
    float media;
}aluno;

void cadastro(aluno *a, int qtd){
    int i,j;
    float soma;
    for(i=0;i<qtd;i++){
        printf("insira o nome do aluno %i:\n",i+1);
        scanf(" %[^\n]s",a[i].nome);
        printf("insira a idade do aluno %i:\n",i+1);
        scanf("%i",a[i].idade);
        soma=0;
        for(j=0;j<3;j++){
            printf("insira a nota %i do aluno %i:\n",j+1,i+1);
            scanf("%f",a[i].notas[j]);
            soma+=a[i].notas[j];
        }
        a[i].media=soma/3;
        
    }
}


void mostra(aluno *a, int qtd){
    int i,j;
    for(i=0;i<qtd;i++){
        printf("dados do aluno %i:\n",i+1);
        printf("%s\n",a[i].nome);
        printf("%i\n",a[i].idade);
        for(j=0;j<3;j++){
            printf("nota %i: %f\n",i+1,a[i].notas[j]);
        }
        printf("==================================\n");
    }
}
float maiornota(float **notas_t,int qtd){
    int i,j;
    float maior_nota=0;
    
    for(i=0;i<qtd;i++){
        for(j=0;j<3;j++){
            if(i==0 && j==0){
                maior_nota=notas_t[i][j];
            }
            if(notas_t[i][j]>maior_nota){
                maior_nota=notas_t[i][j];
            }
        }
    }


    return maior_nota;
}
void media_turma(aluno *a, int qtd){
    int i,j;
    float soma,soma_media=0,media;
    for(i=0;i<qtd;i++){
        soma=0;
        for(j=0;j<3;j++){
            soma+=a[i].notas[j];
        }
        soma_media+=soma/3;
    }
    media=soma_media/qtd;
    return media;
}


int main (){
    aluno *alunos;
    float **notas_turma;
    int quant_aluno,i,j;
    printf("insira a quantidade de alunos na turma:\n");
    scanf("%i",&quant_aluno);
    alunos = (aluno*)malloc(quant_aluno*sizeof(aluno));
    notas_turma = (float**)malloc(quant_aluno*sizeof(float));
    cadastro(alunos,quant_aluno);
    for(i=0;i<quant_aluno;i++){
        notas_turma[i]=(float*)malloc(3*sizeof(float));
    }
    for(i=0;i<quant_aluno;i++){
        for(j=0;j<quant_aluno;i++){
            notas_turma[i][j]=alunos[i].notas[j];
        }
    }


    



}