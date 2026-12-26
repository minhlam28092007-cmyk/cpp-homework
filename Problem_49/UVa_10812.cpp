#include <stdio.h>

int main() {
    int T, s, d, a, b;
    scanf("%d", &T);
    while (T--) {
        scanf("%d %d", &s, &d);
        if (s < d || (s + d) % 2 != 0) {
            printf("impossible\n");
        }
        else {
            a = (s + d) / 2;
            b = (s - d) / 2;
            printf("%d %d\n", a, b);
        }
    }
    return 0;
}
