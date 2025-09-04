#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Maior de dois número                                ");
	printf("\n*****************************************************************************");
	
	int numero1,numero2; 
	
	printf("\nDigite o primeiro número para saber qual é o maior.\n");
	scanf("%d",&numero1);
	
	printf("\nDigite o segundo número para saber qual é o maior.\n");
	scanf("%d",&numero2);
	
	if (numero1>numero2){
		printf("\nO primeiro número é maior que o segundo!\n");
		
	} else if (numero2>numero1){
		printf("\nO segundo número é maior que o primeiro\n");
	} else {
		printf("\nOs dois números são iguais.");
		
		return 0;
	}
}
