#include <iostream>

using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    if (A < B && B > C) {
        cout << B + A - C;
    } 
    else if (B % C == 0) {
        cout << B / C - B;
    } 
    else {
        cout << A * B - C;
    }

    return 0;
}