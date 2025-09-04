#include <stdio.h>
#include <locale.h>
void imprimir(int valor){
	printf("O dobro do número %d é de %d",valor, valor*2);
}
int multiplicar (int valor, int multiplicador){
	return valor*multiplicador;
}
int main (void){
	setlocale(LC_ALL,"portuguese");
int numero=5;

imprimir(numero);

int resultado=multiplicar(7,9);
printf("\n O valor é de %d:",resultado);
}

