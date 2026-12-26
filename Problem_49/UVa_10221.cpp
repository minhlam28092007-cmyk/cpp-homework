#include <stdio.h>
#include <math.h>
#include <string.h>

int main() {
    double s, a, r, theta;
    double arc, chord;
    double pi = acos(-1.0);
    char unit[10];
    while (scanf("%lf %lf %9s", &s, &a, unit) == 3) {

        r = 6440 + s;
        if (strcmp(unit, "min") == 0) {
            a = a / 60.0;
        }
        a = fmod(a, 360.0);
        if (a > 180) {
            a = 360 - a;
        }
        theta = a * pi / 180.0;
        arc = r * theta;
        chord = 2 * r * sin(theta / 2);
        printf("%.6f %.6f\n", arc, chord);
    }
    return 0;
}
