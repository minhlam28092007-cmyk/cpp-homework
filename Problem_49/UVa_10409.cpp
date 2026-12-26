#include <stdio.h>
#include <string.h>

int main() {
    int n, i, temp;
    int top, bottom, north, south, east, west;
    char s[10];
    while (scanf("%d", &n) == 1 && n != 0) {
        top = 1;
        north = 2;
        west = 3;
        east = 4;
        south = 5;
        bottom = 6;
        for (i = 0; i < n; i++) {
            scanf("%s", s);
            temp = top;
            if (strcmp(s, "north") == 0) {
                top = south;
                south = bottom;
                bottom = north;
                north = temp;
            }
            else if (strcmp(s, "south") == 0) {
                top = north;
                north = bottom;
                bottom = south;
                south = temp;
            }
            else if (strcmp(s, "east") == 0) {
                top = west;
                west = bottom;
                bottom = east;
                east = temp;
            }
            else if (strcmp(s, "west") == 0) {
                top = east;
                east = bottom;
                bottom = west;
                west = temp;
            }
        }
        printf("%d\n", top);
    }
    return 0;
}
