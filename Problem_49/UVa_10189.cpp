#include <stdio.h>

int main() {
    int n, m, i, j, x, y;
    int dem, T = 1;
    char a[105][105];
    while (scanf("%d %d", &n, &m) == 2) {
        if (n == 0 && m == 0) {
            break;
        }
        for (i = 0; i < n; i++) {
            scanf("%s", a[i]);
        }
        if (T > 1) {
            printf("\n");
        }
        printf("Field #%d:\n", T);
        T++;
        for (i = 0; i < n; i++) {
            for (j = 0; j < m; j++) {
                if (a[i][j] == '*') {
                    printf("*");
                }
                else {
                    dem = 0;
                    for (x = i - 1; x <= i + 1; x++) {
                        for (y = j - 1; y <= j + 1; y++) {
                            if (x >= 0 && x < n &&
                                y >= 0 && y < m) {
                                if (a[x][y] == '*') {
                                    dem++;
                                }
                            }
                        }
                    }
                    printf("%d", dem);
                }
            }
            printf("\n");
        }
    }
    return 0;
}
