#include<stdio.h>
#include<math.h>
#include<locale.h>
int main(){
    setlocale(LC_ALL, "Portuguese");
    
    float num1,num2,resp1,resp2;   
    printf("insira dois números reais:\n");
    scanf("%f%f",&num1,&num2);
    //resp=fmod(num1,num2); ---> calcula resto de numeros reais | floor arredonda pra baixo ceil arredonda pra cima 
    //resp=pow(num1,num2); ---> funcao para potencia de 2 numeros
    resp1=sqrt(num1); // ---> calcula a raiz quadrada de um numero
    resp2=cbrt(num2); // ---> calcula a raiz cubica de um numero
    printf("Respostas:\n %f\n %f",resp1,resp2);
    printf("\nnumero de pi até 6 digitos:%f",M_PI);
    return 0;
}