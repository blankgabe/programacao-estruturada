/* tem coisa aq nao ta bombando esse while ali nao entendi o problema direito eu acho */

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    float n1,n2,n3,resp;
    int passa=0;
    printf("insira os 3 lados:\n");
    do{
       scanf("%f%f%f",&n1,&n2,&n3);   
    }while (n1<=0 && n2<=0 && n3<=0);
    if(n1<n2+n3){
        passa++;
    }
    if(n2<n1+n3){
        passa++;
    }
    if(n3<n1+n2){
        passa++;
    }
    if(passa==3){
        printf("estes valores podem ser lados de um triangulo!");
    }
    else{
        printf("estes valores nao podem ser lados de um triangulo!");
    }
    
}