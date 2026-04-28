#include <iostream>
using namespace std;

int main() {
    int K;
    cin >> K;

    if (K < 3) {
        cout << "Winter!";
    } else if (K < 6) {
        cout << "Spring!";
    } else if (K < 9) {
        cout << "Summer!";
    } else if (K < 12) {
        cout << "Autumn!";
    } else {
        cout << "Winter!";
    }

    return 0;
}