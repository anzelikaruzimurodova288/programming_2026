#include <iostream>

// Функция проверки числа на простоту
bool is_prime(unsigned int n) {
    if (n <= 1) {
        return false; // Числа <= 1 не являются простыми
    }
    for (unsigned int d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            return false; // Нашли делитель — число не простое
        }
    }
    return true;
}

// Функция проверки, является ли число кубом целого числа
bool is_cube(unsigned int n) {
    for (unsigned int c = 1; c * c * c <= n; c++) {
        if (c * c * c == n) {
            return true; // Нашли такое число c, что c^3 == n
        }
    }
    return false;
}

int main() {
    setlocale(LC_ALL, "Russian"); // Подключение русского языка для консоли
    short array_length;
    unsigned int array[20000] = {}; // Размер 20000 с запасом на случай дублирования всех элементов
    std::cout << "Введите длину массива:" << std::endl;
    std::cin >> array_length;
    std::cout << "Введите элементы массива:"<< std::endl;
    // a - первый счетчик
    // b - второй счетчик
    for (short i = 0; i < array_length; i++) {
        std::cin >> array[i];
    }

    // 1. Удаление простых чисел
    for (short a = 0; a < array_length; a++) {
        if (is_prime(array[a])) {
            for (short b = a; b < array_length - 1; b++) {
                array[b] = array[b + 1];
            }
            array_length--;
            a--; // Возвращаемся на шаг назад, чтобы проверить сдвинутый элемент
        }
    }

    // 2. Дублирование чисел, равных кубу целого числа
    for (short a = 0; a < array_length; a++) {
        if (is_cube(array[a])) {
            for (short b = array_length; b > a + 1; b--) {
                array[b] = array[b - 1];
            }
            array[a + 1] = array[a];
            array_length++;
            a++; // Перешагиваем через вставленный дубликат
        }
    }

    // 3. Вывод итогового массива
    std::cout << "Результат:" << std::endl;
    for (short i = 0; i < array_length; i++) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}