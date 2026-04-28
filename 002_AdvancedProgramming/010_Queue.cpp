#include <cstdio>
#include <queue>
using namespace std;

int main() {
    int num;
    queue<int> q;

    while (EOF != scanf("%d", &num)) {
        q.push(num);
    }

    while (!q.empty()) {
        printf("%d ", q.front());
        q.pop();
    }

    return 0;
}