#include <stdio.h>
#include <string.h>

int main() {
    char s[1005];
    int i, sum1, sum2;
    while (scanf("%1000s", s) == 1) {
        if (strcmp(s, "0") == 0) {
            break;
        }
        sum1 = 0;
        sum2 = 0;
        for (i = 0; s[i] != '\0'; i++) {
            if (i % 2 == 0) {
                sum1 += s[i] - '0';
            }
            else {
                sum2 += s[i] - '0';
            }
        }
        if ((sum1 - sum2) % 11 == 0) {
            printf("%s is a multiple of 11.\n", s);
        }
        else {
            printf("%s is not a multiple of 11.\n", s);
        }
    }
    return 0;
}
