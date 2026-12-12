//Вывести значение i-го бита числа x (0<x<10^9).
#include <iostream>

int main() {
    unsigned int x;
    short i;
    std::cin >> x >> i;
    std::cout << ((~(~x | ~(1 << i))) >> i);
}