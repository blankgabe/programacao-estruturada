#include <stdio.h>
int main(){
    int num, i, num1, num2, num3, num4, num5, num6, num7, num8, num9;
    printf("insira 30 numeros inteiros:\n");
    for (i = 0; i < 30; i++){
        do{
            scanf("%i", &num);
            if (num > 9 || num < 1){
                printf("o numero deve ser maior ou igual a 1 e menor ou igual a 9!\n");
            }
            else{
                switch (num){
                case 1:
                    num1++;
                    break;
                case 2:
                    num2++;
                    break;
                case 3:
                    num3++;
                    break;
                case 4:
                    num4++;
                    break;
                case 5:
                    num5++;
                    break;
                case 6:
                    num6++;
                    break;
                case 7:
                    num7++;
                    break;
                case 8:
                    num8++;
                    break;
                case 9:
                    num9++;
                    break;
                }
            }
        } while (num > 9 || num < 1);
        for(i=0;i<9;i++){
            //teria q fazer 9 for ou tem jeito mais facil????
        }
    }

    return 0;
}