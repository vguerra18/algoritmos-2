#include <stdio.h>

void ParImpar(int n) {
    if (n % 2 == 0) {
        printf("PAR\n");
    } else {
        printf("IMPAR\n");
    }
}

int main() {
    int n;

    while (1) {
        scanf("%d", &n);

        if (n < 0) {
            break;
        }

        ParImpar(n);
    }

    return 0;
}