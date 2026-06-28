#include <iostream>
#include <string>
using namespace std;

int main() {
	/*string text = "Hello world!";
	cout << "Your line: " << text << endl;
	cout << "Line's length: " << text.length() << endl;
	cout << "Index of space: " << text.find(" ") << endl;
	cout << text.substr(6, 3) << endl;
	cout << text.replace(0, 5, "Hi");*/

	string text = "sator arepo tenet opera rotas";
	//getline(cin, text);
	string reverse = "";
	for (int i = 0; i < (int)text.size(); i++) {
		reverse = reverse + text[text.size() - 1 - i];
	}
	cout << "Text: " << text << endl;
	cout << "Reverse: " << reverse << endl;
	if (reverse == text) {
		cout << "It is palindrome!" << endl;
	}

	return 0;
}