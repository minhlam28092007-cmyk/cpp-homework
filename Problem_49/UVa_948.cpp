#include <stdio.h>

int main() {
    int T, n, temp, i;
    int fib[45];
    fib[0] = 1;
    fib[1] = 2;
    for (i = 2; i < 45; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    scanf("%d", &T);
    while (T--) {
        scanf("%d", &n);
        temp = n;
        printf("%d = ", n);
        for (i = 44; i >= 0; i--) {
            if (fib[i] <= temp) {
                break;
            }
        }
        for (; i >= 0; i--) {
            if (temp >= fib[i]) {
                printf("1");
                temp -= fib[i];
            }
            else {
                printf("0");
            }
        }
        printf(" (fib)\n");
    }
    return 0;
}
