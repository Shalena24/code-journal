#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));

    int count[11] = {0};
    int dice1, dice2;
    
    for (int i = 0; i < 100000; i++) {
        dice1 = rand() % 6 + 1;
        dice2 = rand() % 6 + 1;
        count[dice1 + dice2 - 2]++;
    }

    for (int i = 0; i < 11; i++) {
        printf("骰子和%d\t%6d次\n", i + 2, count[i]);
    }

    return 0;
}