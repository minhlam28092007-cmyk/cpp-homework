#include <stdio.h>

int main() {
    int T, Q, i, j;
    int cost[36], total[37];
    int n, temp, base, sum, min;
    scanf("%d", &T);
    for (i = 1; i <= T; i++) {
        for (j = 0; j < 36; j++) {
            scanf("%d", &cost[j]);
        }
        scanf("%d", &Q);
        printf("Case %d:\n", i);
        while (Q--) {
            scanf("%d", &n);
            min = 2147483647;
            for (base = 2; base <= 36; base++) {
                temp = n;
                sum = 0;
                if (temp == 0) {
                    sum = cost[0];
                }
                while (temp > 0) {
                    sum += cost[temp % base];
                    temp /= base;
                }
                total[base] = sum;
                if (sum < min) {
                    min = sum;
                }
            }
            printf("Cheapest base(s) for number %d:", n);
            for (base = 2; base <= 36; base++) {
                if (total[base] == min) {
                    printf(" %d", base);
                }
            }
            printf("\n");
        }
        if (i < T) {
            printf("\n");
        }
    }
    return 0;
}
