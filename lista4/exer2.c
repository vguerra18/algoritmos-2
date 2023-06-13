#include <stdio.h>
#include <stdlib.h>

int* intersecao(int *v1, int *v2, int n1, int n2, int* qtd) {
    int i, j;
    int* v3;

    if (v1 == NULL || v2 == NULL || n1 <= 0 || n2 <= 0) {
        *qtd = 0;
        return NULL;
    }

    v3 = (int*)malloc((n1 < n2 ? n1 : n2) * sizeof(int));
    if (v3 == NULL) {
        *qtd = 0;
        return NULL;
    }

    *qtd = 0;

    for (i = 0; i < n1; i++) {
        for (j = 0; j < n2; j++) {
            if (v1[i] == v2[j]) {
                v3[*qtd] = v1[i];
                (*qtd)++;
                break;
            }
        }
    }

    return v3;
}

int main(){

int  n1, n2, qtd, *v3;

scanf("%d", &n1);
scanf("%d", &n2);

int v1[n1];
int v2[n2];


for(int i=0; i<n1; i++)
    scanf("%d", &v1[i]);

for(int i=0; i<n2; i++)
    scanf("%d", &v2[i]);


v3 = intersecao(v1, v2, n1, n2, &qtd);

for (int i = 0; i < qtd; i++) {
    printf("%d ", v3[i]);
}

free(v3);
return 0;
}
