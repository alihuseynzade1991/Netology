#include <iostream>
using namespace std;

int main() {
    int arr[10] = { 10, 3, 4, 1, 8, 9, 7, 2, 6, 5 };

    cout << "Massiv do sortirovki: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }

    do {
        bool swapped = false;

        for (int i = 9; i > 0; i--) {
            if (arr[i] < arr[i - 1]) {
                int temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;

                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }

    } while (true);

    cout << endl;

    cout << "Massiv posle sortirovki: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}