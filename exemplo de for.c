#include <stdio.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL,"portuguese");
    int vetor[5];
    int i;

    // Preenchendo o vetor
    for (i = 0; i < 5; i++) {
        printf("Digite o valor para a posição %d: ", i);
        scanf("%d", &vetor[i]);
    }

    // Exibindo os valores
    printf("Valores digitados:\n");
    for (i = 0; i < 5; i++) {
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    return 0;
}

