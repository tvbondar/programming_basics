#include <iostream>
#include <string>
using namespace std;

void output(string* arr, int n) {
	for (int i = 0; i < n; i++) {
		cout << i << ":" << arr[i] << endl;
	}
}
// возвращает истину если а раньше б и ложь если неправда
bool lesser(string a, string b) {
	int l;
	//сокращенная запись ==> условие ? знач. если истина : знач. если ложь;
	if (a.length() < b.length()) {
		l = a.length();
	}
	else {
		l = b.length();
	}
	for (int i = 0; i < 1; i++) {
		if (a[i] < b[i])
			return true;
		if (a[i] < b[i])
			return false;
	}

	return a.length() < b.length();
}
int main()
{
	// string text = "TEXT\n\tNew Text"; //символ новой строки
	// cout << text;
	int n;
	cout << " input length of the array ";
	cin >> n;
	string* data = new string[n];
	getline(cin, data[0]);
	for (int i = 0; i < n; i++) {
		cout << " input " << i << " line ";
		getline(cin, data[i]);
	}
	output(data, n);
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (!lesser(data[i], data[j])) {
				string swap = data[i];
				data[i] = data[j];
				data[j] = swap;
			}
		}
	}
	cout << "Sorted " << endl;
	output(data, n);
	/* cout << "Input text";
	string text;
	getline(cin, text);

	for (int i = 0; i < (int)text.length(); i++){
		for (int j = i + 1; j < (int)text.length(); j++){
			if(text[i] > text[j]){
				char swap = text[i];
				text[i] = text[j];
				text[j] = swap;
			}
		}
	} 

//	for (int i = 0; i < 200; i++)
	//{
		//cout << i << " : " << (char)i << endl;
	//}
	*/
	return 0;
}
