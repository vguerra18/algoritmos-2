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

struct Fracao soma_fracoes(struct Fracao f1, struct Fracao f2) {
    struct Fracao resultado;
    resultado.numerador = f1.numerador * f2.denominador + f2.numerador * f1.denominador;
    resultado.denominador = f1.denominador * f2.denominador;
    resultado = simplifica_fracao(resultado);
    return resultado;
}

int main() {
    struct Fracao f1, f2, resultado;

    scanf("%d %d", &f1.numerador, &f1.denominador);

    scanf("%d %d", &f2.numerador, &f2.denominador);

    resultado = soma_fracoes(f1, f2);

    printf("%d/%d\n", resultado.numerador, resultado.denominador);

    return 0;
}
