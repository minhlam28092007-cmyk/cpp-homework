#include <stdio.h>
#include <string.h>

int main() {
    char s[1005];
    int i, sum, temp, count;

    while (scanf("%1000s", s) == 1) {

        if (strcmp(s, "0") == 0) {
            break;
        }

        sum = 0;

        for (i = 0; s[i] != '\0'; i++) {
            sum += s[i] - '0';
        }

        if (sum % 9 != 0) {
            printf("%s is not a multiple of 9.\n", s);
        }
        else {
            count = 1;

            while (sum > 9) {
                temp = 0;

                while (sum > 0) {
                    temp += sum % 10;
                    sum /= 10;
                }

                sum = temp;
                count++;
            }

            printf("%s is a multiple of 9 and has 9-degree %d.\n",
                   s, count);
        }
    }

    return 0;
}
