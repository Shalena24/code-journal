#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    if (N % 100) {
        cout << N / 100 + 1;
    } else {
        cout << N / 100;
    }

    return 0;
}