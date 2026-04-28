#include <stdio.h>
#include <string.h>

//方法一
int main() {
    char in[100], out[100];
    scanf("%99s", in);

    int len = strlen(in);

    for (int i = 0; i < len; i++) {
    	out[i] = in[len - 1 - i];
    }
    out[len] = 0;
    
    printf("%s", out);
    
    return 0;
}

//方法二
int main() {
    char str[100];
    scanf("%99s", str);

    int len = strlen(str);
    
    for (int i = 0; i < len; i++) {
    	printf("%c", str[len - 1 - i]);
    }

    return 0;
}

//方法三
int main() {
    char str[100];
    scanf("%99s", str);

    int len = strlen(str);

    for (int i = 0; i < len / 2; i++) {
    	char temp = str[len - 1 - i];
    	str[len - 1 - i] = str[i];
    	str[i] = temp;
    }

    printf("%s", str);

    return 0;
}