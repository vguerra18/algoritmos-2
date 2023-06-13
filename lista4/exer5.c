#include <stdio.h>
#include <stdlib.h>

int conta_ocorrencias(int *v, int n, int k) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == k) {
            count++;
        }
    }
    return count;
}

int* remove_ocorrencias(int *v, int *n, int k, int *n2) {
    int count = conta_ocorrencias(v, *n, k);
    *n2 = *n - count;

    int *v2 = (int*)malloc((*n2) * sizeof(int));
    int j = 0;
    for (int i = 0; i < *n; i++) {
        if (v[i] != k) {
            v2[j] = v[i];
            j++;
        }
    }

    return v2;
}

int main() {
    int n, k;
    scanf("%d", &n);
    scanf("%d", &k);

    int *v = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &v[i]);
    }

    int n2;
    int *v2 = remove_ocorrencias(v, &n, k, &n2);

    for (int i = 0; i < n2; i++) {
        printf("%d ", v2[i]);
    }
    printf("\n");

    free(v);
    free(v2);

    return 0;
}
