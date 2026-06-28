//Бондарь Татьяна 1132246711 НКАбд-01-24
// задание 4
#include <iostream>
using namespace std;

// Функция для поиска элемента в массиве
int findElement(int* arr, int size, int value) 
{
    for (int i = 0; i < size; ++i)
    {
        if (arr[i] == value)
        {
            return i; // Возвращает индекс первого найденного элемента
        }
    } return -1; // Если элемент не найден, возвращаем -1
}

// Функция для замены первого найденного элемента
void replaceElement(int* arr, int size, int oldValue, int newValue) 
{
    int index = findElement(arr, size, oldValue);
    if (index != -1) 
    {
        arr[index] = newValue; // Заменяем первый найденный элемент
    }
}

// Функция для замены всех найденных элементов
void replaceAll(int* arr, int size, int oldValue, int newValue) 
{
    for (int i = 0; i < size; ++i) 
    {
        if (arr[i] == oldValue) 
        {
            arr[i] = newValue; // Заменяем все найденные элементы
        }
    }
}

int main() 
{
    int n;
    cout << "Input number of elements in the array: " << endl;
    cin >> n;

    // Динамическое выделение памяти для массива
    int* array = new int[n];

    cout << "Input elements of the array: " << endl;
    for (int i = 0; i < n; ++i) 
    {
        cin >> array[i]; // Ввод элементов массива
    }

    // Поиск элемента
    int valueToFind;
    cout << "Enter a value to search for: " << endl;
    cin >> valueToFind;
    int index = findElement(array, n, valueToFind);
    if (index != -1) 
    {
        cout << "Value " << valueToFind << " found on the index " << index << endl;
    }
    else 
    {
        cout << "Value " << valueToFind << " not found on the index" << endl;
    }

    // Замена первого найденного элемента
    int oldValueFirst, newValueFirst;
    cout << "Input a value to replace the first found: " << endl;
    cin >> oldValueFirst;
    cout << "Input new value: " << endl;
    cin >> newValueFirst;
    replaceElement(array, n, oldValueFirst, newValueFirst);
    cout << "Array after the first found: " <<  " (" << oldValueFirst << ") " << endl;
    for (int i = 0; i < n; ++i) 
    {
        cout << array[i] << " ";
    }
    cout << endl;

    // Замена всех найденных элементов
    int oldValueAll, newValueAll;
    cout << "Input a value to replace all found: " << endl;
    cin >> oldValueAll;
    cout << "Input new value: " << endl;
    cin >> newValueAll;
    replaceAll(array, n, oldValueAll, newValueAll);
    cout << "Array after replacing all found: " << " (" << oldValueAll << ") " << endl;
    for (int i = 0; i < n; ++i) 
    {
        cout << array[i] << " ";
    }
    cout << endl;

    return 0;
}
