#include <iostream>
using namespace std;

int main() {
    int A, B, C, D;
    cin >> A >> B >> C >> D;

    if (B > C && D > A) {
        int start, end;

        start = max(A, C);
        end = min(B, D);

        cout << end - start;
    } else {
        cout << "0";
    }

    return 0;
}