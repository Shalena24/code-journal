#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int distance;
    int letter[26] = {0};
    char string[101];

    scanf("%s", string);

    for (int i = 0; i < strlen(string); i++) {
        distance = string[i] - 'a';
        letter[distance] += 1;
    }

    for (int i = 0; i < 26; i++) {
        if (letter[i] != 0) {
            printf("%c: %d\n", 'a' + i, letter[i]);
        }
    }

    return 0;
}