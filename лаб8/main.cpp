#include <iostream>

int main() {
    unsigned int x;
    std::cin >> x;

    // Берем адрес числа x и говорим компилятору смотреть на него как на цепочку байтов
    unsigned char* p = (unsigned char*)&x;

    // Проходим по всем 4 байтам числа
    for (int i = 0; i < sizeof(x); i++) {
        std::cout << (int)*p  << " "; // Выводим значение текущего байта как число
        p++;                         // Сдвигаем указатель на следующий байт
    }

    return 0;
}
