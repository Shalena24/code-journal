#include <iostream>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    if (M % N) {
        cout << "1";
    } else {
        cout << "0";
    }

    return 0;
}