#include <iostream>

int main() {
    setlocale(LC_ALL, "Russian"); // Подключение русского языка для консоли
    short j; // Количество элементов массива
    bool has_prime = false; // Флаг, показывающий, есть ли в массиве простое число
    std::cout << "Введите количество элементов j:" << std::endl;
    std::cin >> j;
    int array[10000] = {}; // Статический массив, заполненный нулями
    std::cout << "Введите элементы массива:" << std::endl;
    for (short i = 0; i < j; i++) {
        std::cin >> array[i];
    }
    std::cout << std::endl;

    for (short a = 0; a < j; a++) { // Поиск простых чисел в массиве
        if (array[a] > 1) { // Числа меньше или равные 1 не простые
            bool is_prime = true; // Предполагаем, что текущее число простое
            for (int d = 2; d * d <= array[a]; d++) { // Проверяем делители до корня из числа
                if (array[a] % d == 0) {
                    is_prime = false; // Нашелся делитель, значит число не простое
                    break;
                }
            }
            if (is_prime) {
                has_prime = true; // Нашли хотя бы одно простое число
                break; // Дальше искать не нужно, выходим из цикла
            }
        }
    }

    if (!has_prime) { // Цикл сортировки массива по неубыванию, если простых чисел нет
        for (short a = 0; a < j - 1; a++)
            for (short b = a + 1; b < j; b++) {
                if (array[a] > array[b]) {
                    std::swap(array[a], array[b]); // Меняем элементы местами
                }
            }
    }

    std::cout << "Результат:" << std::endl;
    for (short i = 0; i < j; i++) { // Вывод итогового массива
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}