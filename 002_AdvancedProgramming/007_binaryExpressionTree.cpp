#include <cstdio>
#include <cassert>
#include <stack>
using namespace std;

int op(char ch) {
    switch (ch) {
        case '*':
        case '/':
        case '%':
            return 2;
        case '+':
        case '-':
            return 1;
    }
    return -1;
}

int calc(int a, int b, char op) {
    switch(op) {
        case '+':
            return a + b;
        case '-':
            return a - b;
        case '*':
            return a * b;
        case '/':
            return a / b;
        case '%':
            return a % b;
    }
    assert(false);
    return -1;
}

int main() {
    char input[100], *c;
    int x, y;
    int num = 0;
    int processing_number = 0;

    stack<char> kc;
    stack<int> ki;
    
    scanf("%s", input);

    for (c = input; *c != '\0'; c++) {
        if (*c >= '0' && *c <= '9') {
            processing_number = 1;
            num = num * 10 + (*c - '0');
        } else {
            if (processing_number) {
                printf("%d ", num);
                ki.push(num);
                num = 0;
                processing_number = 0;
            }
        }

        if (*c == ')') {
            while (kc.top() != '(') {
                printf("%c ", kc.top());
                y = ki.top(); ki.pop();
                x = ki.top(); ki.pop();
                ki.push(calc(x, y, kc.top()));
                kc.pop();
            }
            kc.pop();
        } else if (*c == '(' || kc.empty() || op(*c) > op(kc.top())) {
            kc.push(*c);
        } else {
            printf("%c ", kc.top());
            y = ki.top(); ki.pop();
            x = ki.top(); ki.pop();
            ki.push(calc(x, y, kc.top()));
            kc.pop();
            kc.push(*c);
        }
    }

    if (processing_number) {
        printf("%d ", num);
        ki.push(num);
        num = 0;
        processing_number = 0;
    }

    while (!kc.empty()) {
        printf("%c ", kc.top());
        y = ki.top(); ki.pop();
        x = ki.top(); ki.pop();
        ki.push(calc(x, y, kc.top()));
        kc.pop();
    }

    assert(ki.size() == 1);
    printf("\n%s = %d\n", input, ki.top());
    
    return 0;
}