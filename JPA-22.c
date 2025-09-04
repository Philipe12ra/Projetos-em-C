#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-22 - Soma de números até digitar zero.                         ");
    printf("\n*****************************************************************************\n");
	
	   int num, soma = 0;
    do {
        printf("Digite um número: ");
        scanf("%d", &num);
        soma += num;
    } while (num != 0);

    printf("Soma total: %d\n", soma);
    return 0;
}
