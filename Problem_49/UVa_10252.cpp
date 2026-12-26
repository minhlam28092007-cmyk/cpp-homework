#include <stdio.h>

int main() {
    char a[1005], b[1005];
    int i, j, min;
    while (fgets(a, sizeof(a), stdin) != NULL) {
        if (fgets(b, sizeof(b), stdin) == NULL) {
            break;
        }
        int count1[26] = {0};
        int count2[26] = {0};
        for (i = 0; a[i] != '\0'; i++) {
            if (a[i] >= 'a' && a[i] <= 'z') {
                count1[a[i] - 'a']++;
            }
        }
        for (i = 0; b[i] != '\0'; i++) {
            if (b[i] >= 'a' && b[i] <= 'z') {
                count2[b[i] - 'a']++;
            }
        }
        for (i = 0; i < 26; i++) {
            if (count1[i] < count2[i]) {
                min = count1[i];
            }
            else {
                min = count2[i];
            }
            for (j = 0; j < min; j++) {
                printf("%c", i + 'a');
            }
        }
        printf("\n");
    }
    return 0;
}
