#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("insira um inteiro:\n");
    scanf("%i",&n);
    if(n%2==0){
        printf("e par");
    }
    else{
        printf("e impar");
    }
    return 0;
}