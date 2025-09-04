#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-13 - Soma dos 100 primeiros números naturais.                  ");
    printf("\n*****************************************************************************\n");
    
    	int i, soma;
	
	for (i = 1; i <= 100; i++) {
        soma += i;
    }
    printf("Soma = %d\n", soma);
		
	return 0;
}
