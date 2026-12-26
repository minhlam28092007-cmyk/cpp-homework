#include <stdio.h>

int main() {
    int T, m, d, i, sum;
    int month[] = {31, 28, 31, 30, 31, 30,
                   31, 31, 30, 31, 30, 31};
    char week[7][10] = {
        "Saturday",
        "Sunday",
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday"
    };
    scanf("%d", &T);
    while (T--) {
        scanf("%d %d", &m, &d);
        sum = d;
        for (i = 0; i < m - 1; i++) {
            sum += month[i];
        }
        printf("%s\n", week[(sum - 1) % 7]);
    }
    return 0;
}
