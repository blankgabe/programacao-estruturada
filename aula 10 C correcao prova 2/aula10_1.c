#include <stdio.h>
#include <string.h>
int main(){
    float nota,soma,md;
    int nprova,i;
    char nome[20];
    
    printf("quantas notas vao ser inseridas para cada aluno:\n");
    scanf("%i",&nprova);
    do{
        printf("insira o nome do aluno:\n");
        scanf(" %[^\n]s");
        soma=0;
        for(i=0;i<nprova;i++){
            do{
                printf("insira a nota %i:\n",i+1);
                scanf("%f",&nota);
            }while(nota<0 || nota>10);
            soma+=nota;
        }
        md=soma/nprova;
        if(md>=6){
            printf("%s esta aprovado com média %f!",nome,md);
        }
        else{
            printf("%s esta reprovado com média %f!",nome,md);
        }
        
    }while(strcmp(nome,"fim")!=0);
    
    return 0;
}