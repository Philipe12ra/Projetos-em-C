#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-28 -Soma dos pares entre 1 e 100.                ");
    printf("\n*****************************************************************************\n");
    
     
    int i=1, soma=0;
    
   while (i<=100){
	if (i % 2 == 0) {
	soma+=i;
	}
    i++;
}
    printf("A soma dos números pares é: %d\n", soma);
    return 0;
}
