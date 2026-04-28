#include <iostream>
using namespace std;

int main() {
    int X0, X1, X2, X3;
    cin >> X0 >> X1 >> X2 >> X3;

    if (X2 >= X1 || X3 <= X0) {
        cout << "no";
    } else {
        cout << "yes";
    }

    return 0;
}