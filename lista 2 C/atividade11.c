/* tem como otimizar eu acredito */

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    int a,b,c,d,maior,menor,maior2,menor2;
    printf("insira os 4 numeros:\n");
    scanf("%i%i%i%i",&a,&b,&c,&d);
    
    if(a>b){
        maior=a;
        menor=b;
    }
    else{
        maior=b;
        menor=a;
    }
    if(c>d){
        maior2=c;
        menor2=d;
    }
    else{
        maior2=d;
        menor2=c;
    }
    if(maior>maior2){
        printf("o maior numero é: %i\n",maior);
    }
    else{
        printf("o maior numero é: %i\n",maior2);
    }
    if(menor<menor2){
        printf("o menor numero é: %i\n",menor);
    }
    else{
        printf("o menor numero é: %i\n",menor2);
    }
    return 0;
}