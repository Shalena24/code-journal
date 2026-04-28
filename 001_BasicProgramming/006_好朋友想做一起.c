#include <stdio.h>
#include <stdlib.h>

int main() {
    int seat[100][100];
    int row, col;
    int dir[8][2] = {{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};

    scanf("%d%d", &row, &col);

    for (int i = 0; i < row + 2; i++) {
        for (int j = 0; j < col + 2; j++) {
            if (i >= 1 && j >= 1 && i <= row && j <= col) {
                scanf("%d", &seat[i][j]);
            } else {
                seat[i][j] = 0;
            }
        }
    }

    int a, b;

    scanf("%d%d", &a, &b);

    for (int i = 1; i < row + 1; i++) {
        for (int j = 1; j < col + 1; j++) {
            for (int x = 0; x < 8; x++) {
                if (a == seat[i][j] && b == seat[i + dir[x][0]][j + dir[x][1]]) {
                    printf("Yes");

                    return 0;
                }
            }
        }
    }

    printf("No");

    return 0;
}