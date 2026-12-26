#include <stdio.h>

int main() {
    int n, empty, count, temp;
    while (scanf("%d", &n) == 1) {
        count = n;
        empty = n;
        while (empty >= 3) {
            temp = empty / 3;
            count += temp;
            empty = empty % 3 + temp;
        }
        if (empty == 2) {
            count++;
        }
        printf("%d\n", count);
    }
    return 0;
}
