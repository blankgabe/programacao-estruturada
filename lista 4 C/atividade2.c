#include <stdio.h>
#include <math.h>

int main(){
    float n,i;
    for(i=0;i<15;i++){
        printf("insira um numero:\n");
        scanf("%f",&n);
        printf("o quadrado desse numero e:\n%f\n",pow(n,2));
    }
    return 0;
}