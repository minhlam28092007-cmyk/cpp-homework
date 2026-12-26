#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char a[1000005][35];

int compare(const void *x, const void *y) {
    return strcmp((const char *)x, (const char *)y);
}

int main() {
    int T, n, i, j, count;
    char s[35];
    scanf("%d", &T);
    getchar();
    getchar();
    while (T--) {
        n = 0;
        while (fgets(s, sizeof(s), stdin) != NULL) {
            s[strcspn(s, "\r\n")] = '\0';
            if (s[0] == '\0') {
                break;
            }
            strcpy(a[n], s);
            n++;
        }
        qsort(a, n, sizeof(a[0]), compare);
        i = 0;
        while (i < n) {
            count = 1;
            j = i + 1;
            while (j < n && strcmp(a[i], a[j]) == 0) {
                count++;
                j++;
            }
            printf("%s %.4f\n", a[i], count * 100.0 / n);
            i = j;
        }
        if (T > 0) {
            printf("\n");
        }
    }
    return 0;
}
