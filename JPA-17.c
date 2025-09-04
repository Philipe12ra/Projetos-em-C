#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-17 - Quadrado dos números de 1 a 10.            ");
    printf("\n*****************************************************************************\n");
    
    int i;
	
	for (i >= 1; i <= 10 ;  i++ ) {  
	  printf("\nQuadrado dos números são %d² = %d\n", i, i * i);
    }
  
	return 0;
}
