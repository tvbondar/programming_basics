//продолжение строки + работа с файлами
#include<iostream>
#include<string>
#include<fstream>//библиотека работы с файлами
using namespace std;
/*string lower(string line)
{
    string newline = "";
    for(int i = 0; i<(int)line.length();i++)
    {
        char ch = line[i];
        if ((int)ch >= (int)'A' && (int)ch <= (int)'Z')
        { 
            ch = (char)((int)ch - (int)'A' + (int)'a');
        }
        newline = newline + ch;
    }    
    return newline;
}    
//строки
int main()
{
    string text = "Hello";
    cout << "Lower:" << lower(text);

    return 0;*/
    
  /*  int main()
{ 
     //input file stream -ifstream fin - file input
     ifstream fin;
     fin.open(/*путь к файлу либо его название если лежит там же где и cpp*/"file.txt");
  /*   fin open("../folder/test.txt");//относ. путь к файлу в соседней папке, .. - корневая папка
     string text;
     fin >> text;
     getline(fin, text);
     cout << text;
     fin.close();
     return 0;      
}  */
int main()
{
    ofstream fout;
    fout.open("file.txt"); // внесение изменений в файл
    ifstream fin;
    fin.open("file.txt"); //открыть файл и  для редактирования и для чтения одновременно
    
    fout <<"fuck" << endl;
    string text;
    fin >> text;
    cout >> text;
    
    fout << "hello";
    fout.close();
    fin.close();
    
    return 0;
}





