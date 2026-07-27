#include <stdio.h>

float soma (float x, float y){
    float resp;
    resp=x+y;
    return resp;
}
void imprime (float resposta){
    printf("%f",resposta);
}
void mult (float x, float y){
    imprime(x*y);
}
int menu(){
    int opcao;
    printf("escolha uma das opcoes a seguir:\n");
    printf("1 - soma\n2 - multiplicacao\n");
    scanf("%i",&opcao);
    return opcao;
}
int main(){
    float a, b;
    int opc
    printf("insira 2 valores:\n");
    scanf("%f%f",&a,&b);
    imprime(soma(a,b));
    printf("\n");
    mult(a,b);
    opc=menu();
    switch(opc){
        case 1:
        imprime(soma(a,b));
        break;
        case 2:
        mult(a,b);
        break;
        default:
        printf("opcao invalida!");
    }
    return 0;
}