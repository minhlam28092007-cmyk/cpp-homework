#include <stdio.h>
int main () {
    int i = 0, j = 0;
    while (scanf ("%d %d", &i, &j) == 2) {
        int start = i < j ? i : j;
        int end = i > j ? i : j;
        int max_len = 0;
        for (int k = start; k <= end; k++) {
            long long n = k;
            int len = 1;
            while (n != 1) {
                if (n % 2 == 0) {
                    n /= 2;
                } else {
                    n = 3 * n + 1;
                }
                len++;
            }
            if (len > max_len) {
                max_len = len;
            }
        }
        printf("%d %d %d\n", i, j, max_len);
    }
    return 0;
}
