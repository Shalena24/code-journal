#include <stdio.h>
#include <stdlib.h>

int main() {
    for (int i = 0; i < 5; i++) {
        int a, b, c = 1;

        printf("輸入兩個數：");
        scanf("%d", &a);
        scanf("%d", &b);

        printf("%d", a);
        while (c <= b) {
            a += c;
            printf(",%d", a);
            c++;
        }
        printf("\n");
    }

    return 0;
}