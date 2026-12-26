#include <stdio.h>
#include <string.h>

int main() {
    int key[14][10] = {
        {0,1,1,1,0,0,1,1,1,1}, // c
        {0,1,1,1,0,0,1,1,1,0}, // d
        {0,1,1,1,0,0,1,1,0,0}, // e
        {0,1,1,1,0,0,1,0,0,0}, // f
        {0,1,1,1,0,0,0,0,0,0}, // g
        {0,1,1,0,0,0,0,0,0,0}, // a
        {0,1,0,0,0,0,0,0,0,0}, // b
        {0,0,1,0,0,0,0,0,0,0}, // C
        {1,1,1,1,0,0,1,1,1,0}, // D
        {1,1,1,1,0,0,1,1,0,0}, // E
        {1,1,1,1,0,0,1,0,0,0}, // F
        {1,1,1,1,0,0,0,0,0,0}, // G
        {1,1,1,0,0,0,0,0,0,0}, // A
        {1,1,0,0,0,0,0,0,0,0}  // B
    };

    char note[] = "cdefgabCDEFGAB";
    char s[205];
    int T, i, j, k;
    scanf("%d", &T);
    getchar();
    while (T--) {
        int count[10] = {0};
        int prev[10] = {0};
        fgets(s, sizeof(s), stdin);
        for (i = 0; s[i] != '\0'; i++) {
            for (k = 0; k < 14; k++) {
                if (s[i] == note[k]) {
                    break;
                }
            }
            if (k == 14) {
                continue;
            }
            for (j = 0; j < 10; j++) {
                if (prev[j] == 0 && key[k][j] == 1) {
                    count[j]++;
                }
                prev[j] = key[k][j];
            }
        }
        for (j = 0; j < 10; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", count[j]);
        }
        printf("\n");
    }
    return 0;
}
