#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-18 - Múltiplos de 3 entre 1 e 30.           ");
    printf("\n*****************************************************************************\n");
    
    int i;
    
    for (i >= 1; i <= 30 ;  i++ ) {  
		if (i % 3 == 0)
	  	printf("\nMúltiplos de 3 entre 1 e 30 são: %d\n", i);
    }
  
	return 0;
}
