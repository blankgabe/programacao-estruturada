#include <stdio.h>



typedef struct{
    int x,y,soma;
}soma;
void resultado (soma s2){
    s2.soma = s2.x + s2.y;
    printf("%i + %i = %i",s2.x,s2.y,s2.soma);
}
soma resultado1 (){
    soma s3;
    printf("insira 2 valores:\n");
    scanf("%i%i",&s3.x,&s3.y);
    s3.soma=s3.x+s3.y;
    return s3;
}
int main (){
    soma s1,s33;
    printf("insira 2 valores:\n");
    scanf("%i%i",&s1.x,&s1.y);
    resultado(s1);
    s33 = resultado1();
    printf("%i + %i = %i",s33.x,s33.y,s33.soma);
    return 0;
}