#include <stdio.h>
#include <math.h>

int main(){
    float n1,n2,resp;
    printf("insira dois numeros:\n");
    scanf("%f%f",&n1,&n2);
    resp=pow(n1,n2);
    printf("o primeiro numero elevado ao segundo é:\n%.0f",resp);
    
    return 0;
}