#include <stdio.h>
#include <string.h>
typedef struct{
    char nome[30];
    int idade;
    float altura;
}pessoa;
void exibirpessoa(pessoa p1){
    printf("%s\n%i anos\n%f cm",p1.nome,p1.idade,p1.altura);
}
pessoa lepessoa(){
    pessoa p1;
    printf("\ninsira o nome a idade e a altura:\n");
    scanf("%s%i%f",p1.nome,&p1.idade,&p1.altura);
    return p1;
}
int maioridade(pessoa p1){
    if(p1.idade>18){
        return 1;
    }
    else{
        return 0;
    }
}
pessoa maisvelho(pessoa p1,pessoa p2){
    if(p1.idade>p2.idade){
        return p1;
    }
    else{
        return p2;
    }
}
int main(){
    pessoa p,p2,pmaisvelha;
    p = lepessoa();
    exibirpessoa(p);
    p2 = lepessoa();
    printf("%i\n",maioridade(p));
    pmaisvelha=maisvelho(p,p2);
    printf("a pessoa mais velha tem: %i anos",pmaisvelha.idade);
    return 0;
}