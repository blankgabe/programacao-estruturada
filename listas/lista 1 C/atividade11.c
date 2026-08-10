#include<stdio.h>
int main(){
    float preco, perc_dist, perc_imp,preco_t,lu_dist,imp;
    printf("insira o preco do veiculo, o percentual do lucro do distribuidor e o percentual dos impostos:\n");
    scanf("%f %f %f", &preco, &perc_dist, &perc_imp);
    lu_dist=preco*(perc_dist/100);
    imp=preco*(perc_imp/100);
    preco_t=imp+lu_dist+preco;
    printf("o lucro do distribuidor é %.2f, o imposto sobre o preco de fábrica é %.2f e o preco final do veículo é de: %.2f", lu_dist,imp,preco_t);
    return 0;
}