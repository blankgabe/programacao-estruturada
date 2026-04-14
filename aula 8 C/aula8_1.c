#include <stdio.h>

int main(){
    int i,final,inicial;
    for(i=0;i<=10;i++){
        printf("%i ",i);
    }
    for(i=10;i>=0;i--){
        printf("%i ",i);
    }
    
    printf("\ninsira o final:\n");
    scanf("%i",&final);
    printf("\nde zero ate %i:\n",final);
    for(i=0;i<=final;i++){
        printf("%i ",i);
    }
    printf("\ninsira um valor inicial:\n");
    scanf("%i",&inicial);
    printf("de %i ate %i\n",inicial,final);
    for(i=inicial;i<=final;i++){
        printf("%i ",i);
    }
    return 0;
}