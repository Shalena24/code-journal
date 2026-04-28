#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int tri[3];

    for (int i = 0; i < 3; i++) {
        cin >> tri[i];
    }

    sort(tri, tri + 3);

    cout << tri[0] << " " << tri[1] << " " << tri[2] << endl;

    if (tri[2] >= tri[0] + tri[1]) {
        cout << "No";
    } else {
        if ((tri[2] * tri[2]) > (tri[0] * tri[0]) + (tri[1] * tri[1]))
            cout << "Obtuse";
        if ((tri[2] * tri[2]) < (tri[0] * tri[0]) + (tri[1] * tri[1]))
            cout << "Acute";
        if ((tri[2] * tri[2]) == (tri[0] * tri[0]) + (tri[1] * tri[1]))
            cout << "Right";
    }

    return 0;
}