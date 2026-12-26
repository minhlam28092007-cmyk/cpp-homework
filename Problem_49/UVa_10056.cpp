#include <stdio.h>
#include <math.h>

int main() {
    int T, n, k;
    double p, q, ans;
    scanf("%d", &T);
    while (T--) {
        scanf("%d %lf %d", &n, &p, &k);

        if (p == 0) {
            ans = 0;
        }
        else {
            q = 1 - p;
            ans = p * pow(q, k - 1)
                  / (1 - pow(q, n));
        }
        printf("%.4f\n", ans);
    }
    return 0;
}
