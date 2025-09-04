#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Ano bisexto                                         ");
	printf("\n*****************************************************************************");
	printf("\n");
	
	int ano;
	
	printf("\nDigite o ano para saber se ele é Bissexto!\n");
	scanf("%d",&ano);
	
	if ((ano % 4 == 0 && ano % 100 != 0)) {
		printf("Esse ano %d é um ano Bissexto",ano);
	} else {
		printf("Esse não é um ano Bissexto");
	}
	return 0;
}
