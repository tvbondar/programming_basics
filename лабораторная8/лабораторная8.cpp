

/*#include <iostream>
#include <string>
using namespace std;

struct Item {
	int number;
	Item* next;//pointer
};

void printlist(Item* head) { // pointer to the first element
	while (head != nullptr) {
		cout << head->number << endl;
		head = head->next;
	}
}

void append(Item*&head, int number) { // add number to the end
	if (head == nullptr) {
		head = new Item(number, nullptr);
		return; //досрочное прерывание
	}
	Item* iter = head;
	while (iter->next != nullptr){
		cout << iter->number << endl;
		iter = iter->next;
	}// при выходе iter указ. на послед эл.
	iter->next = new Item(number, nullptr);
}
void removenumber(Item* &head, int number) {
	if (head == nullptr)
		return;

	while (head->number == number) {// пока  надо удалить голову, удаляй
		head = head->next;
		if (head == nullptr)
			return;
	}
	Item* iter = head;
	while (iter != nullptr) {
		if (iter->number == number) {
			iter->next = iter->next->next;
		}
		else {//переходим только если не удалили, т к иначе следущий уже изменен
			iter = iter->next;
		}
		iter = iter->next;
	}// при выходе iter указ. на послед эл.
	iter->next = new Item(number, nullptr);
}
int main(){
	// new - keyword to выделение памяти, возвращает ее адрес
/*/ /*
	Item* item1 = new Item(10, nullptr);//nullptr - null poiunter, points nothing
	cout << item1.number << endl;
	Item* item2 = new Item(20, nullptr);
	cout << item2.number << endl;
	//item1.next = &item2; //& returns adress of the переменная 
	//cout << item1.next->number << endl;//переходы по указателям через стрелку
	item1->next = item2;
	printlist(&item1);
	*//*
	Item* head = nullptr;
	append(head, 20);
	append(head, 30);
	append(head, 40);
	printlist(head);
	printlist(head);
	return 0;
}*/
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

// Функция для генерации следующей строки последовательности
string generateNextLine(const string& currentLine) {
	stringstream result;
	int count = 1;
	char prevChar = currentLine[0];

	for (size_t i = 1; i < currentLine.length(); ++i) {
		if (currentLine[i] == prevChar) {
			count++;
		}
		else {
			result << count << " " << prevChar << " ";
			count = 1;
			prevChar = currentLine[i];
		}
	}

	// Добавляем последние считанные символы
	result << count << " " << prevChar;

	return result.str();
}

int main() {
	ifstream inputFile("input.txt"); // Открываем файл для чтения
	ofstream outputFile("output.txt"); // Открываем файл для записи

	if (!inputFile.is_open() || !outputFile.is_open()) {
		cerr << "Ошибка при открытии файла!" << endl;
		return 1;
	}

	string currentLine;
	getline(inputFile, currentLine); // Считываем первую строку

	// Печатаем первую строку в файл
	outputFile << currentLine << endl;

	for (int i = 0; i < 10; ++i) {
		currentLine = generateNextLine(currentLine);
		outputFile << currentLine << endl; // Записываем новую строку в файл
	}

	inputFile.close();
	outputFile.close();

	return 0;
}