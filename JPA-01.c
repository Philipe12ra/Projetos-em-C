#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-01 -       Numero positivo ou negativo                         ");
	printf("\n*****************************************************************************\n");
	
	int num;
	
	printf("\n Digite um numero para saber se ele é postivo ou negativo\n");
	scanf("%d",&num);
	
	if (num>0){
		printf("\nEsse numero e positivo!\n");
	} else {
		printf("\nEsse numero e negativo!\n");
	} return 0;
}


