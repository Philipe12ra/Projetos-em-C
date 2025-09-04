#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-14 - Números pares de 0 a 50.                ");
    printf("\n*****************************************************************************\n");
    
    int i;
	
	for (i = 1; i <= 50;  i+=2) {
        printf("Números pares de 0 a 50 = %d\n",i);
    }
    
		
	return 0;
}
    
