#include <stdio.h>

int main(void) {
    int numero;

    do {
         
        printf("Insira um numero de 1 a 46: ");
        scanf("%d", &numero);

        if (numero < 1 || numero > 46) {
            printf("Valor invalido! Tente novamente. \n\n");
        }

    } while (numero < 1 || numero > 46);

        int anterior = 0;
        int atual = 1;
        int proximo;
        
    printf("%d", anterior);

    for (int i = 2; i <= numero; i++) {

        printf(" %d", atual);

        proximo = anterior + atual;

        anterior = atual;
        atual = proximo;

    }

    printf("\n");

    return 0;
    }
    
