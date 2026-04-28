#include <iostream>
using namespace std;

int main() {
    string n;
    cin >> n;

    for (int i = 0; i < 3; i++) {
        if (n[i] != '5') {
            cout << "0";
            break;
        }

        if (i == 2) {
            cout << "1";
        }
    }

    return 0;
}