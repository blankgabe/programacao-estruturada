#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    int n1,n2,resp;
    printf("insira o primeiro numero:\n");
    scanf("%i",&n1);
    printf("insira o segundo numero:\n");
    scanf("%i",&n2);
    resp=n1%n2;
    if(resp==0){
        printf("%i é divisivel por %i",n1,n2);
    }
    else{
        printf("%i nao é divisivel por %i",n1,n2);
    }
    return 0;
}