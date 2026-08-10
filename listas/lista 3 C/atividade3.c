#include<stdio.h>
#include<math.h>

int main(){
    float n1,n2;
    char simb;
    printf("insira dois numeros para efetuar a operacao aritmetica desejada:\n");
    scanf("%f%f",&n1,&n2);
    printf("insira o simbolo da operacao aritmetica desejada:\n");
    scanf(" %c",&simb);
    switch (simb){
    case '+':
        printf("%f",n1+n2);
        break;
    case '-':
        printf("%f",n1-n2);
        break;
    case '*':
        printf("%f",n1*n2);
        break;
    case '/':
        printf("%f",n1/n2);
        break;
    case '~':
        printf("%f",pow(n1,n2));
        break;
    default:
        printf("insira uma operacao valida!\n");
        break;
    }
    
    return 0;
}