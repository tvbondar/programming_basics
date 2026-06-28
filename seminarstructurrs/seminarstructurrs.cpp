//СЛУЧАЙНОСТИ
#include <iostream>
#include<string>
#include<time.h>
#include<math.h>//sqrt(4)
using namespace std;
//STRUCTURES
struct person {
	string name;
	int age;
	bool operator <(person other) {
		return age < other.age;
	}
	person operator +(int add) {
		return person{ name, age + add };
	}
	void operator ++() {
		age++;
	}
};
// operators
bool operator <(person a, person b) {
	return a.age < b.age;
}

bool operator <=(person a, person b) {
	return a.age <= b.age;
}

int main()
{
	srand(time(NULL));
	person s{ "Dina", 10 };
	cout << s.name << " " << s.age << endl;
	person s1 = s + 10;
	cout << s1.name << " " << s1.age << endl;
	++s1;
	cout << s1.name << " " << s1.age << endl;

	/*//int a = rand();
	int t = time(NULL);
	cout << t << endl;
	cout << "days " << t/1000 / 60 / 60 / 24/ 365 << endl;
	srand(t); //семя случайности, начальное число в последоват
	for (int i = 0; i < 10; i++) {
		cout << rand()%100 << endl;
	}
	//cout << a; 
	srand(time(NULL));
	//person student("Ann",20);
	//student.name = "Ann"
	//student.age = 20;
	//cout << student.name << "; " << student age << endl;
	int size = 30;
	person* group = new person[size];
	for (int i = 0; i < size; i++) {
		group[i] = person{ "name_" + to_string(i), 17 + rand() % 18 };
		//cin >> group[i].name;
		//cin >> group[i].age;
	}
	for (int i = 0; i < size; i++) {
		for (int j = i + 1; j < size; j++) {
			if (group[i].age > group[j].age) {
				person swap = group[i];
				group[i] = group[j];
				group[j] = swap;
			}
		}
	}
	for (int i = 0; i < size; i++) {
		cout << group[i].name << " " << group[i].age << endl;
	}
	*/
	return 0;
}