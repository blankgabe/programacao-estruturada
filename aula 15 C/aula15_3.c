#include <stdio.h>

#define tam 3
#define quant_nome 30
int main (){
    char nomes[tam][quant_nome]={'\0'},letra;
    int i,j,verif=-1;
    printf("digite 3 nomes:\n");
    for(i=0;i<tam;i++){
        scanf(" %[^\n]s",&nomes[i]);
    }
    printf("\nesses sao os nomes:\n");
    for(i=0;i<tam;i++){
        printf("%s\n",nomes[i]);
    }
    printf("insira uma letra pra ver se algum nome comeca com ela:\n");
    scanf(" %c",&letra);
    for(i=0;i<tam;i++){
        for(j=0;j<quant_nome;j++){
            if(letra==nomes[i][0]){
                verif=i;
            }
        }
    }
    if(verif!=-1){
        printf("o nome %s comeca com a letra %c!",nomes[verif],letra);
    }
    else{
        printf("nenhum nome comeca com a letra %c",letra);
    }
    return 0;

}