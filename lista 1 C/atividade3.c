#include<stdio.h>

int main(){
    
    float sal, perc_aumento,salnovo, aumento;
    printf("insira o salario e o percentual de aumento:\n");
    scanf("%f %f", &sal, &perc_aumento);
    aumento=sal*(perc_aumento/100);
    salnovo=sal+aumento;
    printf("seu aumento é de: %.2f",aumento);
    printf("\nseu salario novo é de: %.2f",salnovo);
    return 0;
}