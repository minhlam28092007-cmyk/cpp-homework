#include <stdio.h>
#include <stdlib.h>

int M;
int compare(const void *p, const void *q) {
    int a = *(const int *)p;
    int b = *(const int *)q;
    if (a % M != b % M) {
        return a % M - b % M;
    }
    if (a % 2 != 0 && b % 2 == 0) {
        return -1;
    }
    if (a % 2 == 0 && b % 2 != 0) {
        return 1;
    }
    if (a % 2 != 0 && b % 2 != 0) {
        if (a > b) return -1;
        if (a < b) return 1;
    }
    else {
        if (a < b) return -1;
        if (a > b) return 1;
    }
    return 0;
  
}
int main() {
    int N, i;
    int a[10005];
    while (scanf("%d %d", &N, &M) == 2) {
        printf("%d %d\n", N, M);
        if (N == 0 && M == 0) {
            break;
        }
        for (i = 0; i < N; i++) {
            scanf("%d", &a[i]);
        }
        qsort(a, N, sizeof(int), compare);
        for (i = 0; i < N; i++) {
            printf("%d\n", a[i]);
        }
    }
    return 0;
}
