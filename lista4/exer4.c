#include <stdio.h>
#include <stdlib.h>

int* obtemPares(int *vetor, int tamanho, int *tamNovo) {
    int *vetorPares = NULL;
    *tamNovo = 0;

    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {
            (*tamNovo)++;
        }
    }

    vetorPares = (int*) malloc((*tamNovo) * sizeof(int));
    if (vetorPares == NULL) {
        printf("Erro ao alocar memória!\n");
        return NULL;
    }

    int index = 0;
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {
            vetorPares[index] = vetor[i];
            index++;
        }
    }

    return vetorPares;
}

int main() {
    int tamanho;
    scanf("%d", &tamanho);

    int *vetor = (int*) malloc(tamanho * sizeof(int));
    if (vetor == NULL) {
        return 1;
    }

    for (int i = 0; i < tamanho; i++) {
        scanf("%d", &vetor[i]);
    }

    int tamNovo;
    int *vetorPares = obtemPares(vetor, tamanho, &tamNovo);

    for (int i = 0; i < tamNovo; i++) {
        printf("%d ", vetorPares[i]);
    }
    printf("\n");

    free(vetor);
    free(vetorPares);

    return 0;
}