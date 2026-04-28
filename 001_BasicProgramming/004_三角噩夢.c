#include <stdio.h>
#include <stdlib.h>

int main() {
    int height, row, col;

    printf("高:");
    scanf("%d", &height);
    printf("\n");

    // 第一個三角形
    for (row = 1; row <= height; row++) {
        for (col = row; col >= 1; col--) {
            printf("%d", col);
        }
        printf("\n");
    }
    printf("\n");

    // 第二個三角形
    for (row = 1; row <= height; row++) {
        for (col = row; col <= height - 1; col++) {
            printf(" ");
        }
        for (col = 1; col <= row; col++) {
            printf("%d", height + 1 - row);
        }
        printf("\n");
    }
    printf("\n");

    // 第三個三角形
    for (row = 1; row <= height; row++) {
        for (col = height; col >= row; col--) {
            printf("%d", height + 1 - row);
        }
        printf("\n");
    }
    printf("\n");

    // 第四個三角形
    for (row = 1; row <= height; row++) {
        for (col = height; col >= height + 2 - row; col--) {
            printf(" ");
        }
        for (col = height; col >= row; col--) {
            printf("%d", col);
        }
        printf("\n");
    }
    printf("\n");

    // 第五個三角形
    for (row = 1; row <= height; row++) {
        for (col = row; col <= height - 1; col++) {
            printf(" ");
        }
        for (col = 1; col <= row; col++) {
            printf("%d", col);
        }
        for (col = row - 1; col >= 1; col--) {
            printf("%d", col);
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}