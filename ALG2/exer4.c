#include <stdio.h>

int EhPrimo(int n) {
    if (n <= 1) {
        return 0; 
    }
    for (int i = 2; i*i <= n; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

void main() {
    int n;
    
    do {
        scanf("%d", &n);
        if (n != -1) {
            if (EhPrimo(n)) {
                printf("1\n"); 
            } else {
                printf("0\n"); 
            }
        }
    } while (n != -1);
}