
//лабораторная работа №3 задание 4
// 1132246711
#include <iostream>
using namespace std;
int main()
{
	int x, i, j, sum = 0, max = 0, min = 9999999;
	cout << "Input matrix size for two square matrix (x): ";
	cin >> x ;
	int** matrix1 = new int* [x];
	for (int i = 0; i < x; i++) 
	{
		matrix1[i] = new int[x];
		cout << "Input " << i + 1 << "row matrix1: ";
		for (int j = 0; j < x; j++)
		{
			cin >> matrix1[i][j];
		}
	}
	cout << "matrix1: " << endl;
	for (int i = 0; i < x; i++)
	{
		for (int j = 0; j < x; j++)
		{
			cout << matrix1[i][j] << " ";
		}
		cout << endl;
	}
	int** matrix2 = new int* [x];
	for (int i = 0; i < x; i++)
	{
		matrix2[i] = new int[x];
		cout << "Input " << i + 1 << " row matrix2: ";
		for (int j = 0; j < x; j++)
		{
			cin >> matrix2[i][j];
		}
	}
	cout << "matrix2: " << endl;
	for (int i = 0; i < x; i++)
	{
		for (int j = 0; j < x; j++)
		{
			cout << matrix2[i][j] << " ";
		}
		cout << endl;
	}
	//Сумма двух матриц, ее максимум и минимум
	int** matrix3 = new int* [x];
	for (i = 0; i < x; ++i) 
	{
		matrix3[i] = new int[x];
		for (j = 0; j < x; ++j) 
		{
			matrix3[i][j] = matrix1[i][j] + matrix2[i][j];
			if (max < matrix3[i][j]) 
			{
				max = matrix3[i][j];
			}
			if (min > matrix3[i][j]) 
			{
				min = matrix3[i][j];
			}
		}
	}
	// Сумма значений матрицы 3
	for (i = 0; i < x; ++i) {
		for (j = 0; j < x; ++j) 
		{
			sum = sum + matrix3[i][j];
		}
	}
	cout << "Sum of two matrix: " << endl;
	for (i = 0; i < x; ++i) 
	{
		for (j = 0; j < x; ++j)
		{
			cout << matrix3[i][j] << "  ";
		}
		cout << endl;
	}
	cout << "Maximum: " << max << endl;
	cout << "Minimum: " << min << endl;
	cout << "Sum: " << sum << endl;

	return 0;
}
	
