#include <stdio.h>

int contador_digitos
(int n);

int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", contador_digitos
    (n));
    return 0;
}

int contador_digitos
(int n) {
    if (n < 10) {
        return 1;
    } else {
        return 1 + contador_digitos
        (n / 10);
    }
}