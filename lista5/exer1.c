#include <stdio.h>
#include <stdlib.h>

int filtro_par(int valor) {
    return (valor % 2 == 0) ? 1 : 0;
}

int filtro_impar(int valor) {
    return (valor % 2 != 0) ? 1 : 0;
}

float media(int *vetor, int tamanho, int (*filtro)(int)) {
    int soma = 0;
    int count = 0;

    for (int i = 0; i < tamanho; i++) {
        if ((*filtro)(vetor[i]) == 1) {
            soma += vetor[i];
            count++;
        }
    }

    if (count == 0) {
        return 0.0;
    }

    return (float)soma / count;
}

int main() {
    int tamanho;
    scanf("%d", &tamanho);

    int *vetor = (int*)malloc(tamanho * sizeof(int));
    for (int i = 0; i < tamanho; i++) {
        scanf("%d", &vetor[i]);
    }

    float media_pares = media(vetor, tamanho, &filtro_par);
    float media_impares = media(vetor, tamanho, &filtro_impar);

    printf("%.2f\n", media_pares);
    printf("%.2f\n", media_impares);

    free(vetor);

    return 0;
}