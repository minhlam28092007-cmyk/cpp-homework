#include <stdio.h>

int main() {
    int X, Y, x, y;
    int nx, ny, i, d, lost;
    int scent[55][55] = {0};
    char direction;
    char s[105];
    char dir[] = "NESW";
    int dx[] = {0, 1, 0, -1};
    int dy[] = {1, 0, -1, 0};
    scanf("%d %d", &X, &Y);
    while (scanf("%d %d %c", &x, &y, &direction) == 3) {
        scanf("%100s", s);
        lost = 0;
        for (d = 0; d < 4; d++) {
            if (dir[d] == direction) {
                break;
            }
        }
        for (i = 0; s[i] != '\0'; i++) {
            if (s[i] == 'R') {
                d = (d + 1) % 4;
            }
            else if (s[i] == 'L') {
                d = (d + 3) % 4;
            }
            else if (s[i] == 'F') {
                nx = x + dx[d];
                ny = y + dy[d];
                if (nx < 0 || nx > X ||
                    ny < 0 || ny > Y) {
                    if (scent[x][y] == 0) {
                        scent[x][y] = 1;
                        lost = 1;
                        break;
                    }
                }
                else {
                    x = nx;
                    y = ny;
                }
            }
        }
        printf("%d %d %c", x, y, dir[d]);
        if (lost == 1) {
            printf(" LOST");
        }
        printf("\n");
    }
    return 0;
}
