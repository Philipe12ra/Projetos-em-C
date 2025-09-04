#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-39 -Validar número entre 1 e 5 DO.... While          ");
    printf("\n*****************************************************************************\n");
    
    int numero;
    
    do {
    	printf("\nDigite um número entre 1 e 5:\n");
    	scanf("%d",&numero);
	} while (numero < 1 || numero > 5);
	
	printf("\nNúmero válido: %d\n",numero);
	
	return 0;
}
