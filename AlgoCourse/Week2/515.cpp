#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 1000 || n > 9999) {
        cout << "OAQ";
        return 0;
    }

    int a = n / 1000 % 10;
    int b = n / 100 % 10;
    int c = n / 10 % 10;
    int d = n % 10;

    if (a == b && b == c && c == d) {
        cout << "GREAT!!";
    } else {
        cout << "OAQ";
    }

    return 0;
}