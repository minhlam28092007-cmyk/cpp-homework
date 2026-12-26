#include <stdio.h>

int main() {
    int T, n, p, h, i, j, count;
    scanf("%d", &T);
    while (T--) {
        int a[3651] = {0};
        count = 0;
        scanf("%d", &n);
        scanf("%d", &p);
        for (i = 0; i < p; i++) {
            scanf("%d", &h);
            for (j = h; j <= n; j += h) {
                if (j % 7 != 6 && j % 7 != 0) {
                    a[j] = 1;
                }
            }
        }
        for (i = 1; i <= n; i++) {
            if (a[i] == 1) {
                count++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}
