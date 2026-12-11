#include <iostream>
using namespace std;

int main()
{
    int x, i;
    int bit;

    cout « "Введите число x: ";
    cin » x;

    cout « "Введите номер бита i: ";
    cin » i;

    bit = (x » i) & 1;

    cout « "Значение " « i « "-го бита: " « bit « endl;

    return 0;
}