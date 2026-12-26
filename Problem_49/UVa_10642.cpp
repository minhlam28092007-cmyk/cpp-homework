#include <stdio.h>

int main() {
    int T, i;
    long long x1, y1, x2, y2;
    long long n1, n2, a, b;
    scanf("%d", &T);
    for (i = 1; i <= T; i++) {
        scanf("%lld %lld %lld %lld",
              &x1, &y1, &x2, &y2);
        n1 = x1 + y1;
        n2 = x2 + y2;
        a = n1 * (n1 + 1) / 2 + x1;
        b = n2 * (n2 + 1) / 2 + x2;
        printf("Case %d: %lld\n", i, b - a);
    }
    return 0;
}
