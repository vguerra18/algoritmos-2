#include <stdio.h>
#include <stdlib.h>

int quadrado(int valor) {
    return valor * valor;
}

int cubo(int valor) {
    return valor * valor * valor;
}

void atualiza_vetor(int *vetor, int tamanho, int (*funcao)(int)) {
    for (int i = 0; i < tamanho; i++) {
        vetor[i] = (*funcao)(vetor[i]);
    }
}

int main() {
    int tamanho;
    scanf("%d", &tamanho);

    int *vetor = (int*)malloc(tamanho * sizeof(int));
    for (int i = 0; i < tamanho; i++) {
        scanf("%d", &vetor[i]);
    }

    if (vetor[0] < 0) {
        atualiza_vetor(vetor, tamanho, &quadrado);
    } else if (vetor[0] > 0) {
        atualiza_vetor(vetor, tamanho, &cubo);
    }

    for (int i = 0; i < tamanho; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    free(vetor);

    return 0;
}