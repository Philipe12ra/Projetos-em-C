#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-33 -Menu com opção de sair DO.... While                 ");
    printf("\n*****************************************************************************\n");
    
    
    int opcao;

    do {
        printf("\nMENU:\n");
        printf("\n1 - Opção 1\n");
        printf("\n2 - Opção 2, SAIR\n");
        printf("\nEscolha:\n ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("\nVocê escolheu a Opção 1\n"); 
			continue;
        } else if (opcao == 2) {
            printf("\nVocê escolheu a Opção 2, SAIR\n \nSAINDO....\n"); 
            
        } else {
            printf("\n");
        }
    } while (opcao != 2);

    return 0;
}
