#include <stdio.h>
#include <stdlib.h>

void countTo1(int i) {
    if (i >= 1) {
        printf("%d\n", i);
        countTo1(i - 1);
    }
}

int main() {
    countTo1(3);
    
    return 0;
}