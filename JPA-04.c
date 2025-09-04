#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Pode votar?                                         ");
	printf("\n*****************************************************************************");
	printf("\n");
	
	int idade;
	
	printf("\nDigíte a sua idade.\n");
	scanf("%d",&idade);
	
	if (idade>=18){
		printf("\nVocê é maior de idade, pode votar!\n");
	} else {
		printf("\nVocê é menor de idade, não pode votar\n");
	}
	return 0;
	}
	
