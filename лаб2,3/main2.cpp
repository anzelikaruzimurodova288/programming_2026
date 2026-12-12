//Написать программу, которая по полученным площади основания S (целое, 0<S<100) и высоте h (целое, 0<h<100), вычисляет объем пирамиды.
#include <iostream>

using namespace std;

int main() {
    int s, h;
    cin >> s >> h;

    double v = (s * h) / 3.0;
    cout << v << endl;

    return 0;
}