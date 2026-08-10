#include <stdio.h>
#include <math.h>


int main(){
    float md,mdfinal;
    char conc;
    printf("insira a media do aluno:\n");
    scanf("%f",&md);
    printf("insira o conceito que o aluno se enquadra\n");
    scanf(" %c",&conc);
    switch(conc){
        case 'a':
        case 'A':
            mdfinal=md+1;
            break;
        case 'b':
        case 'B':
            mdfinal=md+0.5;
            break;
        case 'c':
        case 'C':
            mdfinal=md;
            break;
        case 'd':
        case 'D':
            mdfinal=md-0.5;
            break;
        default:
            printf("insira um conceito valido para o aluno!");
    }
    if(mdfinal>=7 && mdfinal<=10){
        printf("o aluno esta aprovado com média %.1f",mdfinal);
    }
    else if(mdfinal<7 && mdfinal>0){
        printf("o aluno esta reprovado com média %.1f",mdfinal);
    }
    else{
        printf("insira uma nota valida!");
    }
    return 0;
}