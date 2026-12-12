//Дано натуральное число N (N<10^9). Найти произведение цифр числа N.
#include <iostream>

int main() {
    int N;
    int prod = 1;
    std::cout << "Input N:" << std::endl;
    std::cin >> N;
    while (N > 0) {
        prod *= N % 10;
        N /= 10;
    }
    std::cout << "Digits product = " << prod << std::endl;
    return 0;
}