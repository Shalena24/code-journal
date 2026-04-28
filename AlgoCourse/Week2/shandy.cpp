#include <iostream>
using namespace std;

int main() {
    int L, B;
    cin >> L >> B;

    if (L > B) {
        cout << B * 2;
    } else {
        cout << L * 2;
    }

    return 0;
}