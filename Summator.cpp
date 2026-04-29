#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int number;
    int sum = 0;

    do {
        cout << "Введите целое число или число '0', чтобы закончить: ";
        cin >> number;

        sum = sum + number;

    } while (number != 0);

    cout << "Сумма: " << sum << endl;

    return 0;
}