#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-38 -Confirmar saída com 's' DO.... While          ");
    printf("\n*****************************************************************************\n");
    
    int opcao1, opcao2;
    char sair;
    do {printf("\nMenu\n");
    	printf("\nOpção - 1\n");
    
    	printf("\nOpção - 2\n");
    
        printf("\nDeseja sair? (s/n): ");
        scanf("%c", &sair);
    } while (sair != 's');

    printf("Programa encerrado.\n");
    return 0;
}
