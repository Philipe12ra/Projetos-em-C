#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-19 - Verificar se um número é primo.        ");
    printf("\n*****************************************************************************\n");
    
     int numero, i, divisores = 0;
     
    printf("Digite um número: ");
    scanf("%d", &numero);

    for (i = 1; i <= numero; i++) {
        if (numero % i == 0)
            divisores++;
    }

    if (divisores == 2)
        printf("%d é primo\n", numero);
    else
        printf("%d não é primo\n", numero);

    return 0;
}
