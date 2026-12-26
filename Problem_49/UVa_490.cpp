#include <stdio.h>
#include <string.h>

int main() {
    char a[105][105];
    int len[105];
    int count = 0, max = 0;
    int i, j;
    while (fgets(a[count], sizeof(a[count]), stdin) != NULL) {
        a[count][strcspn(a[count], "\r\n")] = '\0';
        len[count] = strlen(a[count]);
        if (len[count] > max) {
            max = len[count];
        }
        count++;
    }
    for (j = 0; j < max; j++) {
        for (i = count - 1; i >= 0; i--) {
            if (j < len[i]) {
                printf("%c", a[i][j]);
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
