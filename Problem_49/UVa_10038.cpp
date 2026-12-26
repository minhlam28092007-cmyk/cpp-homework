#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, d, check;
    int a[3000];
    while (scanf("%d", &n) == 1) {
        int dem[3000] = {0};
        check = 1;

        for (i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        for (i = 0; i < n - 1; i++) {
            d = abs(a[i] - a[i + 1]);

            if (d >= 1 && d < n) {
                dem[d]++;
            }
        }
        for (i = 1; i < n; i++) {
            if (dem[i] != 1) {
                check = 0;
                break;
            }
        }
        if (check == 1) {
            printf("Jolly\n");
        }
        else {
            printf("Not jolly\n");
        }
    }
    return 0;
}
