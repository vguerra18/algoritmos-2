#include <stdio.h>

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    } else {
        return fibonacci(n-1) + fibonacci(n-2);
    }
}

int main() {
    int n, fib;
    scanf("%d", &n);
    fib = fibonacci(n);
    printf("%d\n", fib);
    return 0;
}