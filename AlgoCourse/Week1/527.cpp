#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n % 9) {
        cout << (n / 9 + 1) * 9;
    } else {
        cout << n + 9;
    }

    return 0;
}