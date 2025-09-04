#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-26 - Tabuada com while.                                         ");
    printf("\n*****************************************************************************\n");
    
    int i, numero;
    
    	printf("Escolha a tabuada de um número:\n");
    	scanf("%d",&numero);
	
	while (i<=10){
		printf("%d x %d = %d\n",numero,i,numero*i);
		i++;
	}
	return 0;
}
