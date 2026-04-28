#include <iostream>
using namespace std;

int main() {
    int X;
    cin >> X;

    if (X % 100 || X == 0) {
        cout << "No";
    } else {
        cout << "Yes";
    }   

    return 0;
}