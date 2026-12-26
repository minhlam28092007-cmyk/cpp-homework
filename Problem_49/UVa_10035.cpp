#include <stdio.h>

int main() {
    int a, b;
    int x, y, sum, carry, dem;
    while (scanf("%d %d", &a, &b) == 2) {
        if (a == 0 && b == 0) {
            break;
        }
        carry = 0;
        dem = 0;
        while (a > 0 || b > 0) {
            x = a % 10;
            y = b % 10;
            sum = x + y + carry;
            if (sum >= 10) {
                dem++;
                carry = 1;
            }
            else {
                carry = 0;
            }
            a /= 10;
            b /= 10;
        }
        if (dem == 0) {
            printf("No carry operation.\n");
        }
        else if (dem == 1) {
            printf("1 carry operation.\n");
        }
        else {
            printf("%d carry operations.\n", dem);
        }
    }
    return 0;
}
