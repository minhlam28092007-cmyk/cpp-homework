#include <stdio.h>

int prime(int n) {
    int i;
    if (n < 2) {
        return 0;
    }
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n, x, rev;
    while (scanf("%d", &n) == 1) {
        x = n;
        rev = 0;
        while (x > 0) {
            rev = rev * 10 + x % 10;
            x = x / 10;
        }
        if (prime(n) == 0) {
            printf("%d is not prime.\n", n);
        }
        else if (prime(rev) == 1 && n != rev) {
            printf("%d is emirp.\n", n);
        }
        else {
            printf("%d is prime.\n", n);
        }
    }
    return 0;
}
