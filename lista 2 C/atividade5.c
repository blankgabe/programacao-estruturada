#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float n;
    
    printf("insira um numero:\n");
    scanf("%f",&n);
    
    if(n>0){
        printf("e positivo ");
        
        if(fmod(n,2)==0){
            printf("e par\n");
        }
        else{
            printf("e impar\n");
        }
    }
    else if(n==0){
        printf("e nulo\n");
    }
    else{
        printf("e negativo\n");
    }
    return 0;
}