#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	 setlocale(LC_ALL, "portuguese");
	
	printf("\n*****************************************************************************");
	printf("\n Aluno: Philipe Rodrigues Andrade - RA: 0000216                              ");
	printf("\n Programa JPA-02 -       Login simples                                       ");
	printf("\n*****************************************************************************");
	printf("\n");
	
	char usuario[50], senha[50];
	
	printf("\nDigite seu Usuário!\n");
	scanf("%s",&usuario);
	
	printf("\nDigite sua senha!\n");
	scanf("%s",&senha);
	
	if (strcmp(usuario, "philipe") == 0 && strcmp(senha, "216") == 0 ){
		printf("\nLoguin efetuado com sucesso\n");
	} else{
		printf("\nLoguin não efetuado, verifique loguin e senha!\n");
	}
	return 0;
}
