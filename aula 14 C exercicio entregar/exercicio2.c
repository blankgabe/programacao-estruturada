#include <stdio.h>

#define TAM 3
int main (){
    float vet1[TAM]={0},vet2[TAM]={0},vet3[TAM]={0},a,b,c;
    int i,j;

    do{
        printf("insira um valor postivo:\n");
        scanf("%i",&i);
    }while(i<=0);
    if(i<4){
        printf("insira 3 valores reais:\n");
        scanf("%f%f%f",&a,&b,&c);
    }
    switch (i){
        case 1:
        if(a>b&&a>c){
            if(b>c){
                vet1[0]=a;
                vet1[1]=b;
                vet1[2]=c;
            }
            else{
                vet1[0]=a;
                vet1[1]=c;
                vet1[2]=b;
            }
        }
        else if(b>a&&b>c){
            if(a>c){
                vet1[0]=b;
                vet1[1]=a;
                vet1[2]=c;
            }
            else{
                vet1[0]=b;
                vet1[1]=c;
                vet1[2]=a;
            }
        }
        else{
            if(a>b){
                vet1[0]=c;
                vet1[1]=a;
                vet1[2]=b;
            }
            else{
                vet1[0]=c;
                vet1[1]=b;
                vet1[2]=a;
            }
        }
        case 2:
        if(a>b&&a>c){
            if(b>c){
                vet1[0]=c;
                vet1[1]=b;
                vet1[2]=a;
            }
            else{
                vet1[0]=b;
                vet1[1]=c;
                vet1[2]=a;
            }
        }
        else if(b>a&&b>c){
            if(a>c){
                vet1[0]=c;
                vet1[1]=a;
                vet1[2]=b;
            }
            else{
                vet1[0]=a;
                vet1[1]=c;
                vet1[2]=b;
            }
        }
        else{
            if(a>b){
                vet1[0]=b;
                vet1[1]=a;
                vet1[2]=c;
            }
            else{
                vet1[0]=a;
                vet1[1]=b;
                vet1[2]=c;
            }
        }
        break;
        case 3:
        if(a>b&&a>c){
            vet1[0]=b;
            vet1[1]=a;
            vet1[2]=c;
            
        }
        else if(b>a&&b>c){
            vet1[0]=a;
            vet1[1]=b;
            vet1[2]=c;
        }
        else{
            vet1[0]=a;
            vet1[1]=c;
            vet1[2]=b;
        }
        break;
        default:
        printf("nenhum vetor corresponde ao valor de %i\n",i);
    }
    for(j=0;j<TAM;j++){
        printf("%.1f\t",vet1[j]);
        
    }
    printf("\n");
    for(j=0;j<TAM;j++){
        printf("%.1f\t",vet2[j]);
    }
    printf("\n");
    for(j=0;j<TAM;j++){
        printf("%.1f\t",vet3[j]);
    }    
    
    return 0;
}