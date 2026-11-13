#include <stdio.h>

typedef struct{
    char nome[50];    
    int idade;
    float altura;
}pessoa;

void mostrapessoa(pessoa *p1){
    printf("dados da pessoa:\nnome: %s\nidade: %i\naltura: %f",(*p1).nome,(*p1).idade,(*p1).altura);
}


int main(){
    pessoa p,*p1;
    printf("insira os dados da pessoa (nome, idade e altura): ");
    scanf("%s",p.nome);
    scanf("%i",&p.idade);
    scanf("%f",&p.altura);
    p1=&p;
    mostrapessoa(p1);
}