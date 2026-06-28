// лабораторная работа №7
//1132246711 #2
#include <iostream>
using namespace std;

struct Matrix {
    int rows;
    int cols;
    float** data;
    
    // Constructor for a matrix 
    Matrix(int rows, int cols) : rows(rows), cols(cols) {
        data = new float* [rows];
        for (int i = 0; i < rows; ++i) {
            data[i] = new float[cols];
            for (int j = 0; j < cols; ++j) {
                data[i][j] = 0.0f; 
            }
        }
    }

    
    // sum 
    Matrix operator+(const Matrix& other) const {
        if (rows != other.rows || cols != other.cols) {
            cout << "Error: Matrix dimensions must be compatible for addition." << endl;
            return Matrix(rows, cols);
        }
        Matrix result(rows, cols);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                result.data[i][j] = data[i][j] + other.data[i][j];
            }
        }
        return result;
    }
    //sub
    Matrix operator-(const Matrix& other) const {
        if (rows != other.rows || cols != other.cols) {
            cout << "Error: Matrix dimensions must be compatible for subtraction." << endl;
            return Matrix(rows, cols);
        }
        Matrix result(rows, cols);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                result.data[i][j] = data[i][j] - other.data[i][j];
            }
        }
        return result;
    }
    // mul
    Matrix operator*(const Matrix& other) const {
        if (cols != other.rows) {
            cout << "Error: Incompatible dimensions for matrix multiplication." << endl;
            return Matrix(rows, other.cols);
        }
        Matrix result(rows, other.cols);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < other.cols; ++j) {
                result.data[i][j] = 0;
                for (int k = 0; k < cols; ++k) {
                    result.data[i][j] += data[i][k] * other.data[k][j];
                }
            }
        }
        return result;
    }
    // scalar mul
    Matrix operator*(float scalar) const {
        Matrix result(rows, cols);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                result.data[i][j] = data[i][j] * scalar;
            }
        }
        return result;
    }
};

   
// Function to get matrix input
Matrix inputMatrix(int rows, int cols) {
    Matrix matrix(rows, cols);
    cout << "Enter the matrix elements:" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matrix.data[i][j];
        }
    }
    return matrix;
}

// Function to print a matrix
void printMatrix(const Matrix& matrix) {
    cout << "Matrix:" << endl;
    for (int i = 0; i < matrix.rows; ++i) {
        for (int j = 0; j < matrix.cols; ++j) {
            cout << matrix.data[i][j] << " ";
        }
        cout << endl;
    }
}



int main() {
    // input 
    int rows1, cols1, rows2, cols2;

    cout << "Enter the number of rows for matrix 1: " << endl;
    cin >> rows1;
    cout << "Enter the number of columns for matrix 1: " << endl;
    cin >> cols1;

    Matrix matrix1(rows1, cols1);
    matrix1 = inputMatrix(rows1, cols1);
    printMatrix(matrix1);

    cout << "the number of rows for matrix 2: " << endl;
    cin >> rows2;
    cout << "Enter the number of columns for matrix 2: " << endl;
    cin >> cols2;

    Matrix matrix2(rows2, cols2);
    matrix2 = inputMatrix(rows2, cols2);
    printMatrix(matrix2);
 
    // operations
    cout << "Matrix addition: " << endl;
    printMatrix(matrix1 + matrix2);
    cout << "Matrix substraction: " << endl;
    printMatrix(matrix1 - matrix2);
    cout << "Matrix multiplication: " << endl;
    printMatrix(matrix1 * matrix2);
   
    // matrix*scalar
    float scalar;
    int matrix;
    cout << "Enter the matrix to multiply by scalar ( 1 or 2): " << endl;
    cin >> matrix;
    cout << "Enter a scalar value to multiply matrix by: ";
    cin >> scalar;
    if (matrix == 1) {
        Matrix multipliedMatrix = matrix1 * scalar;
        cout << "Matrix 1 multiplication by the scalar: " << endl;
        printMatrix(multipliedMatrix);
    }
    else if (matrix == 2) {
        Matrix multipliedMatrix = matrix2 * scalar;
        cout << "Matrix 1 multiplication by the scalar: " << endl;
        printMatrix(multipliedMatrix);
    }
    else {
        cout << "Invalid matrix choice." << endl;
    }
    return 0;
}