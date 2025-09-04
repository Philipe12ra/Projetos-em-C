#include <stdio.h>
#include <locale.h>

int main (void){
	setlocale(LC_ALL,"portuguese");
	
int i,j;
int resultado;

for(i=1;i<=10;i++){
for(j=1;j<=10;j++){
	resultado=j*i;
	printf("%d x %d = %d \n",i,j,resultado);
}
printf("\n");
}
printf("resultado %d",resultado);
return 0;
}
