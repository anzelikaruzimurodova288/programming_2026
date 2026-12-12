#include <iostream>
#include <vector>

int main() {
    setlocale(LC_ALL, "Russian"); // Подключение русского языка для консоли
    short n, m; // Размеры матрицы: n строк и m столбцов
    std::cout << "Введите количество строк n и столбцов m:" << std::endl;
    std::cin >> n >> m;

    // Создаем динамическую матрицу размером n на m, заполненную нулями
    std::vector<std::vector<long long>> matrix(n, std::vector<long long>(m, 0));

    std::cout << "Введите элементы матрицы:" << std::endl;
    for (short i = 0; i < n; i++) {
        for (short j = 0; j < m; j++) {
            std::cin >> matrix[i][j];
        }
    }
    std::cout << std::endl;

    long long max_prod = 0; // Наибольшее произведение
    short max_row = 0;      // Номер строки с наибольшим произведением

    // 1. Ищем строку с наибольшим произведением элементов
    for (short i = 0; i < n; i++) {
        long long current_prod = 1; // Произведение элементов текущей строки
        for (short j = 0; j < m; j++) {
            current_prod *= matrix[i][j];
        }

        if (i == 0 || current_prod > max_prod) {
            max_prod = current_prod;
            max_row = i;
        }
    }

    // 2. Заменяем все элементы найденной строки этим произведением
    for (short j = 0; j < m; j++) {
        matrix[max_row][j] = max_prod;
    }

    // 3. Выводим итоговую матрицу
    std::cout << "Результат:" << std::endl;
    for (short i = 0; i < n; i++) {
        for (short j = 0; j < m; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0; // Память очищается автоматически
}
