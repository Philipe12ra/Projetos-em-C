#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-29 -Contar dígitos de um número.                ");
    printf("\n*****************************************************************************\n");
    
      int numero, contador = 0;
    printf("Digite um número positivo: ");
    scanf("%d", &numero);

    if (numero == 0) contador = 1;
    while (numero > 0) {
        numero /= 10;
        contador++;
    }

    printf("Quantidade de dígitos: %d\n", contador);
    return 0;
}
