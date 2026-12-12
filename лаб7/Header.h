#pragma once
const int N = 100;
const int M = 100;

namespace fnc
{
    bool have_0(int x);

    void print(int matrix[N][M], int n, int m);

    bool task_check(int matrix[N][M], int n);

    int diag_prod(int matrix[N][M], int n);

    void input(int matrix[N][M], int& n, int& m);

    int error_check(int n, int m);

    void fin_fun(int matrix[N][M], int n);
}