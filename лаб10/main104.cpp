#include <iostream>
#include <vector>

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
    int array_length;
    std::cout << "Введите длину массива:" << std::endl;
    std::cin >> array_length;

    // Создаем динамический массив нужной длины
    std::vector<unsigned int> array(array_length);

    std::cout << "Введите элементы массива:" << std::endl;
    for (int i = 0; i < array_length; i++) {
        std::cin >> array[i];
    }

    // 1. Удаление простых чисел
    for (int a = 0; a < (int)array.size(); a++) {
        if (is_prime(array[a])) {
            array.erase(array.begin() + a); // Удаляем элемент на позиции a
            a--; // Возвращаемся на шаг назад, чтобы проверить сдвинутый элемент
        }
    }

    // 2. Дублирование чисел, равных кубу целого числа
    for (int a = 0; a < (int)array.size(); a++) {
        if (is_cube(array[a])) {
            array.insert(array.begin() + a + 1, array[a]); // Вставляем копию сразу после элемента
            a++; // Перешагиваем через вставленный дубликат
        }
    }

    // 3. Вывод итогового массива
    std::cout << "Результат:" << std::endl;
    for (int i = 0; i < (int)array.size(); i++) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;

    return 0; // Память очищается автоматически
}
