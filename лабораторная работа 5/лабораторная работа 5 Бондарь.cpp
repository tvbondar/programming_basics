//1132246711 Бондарь Татьяна НКАбд0124
//задание 4
#include <iostream>
#include <string>
using namespace std;


    const int MAX_LINES = 100; // Максимальное количество строк
    const int LINE_LENGTH = 100; // Максимальная длина строки

    string get_last_two_characters(const string & line) 
    { 
        // Находим два последних символа
    return line.substr(line.length() - 2);
    }


    bool check_rhymeAABB(string lines[], int first) 
    {
        // Проверяем рифму AABB
        string last1 = get_last_two_characters(lines[first]);
        string last2 = get_last_two_characters(lines[first + 1]);
        string last3 = get_last_two_characters(lines[first + 2]);
        string last4 = get_last_two_characters(lines[first + 3]);

        return (last1 == last2 && last3 == last4);
    }

    bool check_rhymeABAB(string lines[], int first)
    {
        // Проверяем рифму ABAB
        string last1 = get_last_two_characters(lines[first]);
        string last2 = get_last_two_characters(lines[first + 1]);
        string last3 = get_last_two_characters(lines[first + 2]);
        string last4 = get_last_two_characters(lines[first + 3]);

        return (last1 == last3 && last2 == last4);
    }

    bool check_rhymeABBA(string lines[], int first)
    {
        // Проверяем рифму ABBA
        string last1 = get_last_two_characters(lines[first]);
        string last2 = get_last_two_characters(lines[first + 1]);
        string last3 = get_last_two_characters(lines[first + 2]);
        string last4 = get_last_two_characters(lines[first + 3]);

        return (last1 == last4 && last2 == last3);
    }

    int main() {
        setlocale(LC_ALL, "RUSSIAN");
        string lines[MAX_LINES];
        int line_count = 0;

        cout << "Введите текст (ввод завершите пустой строкой):" << std::endl;

        // Чтение строк от пользователя
        while (true) {
            getline(cin, lines[line_count]);
            if (lines[line_count].empty()) { // Проверяем пустую строку
                break;
            }
            line_count++;
        }

        // Проверка количества строк
        if (line_count % 4 != 0) 
        {
            cout << "Количество строк должно быть кратно 4!" << endl;
            return 1; // Завершение программы
        }

        // Проверка рифмы для каждой четверостишия
        for (int i = 0; i < line_count; i += 4) 
        {
            bool rhyme = false; //Отслеживание, найдена ли рифма

            if (check_rhymeAABB(lines, i)) 
            {
                cout << "Четверостишие " << (i / 4 + 1) << " рифмуется парной рифмой." << endl;
                rhyme = true; // Указываем, что рифма найдена
            }
            if (check_rhymeABAB(lines, i)) 
            {
                cout << "Четверостишие " << (i / 4 + 1) << " рифмуется перекрестной рифмой." << endl;
                rhyme = true; // Указываем, что рифма найдена
            }
            if (check_rhymeABBA(lines, i)) 
            {
                cout << "Четверостишие " << (i / 4 + 1) << " рифмуется кольцевой рифмой." << endl;
                rhyme = true; // Указываем, что рифма найдена
            }
            // Если не нашли ни одной рифмы
            if (rhyme = false) 
            {
                cout << "Четверостишие " << (i / 4 + 1) << " не рифмуется." << endl;
            }
        }
        return 0;
    }

