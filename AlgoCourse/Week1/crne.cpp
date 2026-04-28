#include <iostream>
using namespace std;

int main() {
    long long N;
    cin >> N;

    if (N % 2) {
        cout << ((N / 2) + 1) * ((N / 2) + 2);
    } else {
        cout << ((N / 2) + 1) * ((N / 2) + 1);
    }

    return 0;
}