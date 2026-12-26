#include <stdio.h>
#include <string.h>

int main() {
    char s[1005];
    int i, j, max, first = 1;
    while (fgets(s, sizeof(s), stdin) != NULL) {
        int dem[128] = {0};
        max = 0;

        for (i = 0; s[i] != '\0'; i++) {
            if (s[i] != '\n' && s[i] != '\r') {
                dem[(int)s[i]]++;
            }
        }
        for (i = 0; i < 128; i++) {
            if (dem[i] > max) {
                max = dem[i];
            }
        }
        if (first == 0) {
            printf("\n");
        }
        first = 0;
        for (i = 1; i <= max; i++) {
            for (j = 127; j >= 0; j--) {
                if (dem[j] == i) {
                    printf("%d %d\n", j, dem[j]);
                }
            }
        }
    }
    return 0;
}
