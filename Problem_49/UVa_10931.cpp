#include <stdio.h>

int main() {
    int n, a[32];
    int i, k, count;
    while (scanf("%d", &n) == 1 && n != 0) {
        k = 0;
        count = 0;
        while (n > 0) {
            a[k] = n % 2;
            if (a[k] == 1) {
                count++;
            }
            n /= 2;
            k++;
        }
        printf("The parity of ");

        for (i = k - 1; i >= 0; i--) {
            printf("%d", a[i]);
        }
        printf(" is %d (mod 2).\n", count);
    }
    return 0;
}
