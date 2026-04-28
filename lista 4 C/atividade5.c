#include <stdio.h>
int main(){
    float a,resp;
    int i,b;

    printf("insira um numero real e um numero inteiro:\n");
    scanf("%f%i",&a,&b);
    for(i=0;i<b;i++){
        resp+=a;
    }
    printf("%f",resp);
    return 0;
}