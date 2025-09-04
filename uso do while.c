#include <stdio.h>

int main() {
    int vetor[5];

    // Preenchendo o vetor
    for (int i = 0; i < 5; i++) {
        printf("Digite o valor para a posição %d: ", i);
        scanf("%d", &vetor[i]);
    }

    // Exibindo os valores
    printf("Valores digitados:\n");
    for (int i = 0; i < 5; i++) {
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    return 0;
}

