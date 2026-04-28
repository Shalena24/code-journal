#include <cstdio>
#include <stack>
using namespace std;

int main() {
    int num;
    stack<int> sk;
    
    while (EOF != scanf("%d", &num)) {
        sk.push(num);
    }
    
    while (!sk.empty()) {
        printf("%d ", sk.top());
        sk.pop();
    }

    return 0;
}