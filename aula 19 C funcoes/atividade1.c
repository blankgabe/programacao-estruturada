#include <stdio.h>

float soma (float x, float y){
    float resp;
    resp=x+y;
    return resp;
}
void imprime (float resposta){
    printf("%f",resposta);
}
int main(){
    float a, b;
    printf("insira 2 valores:\n");
    scanf("%f%f",&a,&b);
    imprime(soma(a,b));
    
    return 0;
}