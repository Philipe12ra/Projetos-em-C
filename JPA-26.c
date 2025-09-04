#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-26 - Número primo com while.                                    ");
    printf("\n*****************************************************************************\n");
    
    int numero, i =1, divisores = 0;
    
    printf("Digite número para saber se é primo:\n");
    scanf("%d",&numero);
    
    while (i<=numero){
    	if (numero % i == 0)
    	divisores++;
    	i++;
	}
	if (divisores == 2)
	printf("%d é um número primo.\n",numero);
	
	else 
	printf("%d não é um número primo.\n");
	
	return 0;
}
