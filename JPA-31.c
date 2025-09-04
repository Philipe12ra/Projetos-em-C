#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-31 -Contar de 1 a 10   com DO.... While                 ");
    printf("\n*****************************************************************************\n");
    
     int i = 1;
     
    do {
        printf("\n%d\n", i);
        i++;
    } while (i <= 10);
    return 0;
}
