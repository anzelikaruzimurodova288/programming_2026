#include <iostream>

int main() {
    setlocale(LC_ALL, "Russian"); // Подключение русского языка для консоли
    short n; // Количество элементов массива
    std::cout << "Введите количество элементов n:" << std::endl;
    std::cin >> n;

    int array[1000] = {}; // Статический массив на 1000 элементов
    int sum[1000] = {};   // Массив для хранения суммы цифр каждого числа
    int prod[1000] = {};  // Массив для хранения произведения цифр каждого числа

    std::cout << "Введите элементы массива:" << std::endl;
    for (short i = 0; i < n; i++) {
        std::cin >> array[i];

        // Считаем сумму и произведение цифр для текущего числа
        int temp = array[i];
        int s = 0;
        int p = 1;
        while (temp > 0) {
            int digit = temp % 10; // Берем последнюю цифру
            s += digit;            // Прибавляем к сумме
            p *= digit;            // Умножаем на произведение
            temp /= 10;            // Отбрасываем последнюю цифру
        }
        sum[i] = s;
        prod[i] = p;
    }
    std::cout << std::endl;

    // Сортировка массива по трем условиям
    for (short a = 0; a < n - 1; a++) {
        for (short b = a + 1; b < n; b++) {
            bool need_swap = false; // Флаг, нужно ли менять элементы местами

            if (sum[a] > sum[b]) {
                // 1. Суммы цифр не по неубыванию
                need_swap = true;
            }
            else if (sum[a] == sum[b]) {
                // 2. Суммы равны, проверяем произведение цифр
                if (prod[a] > prod[b]) {
                    need_swap = true;
                }
                else if (prod[a] == prod[b]) {
                    // 3. И суммы, и произведения равны, проверяем сами числа
                    if (array[a] > array[b]) {
                        need_swap = true;
                    }
                }
            }

            // Если нужно поменять местами — меняем сразу во всех трех массивах
            if (need_swap) {
                std::swap(array[a], array[b]);
                std::swap(sum[a], sum[b]);
                std::swap(prod[a], prod[b]);
            }
        }
    }

    std::cout << "Результат:" << std::endl;
    for (short i = 0; i < n; i++) { // Вывод отсортированного массива
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
