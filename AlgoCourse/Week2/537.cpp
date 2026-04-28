#include <iostream>
using namespace std;

int main() {
    int p, q, r;
    cin >> p >> q >> r;

    int max = p;
    if (max < q) max = q;
    if (max < r) max = r;

    if (max > (p + q + r - max)) {
        cout << "no";
    } else {
        cout << "yes";
    }

    return 0;
}