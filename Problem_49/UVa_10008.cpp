#include <stdio.h>

int main() {
    int n, i, j, c, temp;
    int count[26] = {0};
    char a[26], tempchar;

    scanf("%d", &n);
    getchar();

    for (i = 0; i < 26; i++) {
        a[i] = 'A' + i;
    }
    while (n > 0 && (c = getchar()) != EOF) {
        if (c == '\n') {
            n--;
        }
        else if (c >= 'A' && c <= 'Z') {
            count[c - 'A']++;
        }
        else if (c >= 'a' && c <= 'z') {
            count[c - 'a']++;
        }
    }
    for (i = 0; i < 25; i++) {
        for (j = 0; j < 25 - i; j++) {

            if (count[j] < count[j + 1] ||
                (count[j] == count[j + 1] &&
                 a[j] > a[j + 1])) {

                temp = count[j];
                count[j] = count[j + 1];
                count[j + 1] = temp;

                tempchar = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tempchar;
            }
        }
    }
    for (i = 0; i < 26; i++) {
        if (count[i] > 0) {
            printf("%c %d\n", a[i], count[i]);
        }
    }

    return 0;
}
