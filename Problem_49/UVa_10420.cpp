#include <stdio.h>
#include <string.h>

int main() {
    char country[2005][80];
    char s[80], temp[80];
    int count[2005] = {0};
    int n, i, j, k;
    int total = 0, check, t;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%79s", s);
        while ((t = getchar()) != '\n' && t != EOF);
        check = 0;
        for (j = 0; j < total; j++) {
            if (strcmp(country[j], s) == 0) {
                count[j]++;
                check = 1;
                break;
            }
        }
        if (check == 0) {
            strcpy(country[total], s);
            count[total] = 1;
            total++;
        }
    }
    for (i = 0; i < total - 1; i++) {
        for (j = 0; j < total - 1 - i; j++) {
            if (strcmp(country[j], country[j + 1]) > 0) {
                strcpy(temp, country[j]);
                strcpy(country[j], country[j + 1]);
                strcpy(country[j + 1], temp);
                k = count[j];
                count[j] = count[j + 1];
                count[j + 1] = k;
            }
        }
    }
    for (i = 0; i < total; i++) {
        printf("%s %d\n", country[i], count[i]);
    }
    return 0;
}
