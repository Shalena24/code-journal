#include <iostream>
using namespace std;

int main() {
    string passwd1;
    string passwd2;

    cin >> passwd1;
    cin >> passwd2;

    int diff = 0;
    
    for (int i = 0; i < 4; i++) {
        char c1 = passwd1[i];
        char c2 = passwd2[i];
        
        if (c1 != c2) diff++; 
    }
    
    cout << (1 << diff);

    return 0;
}