#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    float No1 = 0;
    float No2 = 0;

    printf("參賽人數:");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        int scores[5];
        int sum = 0;
        int max, min;

        printf("\n五位評審分數:");

        for (int j = 0; j < 5; j++) {
            scanf("%d", &scores[j]);
            sum += scores[j];

            if (j == 0) {
                max = min = scores[j];
            } else {
                if (scores[j] > max) max = scores[j];
                if (scores[j] < min) min = scores[j];
            }
        }

        float total = (sum - max - min) / 3.0;

        printf("第%d位最終總分:%.2f\n", i, total);

        if (total >= No1) {
            No2 = No1;
            No1 = total;
        }
        if (total < No1 && total > No2) {
           No2 = total;
        }
        if (No1 == No2 && total < No2) {
          No2 == total;
        }
    }

    if (No1 != No2) printf("第二高分:%.2f", No2);
    if (No1 == No2) printf("\n沒有第二高分");

    return 0;
}