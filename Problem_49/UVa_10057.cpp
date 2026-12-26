#include <stdio.h>

int main() {
    int n, x, i;
    int left, right, sum, dem;
    while (scanf("%d", &n) == 1) {
        int a[65536] = {0};
        for (i = 0; i < n; i++) {
            scanf("%d", &x);
            a[x]++;
        }
        sum = 0;
        for (i = 0; i < 65536; i++) {
            sum += a[i];
            if (sum > (n - 1) / 2) {
                left = i;
                break;
            }
        }
        sum = 0;
        for (i = 0; i < 65536; i++) {
            sum += a[i];
            if (sum > n / 2) {
                right = i;
                break;
            }
        }
        dem = 0;
        for (i = left; i <= right; i++) {
            dem += a[i];
        }
        printf("%d %d %d\n",
               left, dem, right - left + 1);
    }
    return 0;
}
