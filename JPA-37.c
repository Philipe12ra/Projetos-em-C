#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-37 -Soma até o número ser múltiplo de 10 DO.... While          ");
    printf("\n*****************************************************************************\n");
    
    int numero, soma = 0;
    do {
        printf("\nDigite um número:\n ");
        scanf("%d", &numero);
        soma += numero;
    } while (numero % 10 != 0);

    printf("\nSoma total: %d\n", soma);
    return 0;
}
