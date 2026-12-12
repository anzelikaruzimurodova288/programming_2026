#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int x;
    cout « "Введите число (-1 или 1): ";
    cin » x;

    if (x == -1) {
        cout « "Negative number" « endl;
    } 
    else if (x == 1) {
        cout « "Positive number" « endl;
    } 
    else {
        cout « "Ошибка: можно вводить только -1 или 1!" « endl;
    }

    return 0;
}