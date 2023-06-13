#include <stdio.h>
#include <stdlib.h>

int eh_negativo(int valor) {
    return (valor < 0) ? 1 : 0;
}

int eh_positivo(int valor) {
    return (valor > 0) ? 1 : 0;
}

int busca_elemento(int *vetor, int tamanho, int (*filtro)(int)) {
    for (int i = 0; i < tamanho; i++) {
        if ((*filtro)(vetor[i]) == 1) {
            return i;
        }
    }
    return -1; 
}

int main() {
    int tamanho;
    scanf("%d", &tamanho);

    int *vetor = (int*)malloc(tamanho * sizeof(int));
    for (int i = 0; i < tamanho; i++) {
        scanf("%d", &vetor[i]);
    }

    int indice_negativo = busca_elemento(vetor, tamanho, &eh_negativo);
    int indice_positivo = busca_elemento(vetor, tamanho, &eh_positivo);

    printf("%d\n", indice_negativo);
    printf("%d\n", indice_positivo);

    free(vetor);

    return 0;
}