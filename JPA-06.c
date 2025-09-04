#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Múltiplo de 3 e/ou 5                                ");
	printf("\n*****************************************************************************");
	printf("\n");
	
    int num;
    
    printf("\nDigite um número:\n");
    scanf("%d", &num);

    if (num % 3 == 0 && num % 5 == 0)
        printf("\nMúltiplo de 3 e 5\n");
    else if (num % 3 == 0)
        printf("\nMúltiplo de 3\n");
    else if (num % 5 == 0)
        printf("\nMúltiplo de 5\n");
    else
        printf("\nNão é múltiplo de 3 nem de 5\n");

    return 0;
}
