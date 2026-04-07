#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float n1,resp;
    printf("insira um numero:\n");
    scanf("%f",&n1);
    
    if(n1>=0){
        printf("%f",sqrt(n1));
    }
    else{
        printf("%f",pow(n1,2));
    }
    return 0;
}