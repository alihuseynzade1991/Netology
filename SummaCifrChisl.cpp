#include <iostream>
using namespace std;

int main() {
    int number;
    int sum = 0;

    cout << "Введите целое число:" << endl;
    cin >> number;

    while (number > 0) {
        int digit = number % 10;
        sum = sum + digit;
        number = number / 10;
    }

    cout << "Сумма цифр: " << sum << endl;

    return 0;
}