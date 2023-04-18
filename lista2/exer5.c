#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LIVROS 100

typedef struct {
    char titulo[100];
    char autor[100];
    int ano;
} Livro;

int compara_titulos(const void* p1, const void* p2) {
    Livro* l1 = (Livro*)p1;
    Livro* l2 = (Livro*)p2;
    return strcmp(l1->titulo, l2->titulo);
}

int main() {
    int n;

    scanf("%d", &n);
    Livro livros[n];

    for (int i = 0; i < n; i++) {
        scanf(" %[^\n]", livros[i].titulo);
        scanf(" %[^\n]", livros[i].autor);
        scanf("%d", &livros[i].ano);
    }

    qsort(livros, n, sizeof(Livro), compara_titulos);

    for (int i = 0; i < n; i++) {
        printf("%s  %s %d\n", livros[i].titulo, livros[i].autor, livros[i].ano);
    }

    return 0;
}
