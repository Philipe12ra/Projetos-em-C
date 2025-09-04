#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-32 -Tabuada de um número DO.... While                 ");
    printf("\n*****************************************************************************\n");
    
    int i = 1, numero;
    
    printf("\nDigite um número para saber sua tabuada:\n");
    scanf("%d",&numero);
    
    do {
        printf("\n%d x %d = %d\n", i, numero, i*numero);
        i++;
    } while (i <= 10);
    return 0;
}
    
