#include <stdio.h>

int main() {
    int c, count = 0;
    while ((c = getchar()) != EOF) {
        if (c == '"') {
            count++;
            if (count % 2 == 1) {
                printf("``");
            }
            else {
                printf("''");
            }
        }
        else {
            putchar(c);
        }
    }
    return 0;
}
