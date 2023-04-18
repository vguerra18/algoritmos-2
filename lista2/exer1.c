#include <stdio.h>

struct Aluno {
    char nome[30];
    int matricula;
    float nota;
};

int main() {
    int n;
    float media = 0;

    scanf("%d", &n);

    struct Aluno alunos[n];

    for (int i = 0; i < n; i++) {
        scanf("%s", alunos[i].nome);
        scanf("%d", &alunos[i].matricula);
        scanf("%f", &alunos[i].nota);

        media += alunos[i].nota;
    }

    media /= n;

    printf("\n%.2f\n", media);

    return 0;
}