#include <stdio.h>
int main(){
    float mdfilho=0,mdsal=0,masal,percsal=0,sal,cont=0;
    int filho;
    
    do{
        printf("insira o seu salario:\n");
        scanf("%f",&sal);
        if(sal>=0){
            cont++;
            printf("insira o seu numero de filhos:\n");
            scanf("%i",&filho);
            mdfilho+=filho;
            mdsal+=sal;
            if(cont==1){
                masal=sal;
            }
            else if(sal>masal){
                masal=sal;
            }
            if(sal<=600){
                percsal++;
            }
        }
    }while(sal>=0);
    percsal=100*(percsal/cont);
    mdfilho=mdfilho/cont;
    mdsal=mdsal/cont;
    printf("a média do numero de filhos é: %.1f\na media salarial é: %.2f\no maior salario: %f\no percentual de pessoas com o salario até R$ 600,00 é: %.2f%%",mdfilho,mdsal,masal,percsal);
    
    return 0;
}