#include <iostream>
using namespace std;

int main() {
    int T, N;
    cin >> T;

    for (; T > 0; T--) {
        cin >> N;

        if (N % 400) {
            cout << N / 400 + 1 << endl;
        } else {
            cout << N / 400 << endl;
        }
    }

    return 0;
}