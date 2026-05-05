#include <iostream>
using namespace std;

int main() {
    int numbers[10] = { 5, 12, 3, 44, 8, 1, 19, 7, 30, 10 };

    int min = numbers[0];
    int max = numbers[0];

    cout << "Massiv: ";

    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";

        if (numbers[i] < min) {
            min = numbers[i];
        }

        if (numbers[i] > max) {
            max = numbers[i];
        }
    }

    cout << endl;
    cout << "Min Element: " << min << endl;
    cout << "Maks Element: " << max << endl;

    return 0;
}