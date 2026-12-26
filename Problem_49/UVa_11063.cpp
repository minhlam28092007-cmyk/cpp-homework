#include <stdio.h>

int main() {
    int n, a[105];
    int i, j, sum, check;
    int t = 1;
    while (scanf("%d", &n) == 1) {
        int count[20005] = {0};
        check = 1;
        for (i = 0; i < n; i++) {
            scanf("%d", &a[i]);
            if (a[i] <= 0) {
                check = 0;
            }
            if (i > 0 && a[i] <= a[i - 1]) {
                check = 0;
            }
        }
        if (check == 1) {
            for (i = 0; i < n; i++) {
                for (j = i; j < n; j++) {
                    sum = a[i] + a[j];
                    count[sum]++;
                    if (count[sum] > 1) {
                        check = 0;
                        break;
                    }
                }
                if (check == 0) {
                    break;
                }
            }
        }
        if (check == 1) {
            printf("Case #%d: It is a B2-Sequence.\n\n", t);
        }
        else {
            printf("Case #%d: It is not a B2-Sequence.\n\n", t);
        }
        t++;
    }
    return 0;
}
