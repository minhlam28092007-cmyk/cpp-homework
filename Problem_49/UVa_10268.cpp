#include <stdio.h>

long long a[1000005];
int main() {
    long long x, ans;
    int count, i;
    char c;
    while (scanf("%lld", &x) == 1) {
        count = 0;
        ans = 0;
        while (scanf("%lld%c", &a[count], &c) == 2) {
            count++;

            if (c == '\n') {
                break;
            }
        }
        for (i = 0; i < count - 1; i++) {
            ans = ans * x + a[i] * (count - 1 - i);
        }
        printf("%lld\n", ans);
    }
    return 0;
}
