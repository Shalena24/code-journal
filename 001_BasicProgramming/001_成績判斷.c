#include <stdio.h>
#include <stdlib.h>

int main() {
    int Score = 39;

    if (Score >= 90) {
        printf("等級A");
    } else if (Score >= 80) {
        printf("等級B");
    } else if (Score >= 70) {
        printf("等級C");
    } else if (Score >= 60) {
        printf("等級D");
    } else if (Score >= 40) {
        printf("FAIL，需補考");
    } else {
        printf("FAIL，不用補考了");
    }
    
    return 0;
}