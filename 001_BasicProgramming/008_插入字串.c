#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int cut;
    char str1[200], str2[100];

    scanf("%s", str1);
    scanf("%s", str2);
    scanf("%d", &cut);

    memmove(str1 + cut + strlen(str2), str1 + cut, strlen(str1) - cut + 1);
    memcpy(str1 + cut, str2, strlen(str2));
    
    printf("%s", str1);
    
    return 0;
}