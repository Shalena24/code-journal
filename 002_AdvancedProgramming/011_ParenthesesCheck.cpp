#include <cstdio>
#include <stack>
using namespace std;

int main() {
    char input[100], *c;
    stack<char> sk;

    scanf("%s", input);
    
    for (c = input; *c; c++) {
        if (*c == '(') {
            sk.push(*c);
        } else if (*c == ')' && sk.size() > 0) {
            sk.pop();
        } else if (*c == ')' && sk.size() <= 0) {
            break;
        }
    }
    
    if (*c) {
        printf("右括號不合法");
    } else if(sk.size()) {
        printf("左括號不合法");
    } else {
        printf("合法巢狀");
    }
    
    return 0;
}