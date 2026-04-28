#include <iostream>
using namespace std;

int main() {
    int a, b, n;
    cin >> a >> b >> n;

    if (a <= n && b >= n) {
        cout << "yes";
    } else {
        cout << "no";
    }

    return 0;
}