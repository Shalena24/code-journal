#include <stdio.h>
#include <stdlib.h>

int main() {
    int height, row, col;

    printf("高:");
    scanf("%d", &height);
    printf("\n");

    // 第一個進階三角形
    for (row = 1; row <= height - 1; row++) {
        for (col = height - row + 1; col <= height; col++) {
            printf("%d", col);
        }
        printf("\n");
    }

    for (row = 1; row <= height; row++) {
        for (col = row; col <= height; col++) {
            printf("%d", col);
        }
        printf("\n");
    }
    printf("\n");

    // 第二個進階三角形
    for (row = 1; row <= height; row++) {
        for (col = row; col <= height - 1; col++) {
            printf(" ");
        }
        for (col = height - row + 1; col <= height; col++) {
            printf("%d", col);
        }
        for (col = height - 1; col >= height - row + 1; col--) {
            printf("%d", col);
        }
        printf("\n");
    }

    for (row = 1; row <= height; row++) {
        for (col = height - row; col <= height - 1; col++) {
            printf(" ");
        }
        for (col = row + 1; col <= height; col++) {
            printf("%d", col);
        }
        for (col = height - 1; col >= row + 1; col--) {
            printf("%d", col);
        }
        printf("\n");
    }
    printf("\n");

    // 第三個進階三角形
    for (row = 1; row <= height; row++) {
        for (col = row; col <= height - 1; col++) {
            printf(" ");
        }
        for (col = 0; col <= (row - 1) * 2; col++) {
            printf("%d", row);
        }
        printf("\n");

        if (row <= height - 1) {
            for (col = 1; col <= height - 1; col++) {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }

    return 0;
}