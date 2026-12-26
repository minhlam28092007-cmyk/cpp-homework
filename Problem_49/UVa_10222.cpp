#include <stdio.h>
#include <ctype.h>

int main() {
    char a[] = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    int c, i;
    while ((c = getchar()) != EOF) {
        c = tolower(c);

        if (c == ' ' || c == '\n') {
            printf("%c", c);
        }
        else {
            for (i = 2; a[i] != '\0'; i++) {
                if (c == a[i]) {
                    printf("%c", a[i - 2]);
                    break;
                }
            }
        }
    }
    return 0;
}
