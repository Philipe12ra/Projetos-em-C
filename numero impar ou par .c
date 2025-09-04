#include <stdio.h>
#include <locale.h>

int main (void){

	setlocale(LC_ALL,"portuguese");
	
int n;

printf("Digite um número:\t");
scanf("%d",&n);

if(n%2==0){ // resto da divisão, se número for dividido por 2 e não houver resto o numero é par, se sobra resto o número é impar.
	printf("Número digitado %d é par. \n",n);
}else{
	printf("Número digitado %d é impar. \n",n);
}
return 0;
}
