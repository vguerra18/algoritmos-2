#include <stdio.h>

float aplicar_operacao(char operacao, int n, int vetor[]) {
    int i;
    float resultado;
    
    if (n == 0) {
        return 0;
    }
    
    resultado = vetor[0];
    
    for (i = 1; i < n; i++) {
        switch (operacao) {
            case '+':
                resultado += vetor[i];
                break;
            case '-':
                resultado -= vetor[i];
                break;
            case '*':
                resultado *= vetor[i];
                break;
            case '/':
                resultado /= vetor[i];
                break;
            default:
                printf("Operacao invalida\n");
                return 0;
        }
    }
    
    return resultado;
}

int main() {
    int n, vetor[50], i;
    char operacao;
    float resultado;
    
    scanf(" %c", &operacao);
    
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }
    
    resultado = aplicar_operacao(operacao, n, vetor);
    
    printf("Resultado: %.2f\n", resultado);
    
    return 0;
}