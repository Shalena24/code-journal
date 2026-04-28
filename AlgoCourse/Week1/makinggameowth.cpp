#include <iostream>
using namespace std;

int main() {
    int N, P, X, Y;
    cin >> N >> P >> X >> Y;

    cout << P * X + P / (N - 1) * Y;

    return 0;
}