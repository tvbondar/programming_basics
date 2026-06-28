#include<iostream>
using namespace std;
//ФУНКЦИИ ПРОДОЛЖЕНИЕ  ПЕРЕДАЧА АРГУМЕНТОВ
//пример функции
int sqr(int a)
{
    return a*a;
}

// VOID = ПУСТОТА, Т. Е. НИЧЕГО НЕ ВОЗВРАЩАЕТ 
 void out (int* arr, int n){
     for (int i = 0; i <n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
 }   
 // проще исправлять 
   /*void sort  (int * arr, int n){    //ээээээээ
   for (int i = 0;  i < n; i++){
        for ( int j = i + 1; j < n; j++){
            if (arr[i] < arr[j]){
                int swap = arr[i];
                arr[i] = arr[j];
                arr[j] = swap;
            }    
        }    
   }     
 
 }*/
 /*void factorial (int* n) {
     if ( *n < 1){ //*указатель на адрес
         *n = 1; 
     }else {     
         int prev = *n-1;
         factorial( &prev);//адрес переменной прев.
         *n = prev * (*n);
     }    
 }*/
 // более простой вариант
void factorial (int& n) {
     if ( n < 1){ //*указатель на адрес
         n = 1; 
     }else { // либо убрать else, заменить на return;     
         int prev = n-1;
         factorial( prev);//адрес переменной прев.
         n = prev*n;
     }    
 }
 
int main ()
{
//по адресу
    int n =4;
    cout << "n=" << n << endl; 
    factorial (n);
    cout << "n!=" << n << endl;
    // си подобные предполагают работу с памятью
    // примитивы передаются по значению , сложное по адресу
    //пример функции передача аргументов происходит по адресу либо с помощью копии 
    /*int a = 2;
    int b = 3;
    cout << "a= " << a << "b = " << b << endl;
    a = b+1;//  по значению
    cout << "a= " << a << "b = " << b << endl;
    a= b++;//по адресу
    cout << "a= " << a << "b = " << b << endl;
    a= ++b;
    cout << "a= " << a << "b = " << b << endl;
    a = ++b + b++;
    cout << "a= " << a << "b = " << b << endl;
   // a=sqr(a);
   // cout << "a^2 " << sqr(a) << "a = " << a << endl;
    */
   // int n = 5;
   // int* arr = new int [n] {2, 1 , 5, 3, 4};
    
    // вывод массива 
   // out (arr, n);
    
       // сортировка 
    //sort(arr, n);
    
    /*for (int i = 0;  i < n; i++){
        for ( int j = i + 1; j < n; j++){
            if (arr[i] < arr[j]){
                int swap = arr[i];
                arr[i] = arr[j];
                arr[j] = swap;
            }    
        }    
    }*/
     // вывод массива 
  //  out (arr, n);
    return 0;
}    