#include <stdio.h>
int main(){
    int a,cont=0;
    do{
        printf("\ninsira um numero:\n");
        scanf("%i",&a);
        printf("\no numero digitado foi: %i",a);
        cont++;
    }while(a>=0);
    cont--;
    printf("\nforam digitados %i numeros!",cont);
    return 0;
}