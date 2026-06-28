#include <iostream>

using namespace std;
int main()
{
	int a, b, c, d;
	cout << "Number ";
	cin >> d;
	b = d % 100;
	a = (d / 100) % 100;
	c = a * b / 2;
	cout << c << endl;
	return 0;
}
