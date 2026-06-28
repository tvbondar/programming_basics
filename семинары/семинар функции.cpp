#include<iostream>
using namespace std;
//ФУНКЦИИ
int factorial(int n)
{    //тело
    int f = 1;
    for (int i  = 1; i <=n; i++)
    {
        f =f * i;//f*=i;
    }     
    return f;//вщзврат результата
}
int factRecursive(int n) //stack - особое место в памяти
{                        //an =a0 + n*d or an = an-1 + d
    if (n<1)
        return 1;
    return factRecursive(n - 1)*n;
}
int a_nRec(int n, int a_0, int d) //рекурсия связана со стеком
{
    if (n == 0)
        return a_0;
    return a_nRec(n - 1, a_0, d) +d;    
}


int a_nFormula(int n, int a_0, int d)
{
    return a_0 + n *d;
}

int fibRec(int n)
{
    if (n < 2)
        return 1;
    return  fibRec(n-1) + fibRec(n-2);
}        
int fib(int n)
{
    int f = 1, f_1 = 1, f_2 = 1;
    for (int i = 2;  i <= n; i++)
    {
        f = f_1 + f_2;
        f_2 = f_1;
        f_1 = f;
    }
    return f;
}       
int main()
{
    //итерация?
    cout << "Input n " ;
    int n;
    cin >> n;
    //cout << "Input k ";
    //int k;
    //cin  >> k;
 //   cout << "Factorial " << n << "=" << factorial(n) << endl; //функции
    int a_0 = 0, d = 2;
    for (int i = 0; i <= n; i++)
    {
        cout << "fib " << i << fibRec(i) << endl;    
    }   
   return 0;
}
//bubble sort 
//quick sort