#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-02 - Contar de 1 a 10. Imprima os números de 1 a 10 usando for ");
    printf("\n*****************************************************************************\n");

    int i; 

    for (i = 1; i <= 10; i++) {
        printf("%d\n", i);
    }

    
    return 0;
}
