#include <stdio.h>

int main() {
    double x[4], y[4];
    double sumx, sumy;
    int i, j;
    while (scanf("%lf %lf %lf %lf %lf %lf %lf %lf",
                 &x[0], &y[0], &x[1], &y[1],
                 &x[2], &y[2], &x[3], &y[3]) == 8) {

        sumx = 0;
        sumy = 0;
        for (i = 0; i < 4; i++) {
            sumx += x[i];
            sumy += y[i];
        }
        for (i = 0; i < 2; i++) {
            for (j = 2; j < 4; j++) {
                if (x[i] == x[j] && y[i] == y[j]) {
                    printf("%.3f %.3f\n",
                           sumx - 3 * x[i],
                           sumy - 3 * y[i]);
                }
            }
        }
    }
    return 0;
}
