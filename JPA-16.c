#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-16 - Contagem regressiva.            ");
    printf("\n*****************************************************************************\n");
    
    	int i;
	
	for (i = 10; i >= 1;  i--) {  
		printf("Contagem regressiva = %d\n", i);
    }
  
	return 0;
}
