#include <iostream>
using namespace std;

int main() {
    int p, q;
    cin >> p >> q;

    int L2 = 0;
    if (p % 2 == 0) L2 += 1;
    if (q % 2 == 0) L2 += 1;

    int L3 = 0;
    if (p % 3 == 0) L3 += 1;
    if (q % 3 == 0) L3 += 1;

    cout << L2 << " " << L3;

    return 0;
}