#include <stdio.h>
#include <locale.h>

int main (void){
	setlocale(LC_ALL,"portuguese");
	int i, numero[5]; // vetor e posição dos números. 
	
numero[0]=1;
numero[1]=2;
numero[2]=3;
numero[3]=4;
numero[4]=5;

for(i=0;i<5;i++){
	printf("Número [%d] = %d\n",i,numero[i]);
}
return 0;
}
