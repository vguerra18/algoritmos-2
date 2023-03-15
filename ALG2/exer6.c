#include <stdio.h>

#define TAM 20

void imprime_qtd_maiores_que_media(float vetor[], int tamanho) {
    float soma = 0.0, media;
    int i, qtd_maiores = 0;
    
    for (i = 0; i < tamanho; i++) {
        soma += vetor[i];
    }
    
    media = soma / tamanho;
    
    for (i = 0; i < tamanho; i++) {
        if (vetor[i] > media) {
            qtd_maiores++;
        }
    }
    
    printf("%d\n", qtd_maiores);
}

int main() {
    float numeros[TAM];
    int i;
    
    for (i = 0; i < TAM; i++) {
        scanf("%f", &numeros[i]);
    }
    
    imprime_qtd_maiores_que_media(numeros, TAM);
    
    return 0;
}