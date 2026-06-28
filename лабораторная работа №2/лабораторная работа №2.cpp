#include <iostream> 
using namespace std;
//Задание 4 Бондарь Татьяна
int main()
{
    cout << " Repeat operation " << endl;
    char a;
    int b;
    char c;
    cout << " Input first number " << endl;
    cin >> a;
    cout << "Input second number " << endl;
    cin >> b;
    cout << "Input operation " << endl;
    cin >>c;
    do
    {
        if ((c != '-' and (c != '/')) or (a != int(a) or (b != int(b))))
        { 
            cout << "Error: wrong data type;" << endl;
            break;
        }
        else if (c == '-' ) 
        {
            a = a - b;
            cout << a << endl;
        }
        else if (c == '/') 
        {
            a = a / b;
            cout << a << endl;
        }
    } while (a > 0);
    
     return 0;
}
