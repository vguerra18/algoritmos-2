#include <stdio.h>

struct Fracao {
    int numerador;
    int denominador;
};

int calcula_mdc(int a, int b) {
    int resto;
    while (b != 0) {
        resto = a % b;
        a = b;
        b = resto;
    }
    return a;
}

struct Fracao simplifica_fracao(struct Fracao f) {
    int mdc = calcula_mdc(f.numerador, f.denominador);
    f.numerador /= mdc;
    f.denominador /= mdc;
    return f;
}

int main() {
    struct Fracao f;

    scanf("%d", &f.numerador);

    scanf("%d", &f.denominador);

    f = simplifica_fracao(f);

    printf("%d/%d\n", f.numerador, f.denominador);

    return 0;
}
