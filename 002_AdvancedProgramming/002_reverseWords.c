#include <stdio.h>
#include <string.h>

//方法一
int main() {
    char input[100], output[100];
    scanf("%[^\n]%*c", input);

    int Length = strlen(input);
    
    int Word_Start = 0;
    
    for (int len = 0; len <= Length; len++) {
        if (input[len] == ' ' || len == Length) {
            for (int Word = 0; Word < len - Word_Start; Word++) { 
                output[Length - len + Word] = input[Word_Start + Word];
            }
            output[Length - Word_Start] = ' ';
            Word_Start = len + 1;
        }
    }
    output[Length] = '\0';
    
    printf("%s",output);

    return 0;
}

//方法二
int main() {
    int i = 0;
    char str[10][20];
  
    while (EOF != scanf("%s", str[i])) i++;
    for (; i; i--) printf("%s ", str[i - 1]);

    return 0;
}

//方法三
int main() {
    char str[200];
    scanf("%[^\n]%*c", str);

    for (char *ptr = strrchr(str, 32); ptr; ptr = strrchr(str, 32)) {
        *ptr = 0;
        printf("%s ", ptr + 1);
    }
    
    printf("%s", str);
  
    return 0;
}