#include <stdio.h>

typedef struct{
    char nome[50];
    char cargo[50];
    float salario;
}funcionario;

void maiorMenorSalario(funcionario funcionarios[], int tamanho){
    int maior=0;
    int menor=0;
    int i;
    for(i=1;i<tamanho;i++){
        if(funcionarios[i].salario>funcionarios[maior].salario){
            maior=i;
        }
        if(funcionarios[i].salario<funcionarios[menor].salario){
            menor=i;
        }
    }
    printf("\nfuncionario com maior salario\n");
    printf("Nome: %s\n", funcionarios[maior].nome);
    printf("Cargo: %s\n", funcionarios[maior].cargo);
    printf("Salario: R$ %.2f\n", funcionarios[maior].salario);
    printf("\nfuncionario com menor salario\n");
    printf("Nome: %s\n", funcionarios[menor].nome);
    printf("Cargo: %s\n", funcionarios[menor].cargo);
    printf("Salario: R$ %.2f\n", funcionarios[menor].salario);
}

int main(){
    funcionario funcionarios[10];
    int i;
    for(i=0;i<10;i++){
        printf("\nfuncionario %d\n", i + 1);
        printf("nome: ");
        scanf(" %[^\n]", funcionarios[i].nome);
        printf("cargo: ");
        scanf(" %[^\n]", funcionarios[i].cargo);
        printf("salario: ");
        scanf("%f", &funcionarios[i].salario);
    }
    maiorMenorSalario(funcionarios, 10);
    return 0;
}