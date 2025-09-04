#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Par ou ímpar                                        ");
	printf("\n*****************************************************************************");
	
	int numero;
	
	printf("\n Digite um numero para saber se ele é impar ou par.\n");
	scanf("%d",&numero);
	
	if (numero % 2 == 0){
		printf("\nEsse numero e par!\n");
	} else {
		printf("\nEsse numero e impar!\n");
	} return 0;
}
