#include <iostream>
using namespace std;

int main() {
   
    int arr[3][6] = {
        {1, 2, 3, 4, 5, 6},
        {7, 8, 9, 10, 11, 12},
        {13, 14, 15, 16, 17, 18}
    };

   
    int min = arr[0][0];
    int max = arr[0][0];

  
    int minRow = 0;
    int minCol = 0;

    int maxRow = 0;
    int maxCol = 0;

    cout << "Massiv:" << endl;

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 6; j++) {

            cout << arr[i][j] << "\t";

            if (arr[i][j] < min) {
                min = arr[i][j];
                minRow = i;
                minCol = j;
            }

            if (arr[i][j] > max) {
                max = arr[i][j];
                maxRow = i;
                maxCol = j;
            }
        }

        cout << endl;
    }

    cout << "Index Min El: " << minRow << " " << minCol << endl;
    cout << "Index Max El: " << maxRow << " " << maxCol << endl;

    return 0;
}