#include <stdio.h>
#include <string.h>

int vogal(char caractere) {
    char vogais[] = "aeiouAEIOU";
    for (int i = 0; i < strlen(vogais); i++) {
        if (caractere == vogais[i]) {
            return 1;
        }
    }
    return 0;
}

int consoante(char caractere) {
    if ((caractere >= 'a' && caractere <= 'z') || (caractere >= 'A' && caractere <= 'Z')) {
        return !vogal(caractere);
    }
    return 0;
}

int conta_caracteres(char *string, int (*filtro)(char)) {
    int contador = 0;
    for (int i = 0; i < strlen(string); i++) {
        if ((*filtro)(string[i]) == 1) {
            contador++;
        }
    }
    return contador;
}

int main() {
    char string[500];
    scanf("%[^\n]", string);

    int quantidade_vogais = conta_caracteres(string, &vogal);
    int quantidade_consoantes = conta_caracteres(string, &consoante);

    printf("%d\n", quantidade_vogais);
    printf("%d\n", quantidade_consoantes);

    return 0;
}
