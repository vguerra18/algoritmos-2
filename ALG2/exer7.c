#include <stdio.h>

#define MAX 50

void imprime_vetor(int vetor[], int tamanho) {
    int i;
    for (i = 0; i < tamanho; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

int main() {
    int n, vetor[MAX], i;
    
    scanf("%d", &n);
    
    
    for (i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }
    
    imprime_vetor(vetor, n);
    
    return 0;
}