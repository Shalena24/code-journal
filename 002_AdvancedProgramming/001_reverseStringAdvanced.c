#include <stdio.h>
#include <string.h>

int letterJudge(char str) {
    if ((str >= 65 && str <= 90) || (str >= 97 && str <= 122)) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    char str[100];
    scanf("%[^\n]", str);
    
    int i = 0;
    int j = strlen(str) - 1;
    
    while (i < j) {
        if (!letterJudge(str[i])) {
            i++;
        } else if (!letterJudge(str[j])) {
            j--;
        } else {
            char temp = str[i];
            str[i] = str[j];
            str[j] = temp;
            i++;
            j--;
        }
    }

    printf("%s", str);
    
    return 0;
}