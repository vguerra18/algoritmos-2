#include <stdio.h>
#include <stdlib.h>

void lerElementos(int *vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        scanf("%d", &vetor[i]);
    }
}

int main() {
    int quantidade;
    scanf("%d", &quantidade);

    int *vetor = (int *)malloc(quantidade * sizeof(int));

    if (vetor == NULL) {
        return 1;
    }

    lerElementos(vetor, quantidade);

    for (int i = 0; i < quantidade; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    free(vetor);

    return 0;
}