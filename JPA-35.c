#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-35 -Número positivo obrigatório DO.... While                 ");
    printf("\n*****************************************************************************\n");
    
    int numero;
    
    do {
    	printf("\nDigite um número positivo:\n");
    	scanf("%d",&numero);
	} while (numero <=-1); {
		printf("\nNúmero positivo\n: %d",numero);
	}
	return 0;
}
	
