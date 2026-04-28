#include <iostream>
using namespace std;

int main() {
    int p, q;
    cin >> p >> q;

    if (p > q) {
        cout << q << " " << p;
    } else {
        cout << p << " " << q;
    }

    return 0;
}