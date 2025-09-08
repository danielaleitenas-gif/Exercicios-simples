#include <stdio.h>
int main () {

    int numero, soma = 0;

    printf("Insira um numero de 1 a 10000: ");

    scanf("%d", &numero);

    for (int i = 1; i <= numero; i++) { 
        soma = soma + i;
     }
     
     printf("%d\n", soma);

return 0;

}
