#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Triângulo válido                                    ");
	printf("\n*****************************************************************************");
	printf("\n");
	
	float lado1,lado2,lado3;
	
	printf("\nDigite o primeiro lado do triângulo:\n");
	scanf("%f",&lado1);
	
	printf("\nDigite o segundo lado do triângulo:\n");
	scanf("%f",&lado2);
	
	printf("\nDigite o terceiro lado do triângulo:\n");
	scanf("%f",&lado3);
	
	if (lado1+lado2>lado3 && lado2+lado3>lado1 && lado1+lado3>lado2){
		printf("\nTriângulo válido");
	}else {
		printf("\nTriângulo inválido");
	}
	return 0;
}
