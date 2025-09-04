#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Ordem crescente (três números)                      ");
	printf("\n*****************************************************************************");
	printf("\n");
	
	int n1, n2, n3, troca;
	
	printf("\nDigite o primeiro número:");
	scanf("%d",&n1);
	
	printf("\nDigite o segundo número:");
	scanf("%d",&n2);
	
	printf("\nDigite o terceiro número:");
	scanf("%d",&n3);
	
	if (n1 > n2) { troca = n1; n1 = n2; n2 = troca; }
	if (n1 > n3) { troca = n1; n1 = n3; n3 = troca; }
	if (n2 > n3) { troca = n2; n2 = n3; n3 = troca; }
	
	printf("\n");
	
	printf("A seqência de numeros é %d, %d, %d:",n1,n2,n3);
	return 0;
}
