#include <iostream>
using namespace std;

int main() {
    int N, A, X, Y;
    cin >> N >> A >> X >> Y;

    if (N > A) {
        cout << A * X + (N - A) * Y;
    } else {
        cout << N * X;
    }

    return 0;
}