#include <stdio.h>
#include <math.h>
#include <locale.h>
int main()
{
    setlocale(LC_ALL, "Portuguese");
    int quant_b, quant_u, quant_p;
    float preco_b, preco_u, preco_p, total_b, total_u, total_p, subtotal, total, imposto;

    for (int i = 0; i < 3; i++)
    {
        if (i == 0)
        {
            printf("insira o preco unitario da Banana:\n");
            scanf("%f", &preco_b);
        }
        if (i == 1)
        {
            printf("insira o preco unitario da Uva:\n");
            scanf("%f", &preco_u);
        }
        if (i == 2)
        {
            printf("insira o preco unitario do Pêssego:\n");
            scanf("%f", &preco_p);
        }
    }
    for (int i = 0; i < 3; i++)
    {
        if (i == 0)
        {
            printf("insira a quantidade de Bananas:\n");
            scanf("%i", &quant_b);
        }
        if (i == 1)
        {
            printf("insira a quantidade de Uvas:\n");
            scanf("%i", &quant_u);
        }
        if (i == 2)
        {
            printf("insira a quantidade de Pêssegos:\n");
            scanf("%i", &quant_p);
        }
    }
    total_b = preco_b * quant_b;
    total_u = preco_u * quant_u;
    total_p = preco_p * quant_p;
    subtotal = total_b + total_u + total_p;
    imposto = subtotal * 0.05;
    total = subtotal + imposto;
    printf("%-10s|%-20s|%-12s|%-15s", "Produto", "Preço unitário", "Quantidade", "Preço total");
    printf("\n------------------------------------------------------");
    printf("\n%-10s|%-5s%13.2f|%12i|%-5s%6.2f", "Banana", "R$", preco_b, quant_b, "R$", total_b);
    printf("\n%-10s|%-5s%13.2f|%12i|%-5s%6.2f", "Uva", "R$", preco_u, quant_u, "R$", total_u);
    printf("\n%-10s|%-5s%13.2f|%12i|%-5s%6.2f", "Pessego", "R$", preco_p, quant_p, "R$", total_p);
    printf("\n------------------------------------------------------");
    printf("\n%-10s|%43.2f", "Subtotal", subtotal);
    printf("\n------------------------------------------------------");
    printf("\n%-10s|%43.2f", "Imposto", imposto);
    printf("\n------------------------------------------------------");
    printf("\n%-10s|%43.2f", "Total", total);
    return 0;
}