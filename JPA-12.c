#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-12 - Tabuada de um número.                                     ");
    printf("\n*****************************************************************************\n");

	int numero, i;

	printf("\nInsira um número para verificar a sua tabuada:\n");
	scanf("%d",&numero);
	
	for (i = 1; i <= 10; i++) {
        printf("\n%d x %d = %d\n", numero,i,numero*i);
		}
		
	return 0;
}
        
