#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-36 -Contagem regressiva de 10 até 1 DO.... While                 ");
    printf("\n*****************************************************************************\n");
    
   int i = 10;
    do {
        printf("\n%d\n", i);
        i--;
    } while (i >= 1);
    return 0;
}
