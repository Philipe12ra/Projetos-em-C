#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-30 -Menu até escolher sair.                 ");
    printf("\n*****************************************************************************\n");
    
     int opcao;

    do {
        printf("\nMENU:\n");
        printf("\n1 - Opção 1\n");
        printf("\n2 - Opção 2\n");
        printf("\n0 - Sair\n");
        printf("\nEscolha:\n ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("\nVocê escolheu a Opção 1\n"); 
			continue;
        } else if (opcao == 2) {
            printf("\nVocê escolheu a Opção 2\n"); 
			continue;
        } else if (opcao == 0) {
            printf("\nSaindo...\n");
        } else {
            printf("\nOpção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}
