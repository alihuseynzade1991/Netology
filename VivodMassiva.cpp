#include <iostream>
using namespace std;
int main() {

	int marks[10] = { 10,25,63,45,17,36,96,98,78,100 };

	for (int i = 0; i < 10; i++) {
		cout << marks[i] ;
		if (i < 9) {
			cout << "," ;
		}
	}



	return 0;
}