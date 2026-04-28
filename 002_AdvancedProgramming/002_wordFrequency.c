#include <stdio.h>
#include <string.h>

struct word {
    char word[21];
    int count;
};

int main() {
    char input[22];
    struct word w[100];
    int wCount = 0;
  
    memset(w, 0, sizeof(w));
  
    while (scanf("%21s", input) != EOF) {
        char last = input[strlen(input) - 1];
        
        if (last == ',' || last == '.' || last == '?' || last == '!') {
            input[strlen(input) - 1] = 0;
        }
        
        if (input[0] >= 65 && input[0] <= 90) {
            input[0] = input[0] + 32;
        }
        
        for (int i = 0; i <= wCount; i++) {
            if (!strcmp(w[i].word, input)) {
                w[i].count++;
                break;
            } else if (i == wCount) {
                strcpy(w[i].word, input);
                w[i].count = 1;
                wCount++;
                break;
            }
        }
    }
  
    for (int i = 0; i < wCount - 1; i++) {
        for (int j = wCount - 1; j > i; j--) {
            if (w[j].count > w[j - 1].count) {
                struct word temp;
                temp = w[j];
                w[j] = w[j - 1];
                w[j - 1] = temp;
            }
        }
    }

    for (int i = 0; i < 3 && i < wCount; i++) {
        if(w[i].count > 1) {
            printf("%s %d\n", w[i].word, w[i].count);
        }
    }
    
    return 0;
}