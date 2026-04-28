#include <iostream>
using namespace std;

int main() {
    long long LS = 299792458;

    cout << "1 Light-second(LS) is " << LS << " metres." << endl;
    cout << "1 Light-minute(LM) is " << LS * 60 << " metres." << endl;
    cout << "1 Light-hour(LH) is " << LS * 60 * 60 << " metres." << endl;
    cout << "1 Light-day(LD) is " << LS * 60 * 60 * 24 << " metres." << endl;
    cout << "1 Light-week(LW) is " << LS * 60 * 60 * 24 * 7 << " metres." << endl;
    cout << "1 Light-year(LY) is " << LS * 60 * 60 * 24 * 365 << " metres." << endl;

    return 0;
}