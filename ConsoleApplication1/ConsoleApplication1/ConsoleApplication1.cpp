#include <iostream>
using namespace std;

int main() {
	cout << "Number ";
	int a;
	cin >> a;
	if (a <= 9999) {
		cout << "WRONG NUMBER. New number ";
	}
	else if (a > 99999) {
		cout << "WRONG NUMBER. New number ";
	}
	else {
		cout << "1 number " << a / 10000 << endl;
		cout << "2 number " << (a / 1000) % 10 << endl;
		cout << "3 number " << (a / 100) % 10 << endl;
		cout << "4 number " << (a / 10) % 10 << endl;
		cout << "5 number " << a % 10 << endl;
	}
	return 0;
}