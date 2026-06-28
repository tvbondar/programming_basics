#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main()
{
	ifstream fin;
	fin.open("file.txt");
	int count = 0;
	string text="";
	while (fin.tellg() != -1) {
		string line;
		getline(fin, line);
		text += line + "\n";
		count++;
	}
	fin.close();
	
	cout << "text:" << endl << text;
	cout  << count << endl;

	string* lines = new string[count];
	int pos = 0;
	fin.open("file.txt");
	//fin.seekg(10, ios_base::end);
	for (int i = 0; i < count; i++) {
	//	getline(fin, lines[i]);
		lines[i] = text.substr(pos,text.find("\n",pos));
		pos = text.find('\n', pos) + 1;
	}
	
	//fin.close();
	cout << "lines:" << endl;
	for (int i = 0; i < count; i++) {
		cout << lines[i] << endl;
	}
	
	//fin.seekg(-5, ios_base::end);
	//fin.seekg(6);
	//fin >> text;
	//cout << text<<endl;
	
	
	
	
//cout << fin.tellg() << endl;

//	fin.close();

	/**ofstream fout;
	fout.open("file.txt", ios_base::app);
	fout << "Hi";
	fout.close();*/




	return 0;
}
