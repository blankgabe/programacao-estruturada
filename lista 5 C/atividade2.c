#include <stdio.h>
int main(){
    int num,i=0,a,ma1,ma2,ma3;
    do{
        printf("quantos numeros deseja ler:\n");
        scanf("%i",&num);
        
    }while(num<=0);
    while(i<num){
        printf("insira um numero:\n");
        scanf("%i",&a);
        i++;
        if(i==0){
            ma1=a;
        }
        else if(a>ma1){
            ma3=ma2;
            ma2=ma1;
            ma1=a;
        }
        else if(a>ma2){
            ma3=ma2;
            ma2=a;
        }
        else if(a>ma3){
            ma3=a;
        }
    }
    printf("o maior: %i\no segundo maior: %i\no terceiro maior: %i\n",ma1,ma2,ma3);

    return 0;
}