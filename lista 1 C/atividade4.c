#include<stdio.h>

int main(){
    float sal, salnovo;
    printf("insira o seu salario:\n");
    scanf("%f",&sal);
    salnovo=sal*1.05;
    salnovo=salnovo*0.93;
    printf("seu salario novo é:\n%.2f",salnovo);
    return 0;
}