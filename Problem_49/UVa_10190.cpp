#include <stdio.h>

int main() {
    int n, m, a[100];
    int i, dem, check;
    while (scanf("%d %d", &n, &m) == 2) {
        if (n <= 1 || m <= 1) {
            printf("Boring!\n");
            continue;
        }
        dem = 0;
        check = 1;
        a[dem] = n;
        dem++;
        while (n > 1) {
            if (n % m != 0) {
                check = 0;
                break;
            }
            n = n / m;

            a[dem] = n;
            dem++;
        }
        if (check == 0) {
            printf("Boring!\n");
        }
        else {
            for (i = 0; i < dem; i++) {
                if (i > 0) {
                    printf(" ");
                }
                printf("%d", a[i]);
            }
            printf("\n");
        }
    }
    return 0;
}
