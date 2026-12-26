#include <stdio.h>

int main() {
    char s[10005];
    int i, x, sum, max, N, check;
    while (fgets(s, sizeof(s), stdin) != NULL) {
        sum = 0;
        max = 0;
        check = 0;
        for (i = 0; s[i] != '\0'; i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                x = s[i] - '0';
            }
            else if (s[i] >= 'A' && s[i] <= 'Z') {
                x = s[i] - 'A' + 10;
            }
            else if (s[i] >= 'a' && s[i] <= 'z') {
                x = s[i] - 'a' + 36;
            }
            else {
                continue;
            }
            sum += x;
            if (x > max) {
                max = x;
            }
        }
        if (max < 1) {
            max = 1;
        }
        for (N = max + 1; N <= 62; N++) {
            if (sum % (N - 1) == 0) {
                printf("%d\n", N);
                check = 1;
                break;
            }
        }
        if (check == 0) {
            printf("such number is impossible!\n");
        }
    }
    return 0;
}
