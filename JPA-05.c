#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Notas e aprovação                                   ");
	printf("\n*****************************************************************************");
	printf("\n");
	
	float nota1, nota2, media;
	
	printf("\nDigite sua primeira nota:\n");
	scanf("%f",&nota1);
	
	printf("\nDigite sua segunda nota:\n");
	scanf("%f",&nota2);
	
	media=(nota1+nota2)/2;
	
	if (media>=6){
		printf("\nParabéns, você estar aprovado\n");
	} else {
		printf("\nInfelizmente você estar de recuperação\n");
	}
	return 0;
}
