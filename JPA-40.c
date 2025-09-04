#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-40 -Ler números e mostrar o maior (até digitar negativo) DO.... While          ");
    printf("\n*****************************************************************************\n");
    
    
	int numero;
	
	do{
		printf("\nDigite um numero POSITIVO:\n");
		scanf("%d",&numero);
	} while (numero > 0);
	
	printf("Número negativo: %d",numero);
	
	return 0;
}
