#include <stdio.h>

int main() {
    char a[105][105];
    int T, M, N, Q;
    int r, c, i, j, k;
    int size, check;
    scanf("%d", &T);
    while (T--) {
        scanf("%d %d %d", &M, &N, &Q);

        printf("%d %d %d\n", M, N, Q);

        for (i = 0; i < M; i++) {
            scanf("%s", a[i]);
        }
        while (Q--) {
            scanf("%d %d", &r, &c);
            size = 1;
            for (k = 1; ; k++) {
                if (r - k < 0 || r + k >= M ||
                    c - k < 0 || c + k >= N) {
                    break;
                }
                check = 1;
                for (i = r - k; i <= r + k; i++) {
                    for (j = c - k; j <= c + k; j++) {
                        if (a[i][j] != a[r][c]) {
                            check = 0;
                            break;
                        }
                    }
                    if (check == 0) {
                        break;
                    }
                }
                if (check == 0) {
                    break;
                }
                size = 2 * k + 1;
            }
            printf("%d\n", size);
        }
    }
    return 0;
}
