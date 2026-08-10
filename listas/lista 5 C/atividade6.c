#include <stdio.h>
#include <string.h>
int main(){
    int cont=0,nummd;
    float md,maiormd;
    char nome[30],nomemaior[30];
    printf("insira quantas medias e nomes deseja ler:\n");
    scanf("%i",&nummd);
    do{
        printf("insira um nome e depois a média do aluno %i:\n",cont+1);
        scanf(" %[^\n]s",nome);
        scanf("%f",&md);
        fflush(stdin);
        if(cont==0){
            maiormd=md;
            strcpy(nomemaior,nome);
        }
        if(md>maiormd){
            maiormd=md;
            strcpy(nomemaior,nome);
        }
        cont++;
    }while(cont<nummd);
    printf("o aluno com a maior media foi %s com a media de %f",nomemaior,maiormd);
    return 0;
}