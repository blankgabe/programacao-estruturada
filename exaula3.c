#include <stdio.h>
#include <math.h>
#include <locale.h>
int main(){
    setlocale(LC_ALL, "Portuguese");
    int quant_b, quant_u, quant_p;
    float preco_b, preco_u, preco_p,total_b,total_u,total_p,subtotal,total;

    printf("insira o preco unitario de cada fruta:\n");
    scanf("%f%f%f",&preco_b,&preco_u,&preco_p);
    printf("insira a quantidade de cada fruta:\n");
    scanf("%i%i%i", &quant_b,&quant_u,&quant_p);
    total_b=preco_b*quant_b;
    total_u=preco_u*quant_u;
    total_p=preco_p*quant_p;
    subtotal=total_b+total_u+total_p;
    total=subtotal*1.05;
    printf("%-10s|%-20s|%-12s|%-15s","Produto", "Preço unitário", "Quantidade", "Preço total" );
    printf("\n%-10s|%-5s%13.2f|%12i|%-5s%6.2f","banana","R$",preco_b,quant_b,"R$",total_b);
    printf("\n%-10s|%-5s%13.2f|%12i|%-5s%6.2f","uva","R$",preco_u,quant_u,"R$",total_u);
    printf("\n%-10s|%-5s%13.2f|%12i|%-5s%6.2f","pessego","R$",preco_p,quant_p,"R$",total_p);
    return 0;
}