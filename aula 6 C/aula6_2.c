#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    char nome1[40],nome2[40];
    int resp;
    printf("insira o primeiro nome:\n");
    scanf(" %[^\n]s",nome1);
    printf("insira o segundo nome:\n");
    scanf(" %[^\n]s",nome2);
    //resp=strcmp(nome1,nome2); FUNCIONA 
    /*if(resp==0){
        printf("os nomes sao iguais!\n");
    }
    */
    //isso funciona pois a funcao strcmp retorna o valor 0 quando os caracteres sao iguais, e o if executa quando a resposta é diferente de 0
    if(!strcmp(nome1,nome2)){
        printf("os nomes sao iguais!\n");
    }
    else{
        printf("os nomes sao diferentes!\n");
    }

    return 0;
}