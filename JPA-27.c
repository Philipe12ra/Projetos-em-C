#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-27 - Quantidade de números ímpares digitados ate 10.           ");
    printf("\n*****************************************************************************\n");
    
    
    int i=1, impar=0;
    
   while (i<=10){
	if (i % 2 != 0) {
	impar++;
	}
    i++;
}
    printf("Quantidade de números ímpares: %d\n", impar);
    return 0;
}
