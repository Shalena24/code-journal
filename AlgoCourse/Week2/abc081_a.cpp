#include <iostream>
using namespace std;

int main() {
    string Snuke;
    cin >> Snuke;

    int dice = 0;
    for (char c : Snuke) {
        if (c == '1') dice++;
    }

    cout << dice;

    return 0;
}