#include <iostream>
using namespace std;

int main()
{
    int S, h;
    double V;

    cout « "Введите площадь основания S: ";
    cin » S;

    cout « "Введите высоту h: ";
    cin » h;

    V = (S * h) / 3.0;

    cout « "Объем пирамиды V = " « V « endl;

    return 0;
}