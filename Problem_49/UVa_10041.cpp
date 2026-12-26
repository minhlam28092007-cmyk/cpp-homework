#include <stdio.h>
#include <stdlib.h>

int main() {
    int T, n, i, j, temp;
    int a[500];
    int median, sum;
    scanf("%d", &T);
    while (T--) {
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        for (i = 0; i < n - 1; i++) {
            for (j = 0; j < n - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }
        median = a[n / 2];
        sum = 0;
        for (i = 0; i < n; i++) {
            sum += abs(a[i] - median);
        }
        printf("%d\n", sum);
    }
    return 0;
}
