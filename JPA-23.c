#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese"); 
	
	
    printf("\n*****************************************************************************");
    printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
    printf("\n Programa JPA-23 - senha correta                         ");
    printf("\n*****************************************************************************\n");
	
	  char senha[20];
	  
    while (1){
        printf("Digite a senha: ");
        scanf("%s", senha);
        
        if (strcmp(senha, "1234") == 0) {
            printf("Acesso permitido.\n");
            
            break;
        } else {
            printf("Senha incorreta!\n");
        }
    }
    return 0;
}
