#include <stdio.h>
#include <string.h>

int main() {
    int table[2] = {111, 222};

    printf("Before overflow:\n");
    printf("table[0] = %d\n", table[0]);
    printf("table[1] = %d\n", table[1]);

    char *p = (char*)table;
    strcpy(p, "HACK_THE_WORLD!");

    printf("\nAfter overflow:\n");
    printf("table[0] = %d\n", table[0]);
    printf("table[1] = %d\n", table[1]);
    printf("table[2] = %d\n", table[2]);
    printf("table[3] = %d\n", table[3]);

    return 0;
}
