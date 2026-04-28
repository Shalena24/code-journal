#include <iostream>
using namespace std;

int main() {
    int b, br, bs, a, as;
    cin >> b >> br >> bs >> a >> as;

    cout << (bs * (br - b)) / as + a + 1;

    return 0;
}