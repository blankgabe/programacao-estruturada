#include <stdio.h>

typedef struct{
    char marca[50];
    char modelo[50];
    int ano;
    float preco;
}carro;

carro cadastrarCarros(){
    carro carros[5];
    int maisNovo=0;
    int i;
    for(i=0;i<5;i++){
        printf("\nCarro %d\n", i+1);
        printf("Marca: ");
        scanf(" %[^\n]", carros[i].marca);
        printf("Modelo: ");
        scanf(" %[^\n]", carros[i].modelo);
        printf("Ano: ");
        scanf("%d", &carros[i].ano);
        printf("Preco: ");
        scanf("%f", &carros[i].preco);
        if(carros[i].ano>carros[maisNovo].ano){
            maisNovo=i;
        }
    }
    return carros[maisNovo];
}
int main(){
    carro carroNovo;
    carroNovo=cadastrarCarros();
    printf("\ncarro mais novo\n");
    printf("Marca: %s\n", carroNovo.marca);
    printf("Modelo: %s\n", carroNovo.modelo);
    printf("Ano: %d\n", carroNovo.ano);
    printf("Preco: R$ %.2f\n", carroNovo.preco);
    return 0;
}