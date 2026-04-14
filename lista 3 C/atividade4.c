#include <stdio.h>
int main(){
    int cond;
    float precov,precon;

    printf("insira a condicao de pagamento:\n");
    scanf("%i",&cond);
    printf("insira o preco de etiqueta:\n");
    scanf("%f",&precon);
    switch (cond){
    case 1:
        precov=precon-(precon*0.1);
        printf("%f",precov);
        break;
    case 2:
        precov=precon-(precon*0.05);
        printf("%f",precov);
        break;
    case 3:
        precov=precon;
        printf("%f",precov);
        break;
    case 4:
        precov=precon+(precon*0.1);
        printf("%f",precov);
        break;
    default:
        printf("insira uma condicao de pagamento valida!\n");
        break;
    }
    return 0;
}