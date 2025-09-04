#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-34 -Pedir senha até acertar DO.... While                 ");
    printf("\n*****************************************************************************\n");
	
	int senha;
    
    do {
    	printf("\nDigite a sua senha:\n");
    	scanf("%d",&senha);
    	
	}  while (senha !=1234); 
            printf("\nSenha estar correta!\n");
    	
    	return 0;
        }
        
    
