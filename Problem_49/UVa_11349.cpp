#include <stdio.h>

int main() {
    long long a[105][105];
    int T, n, i, j, t, check;
    scanf("%d", &T);
    for (t = 1; t <= T; t++) {
        scanf(" N = %d", &n);
        check = 1;
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                scanf("%lld", &a[i][j]);
                if (a[i][j] < 0) {
                    check = 0;
                }
            }
        }
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {

                if (a[i][j] != a[n-1-i][n-1-j]) {
                    check = 0;
                }
            }
        }
        if (check == 1) {
            printf("Test #%d: Symmetric.\n", t);
        }
        else {
            printf("Test #%d: Non-symmetric.\n", t);
        }
    }
    return 0;
}
