#include<iostream>
using namespace std;
const int SIZE = 5;
int main()
{
    int size  = 6;
    //cin >> size;
    int ar[size]; //= {1,2,3,4,5}; //массив обьявляется с размером
    //cout << ar << endl; // ar хранмит адрес массива в памяти
    //cout  << ar[0] << endl; // обращаться к элементам массива надо с нуля
    for(int i = 0; i < SIZE; i++){
        cin >> ar[i];//cout <<ar[i] << " "; // вывод всех элементов массива
        }
    for(int i = 0; i < SIZE; i++){
        cout << ar[i] <<  " " ;
        }
    int sum = 0;
    for(int i = 0; i < SIZE; i++){
        sum = sum + ar[i];
        }
     cout << "Sum=" << sum << endl;   
     int max = ar[0]; 
     for(int i = 1; i < SIZE; i++){
         if(ar[i] > max){
             max = ar[i];
         }
     }
     cout << "Max = " << max << endl;
     for(int i = 0; i  < SIZE - 1; i++){ // перебираем подходы
         for(int j = 0; j < SIZE  - 1; j++){ // перебор позиций
             if (ar[j] > ar[j+1]){  //
                 int swap = ar[j]; // 
                 ar[j] = ar[j+1];
                 ar[j+1] = swap;
              }   
         }
      }
      for(int i = 0; i < SIZE; i++){
          cout << ar[i] << " ";
       }
       cout << endl;       
    return 0;
}
//BUBBLE SORT
    