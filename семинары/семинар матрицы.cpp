#include<iostream>
using namespace std;
int main()
{
    //int ar[SIZE] = {1,2,3,4,5,6};
    //cout << ar;
   /* int n;
    cout << "Input array size: ";
    cin >> n;
    int * ar = new int [n];
    for (int i = 0; i<n; i++)
    {
        cout << "Input ar[" << i << "]: ";
        cin >> ar[i];
    }
    for(int i = 0; i < n; i++)
    {
        cout << ar[i]<< " " ;
    }   */
   /* int w, h;
    cout << "Input matrix size (w,h): ";
    cin >> w >> h;
    int ** matrix = new int*[h];
    for (int i = 0; i < h; i++) // ввод матрицы из консоли
   {    
       matrix[i] = new int[w];
       cout << "Input " << i + 1 << "row: ";
       for (int j = 0; j < w; j++)
       {
           cin >> matrix [i][j];
       }
   }
    cout << " Output: " << endl; 
    for (int i = 0; i < h; i++) // ввод матрицы из консоли
   {    
       for (int j = 0; j < w; j++)
       {
           cout << matrix [i][j] << " " ;
       }
       cout << endl;
   } */
   //Введем массив и по нему сформируем матрицу из послед. сдвигов
   int n;
   cout << "Input n ";
   cin >> n;
   int **matrix = new int *[n];
   matrix [0] = new int [n]; //выделим память для первой строки
   for (int i = 0; i<n; i++) // введем массив в первую строку матрицы
   {
        cin >> matrix[0][i];
       
   }
   //сделаем сдвигг для всех строк после 1
  for (int i = 1; i<n; i++)
  {
      matrix[i] = new int [n];
       for(int j = 0; j < n - 1; j++)
       {
           matrix[i][j] = matrix[i-1][j+1];
       }
       matrix[i][n-1] = matrix[i-1][0];
  } //вывод матрицы
  cout << " Output: " << endl; 
    for (int i = 0; i < n; i++) // ввод матрицы из консоли
   {    
       for (int j = 0; j < n; j++)
       {
           cout << matrix [i][j] << " " ;
       }
       cout << endl;
   }    
   return 0;
}
//BUBBLE SORT
    