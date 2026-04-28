#include <iostream>
using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    if (A < B && A < C) {
        cout << B + C;
    } else if (B < C) {
        cout << A + C;
    } else {
        cout << A + B;
    }

    return 0;
}