#include <stdio.h>

int gcd(int a, int b) {
    int temp;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    return a;
  
}
int main() {
    int n, i, j, sum;
    while (scanf("%d", &n) == 1 && n != 0) {
        sum = 0;
        for (i = 1; i < n; i++) {
            for (j = i + 1; j <= n; j++) {
                sum += gcd(i, j);
            }
        }
        printf("%d\n", sum);
    }
    return 0;
}
