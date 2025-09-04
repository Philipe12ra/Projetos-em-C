#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-15 - Fatorial de um número.               ");
    printf("\n*****************************************************************************\n");
    
    int i, numero, fatorial = 1;
    
    printf("Digite um número para saber seu resultado fatorial: ");
    scanf("%d", &numero);

    for (int i = 1; i <= numero; i++) {
        fatorial *= i;
    }
    printf("Fatorial de %d = %d\n", numero, fatorial);
    return 0;
}
