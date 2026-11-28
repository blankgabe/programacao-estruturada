    #include <stdio.h>
    #include <ctype.h>
    #include <string.h>

    int contapalavra(char frase[]){
        int cont_palavra=0,i,tamanho;
        tamanho=strlen(frase);
        for(i=0;i<tamanho;i++){
            if(i==0){
                cont_palavra++;
            }
            if(isspace(frase[i])!=0){        //aqui eu fiz dois if pra caso a pessoa digite dois espacos seguidos nao contar como se fose uma palavra
                if(isalpha(frase[i+1])){     // tipo  "ola  mundo" tem dois espacos dai ia contar 2 palavras ai desse jeito
                    cont_palavra++;          // so conta como palavra se quando tiver um um espaco tiver uma letra depois
                }
            }
        }
        return cont_palavra;
    }


    int main(){
        char frase[300];
        int i;

        printf("insira uma frase:\n");
        scanf(" %[^\n]s", &frase);
        printf("a quantidade de palavras na frase é: %i",contapalavra(frase));
        
        return 0;
    }