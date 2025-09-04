#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-20 - Números de Fibonacci       ");
    printf("\n*****************************************************************************\n");
    
    int i, n, a = 0, b = 1, temp;
    printf("Digite o número de termos: ");
    scanf("%d", &n);

    for ( i = 1; i <= n; i++) {
        printf("%d ", a);
        temp = a + b;
        a = b;
        b = temp;
    }

    return 0;
}
