#include <iostream>
#include <cmath>
#include "Header.h"

namespace fnc
{
    // Проверка, содержит ли число цифру 0
    bool have_0(int x)
    {
        if (x == 0)
        {
            return true;
        }
        x = abs(x);
        bool flag = 0;
        while (x > 0)
        {
            if (x % 10 == 0)
            {
                flag = 1;
                break;
            }
            x /= 10;
        }
        return flag;
    }

    // Функция вывода матрицы
    void print(int matrix[N][M], int n, int m)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                std::cout << matrix[i][j] << " ";
            }
            std::cout << std::endl;
        }
    }

    // Проверка условия: все диагональные элементы — наибольшие в своих строках
    bool task_check(int matrix[N][M], int n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                // Если в строке i нашелся элемент больше диагонального matrix[i][i]
                if (matrix[i][j] > matrix[i][i])
                {
                    return false;
                }
            }
        }
        return true;
    }

    // Подсчет произведения диагональных элементов
    int diag_prod(int matrix[N][M], int n)
    {
        int prod = 1;
        for (int i = 0; i < n; i++)
        {
            prod *= matrix[i][i];
        }
        return prod;
    }

    // Функция чтения матрицы
    void input(int matrix[N][M], int& n, int& m)
    {
        std::cin >> n >> m;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                std::cin >> matrix[i][j];
            }
        }
    }

    // Проверка на квадратность матрицы
    int error_check(int n, int m)
    {
        if (n != m)
        {
            std::cout << "Matrix is not square task completment is impossible." << std::endl;
            return -1;
        }
        return 0;
    }

    // Замена элементов с цифрой 0 на произведение диагональных элементов
    void fin_fun(int matrix[N][M], int n)
    {
        int prod = diag_prod(matrix, n);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (have_0(matrix[i][j]))
                {
                    matrix[i][j] = prod;
                }
            }
        }
    }
}