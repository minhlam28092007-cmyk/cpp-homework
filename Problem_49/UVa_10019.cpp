#include <stdio.h>

int main() {
    int T, n, x, digit;
    int b1, b2;
    scanf("%d", &T);
    while (T--) {
        scanf("%d", &n);
        b1 = 0;
        b2 = 0;
        x = n;
        while (x > 0) {
            b1 += x % 2;
            x /= 2;
        }
        x = n;

        while (x > 0) {
            digit = x % 10;
            x /= 10;

            while (digit > 0) {
                b2 += digit % 2;
                digit /= 2;
            }
        }
        printf("%d %d\n", b1, b2);
    }
    return 0;
}
