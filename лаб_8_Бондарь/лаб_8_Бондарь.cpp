// лаб_8_Бондарь
//вариант 2
// 1132246711
#include <iostream>
using namespace std;

struct Matrix {
    int rows;
    int cols;
    float** data;
    Matrix* next;  // Pointer

    // Constructor
    Matrix(int rows, int cols) : rows(rows), cols(cols), next(nullptr) {
        data = new float* [rows];
        for (int i = 0; i < rows; ++i) {
            data[i] = new float[cols];
            for (int j = 0; j < cols; ++j) {
                data[i][j] = 0.0f;
            }
        }
    }

    // Sum
    Matrix operator+(const Matrix other) const{
        if (rows != other.rows || cols != other.cols) {
            std::cout << "Error: Matrix dimensions must be compatible for addition." << std::endl;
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
    // Sub 
    Matrix operator-(const Matrix other) const {
        if (rows != other.rows || cols != other.cols) {
            std::cout << "Error: Matrix dimensions must be compatible for subtraction." << std::endl;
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
    // Mul
    Matrix operator*(const Matrix other) const {
        if (cols != other.rows) {
            std::cout << "Error: Incompatible dimensions for matrix multiplication." << std::endl;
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

// Function to add a matrix to the list
void addMatrix(Matrix*& head, int rows, int cols) { // head передается по ссылке. Это позволяет функции addMatrix изменять значение head вне функции. Без этого head в main не обновится
    Matrix* newMatrix = new Matrix(rows, cols); //указатель на адрес в памяти где будет храниться новая матрица
    if (!head) { // if head = nullptr - newmatrix is the head
        head = newMatrix;
    }
    else {
        Matrix* current = head; //указатель current, используется для перемещения по списку
        while (current->next) { //указатель next указывает на следующую матрицу в списке, если current->next равен nullptr, это последняя матрица в списке
            current = current->next;
        }
        current->next = newMatrix;
    }
    
}

// Function to print a matrix
// const - функция не изменяет матрицу
// & - работаем с исходным объектом, а не копией
void printMatrix(const Matrix &matrix) {
    cout << "Matrix (" << matrix.rows << "x" << matrix.cols << "):" << endl;
    for (int i = 0; i < matrix.rows; ++i) {
        for (int j = 0; j < matrix.cols; ++j) {
            cout << matrix.data[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}
// Function to print all matrices in the list
void printMatrixList(const Matrix* head) {
    const Matrix* current = head; //указатель для перемещения по списку, const означает, что данные не должны меняться внутри функции
    int matrix_number = 1;
    while (current) {
        cout << "Matrix " << matrix_number++ << endl;
        printMatrix(*current);  // Разыменовываем указатель current, получая доступ к объекту Matrix
        current = current->next;
    }
}

// Function to remove a matrix at given index (in this case, index is 1)
Matrix removeMatrix(Matrix*& head, int index) {
    if (!head) {
        cout << "Empty List" << endl;
        return Matrix(0, 0);  
    }
    if (index == 0) {  
        Matrix* temp = head;
        head = head->next;
        Matrix removedMatrix = *temp;
        delete temp;
        return removedMatrix;
    }
    Matrix* current = head;
    Matrix* previous = nullptr;
    int currentIndex = 0;
    while (current && currentIndex < index) { 
        previous = current;
        current = current->next;
        currentIndex++;
    }
    if (!current) {
        cout << "Matrix with given index not found" << endl;
        return Matrix(0, 0);  
    }
    Matrix removedMatrix = *current;
    previous->next = current->next;
    delete current;
    return removedMatrix;
}

// Function to free memory given to the list
//& перед head, head передается по ссылке, head = nullptr когда список очищен, 
// Без этого head в main не обновится, и будет указывать на освобожденную память
void clearMatrixList(Matrix*& head) { 
    while (head) {
        Matrix* temp = head;
        head = head->next;
        delete temp;
    }
}


// Function to add all matrices in the list together
Matrix sumOfAllMatrices(const Matrix* head) {
    if (!head) {
        return Matrix(0, 0); 
    }
    Matrix result(head->rows, head->cols); //матрица result с размерами первой матрицы в списке
    const Matrix* current = head;
    while (current) {
        if (result.rows != current->rows || result.cols != current->cols) { //проверяется, что размеры current соответствуют размерам resul
            cout << "Error: Matrices in the list have incompatible dimensions." << endl;
            return Matrix(0, 0); 
        }
        result = result + *current;
        current = current->next;
    }
    return result;
}

// Function to calculate the average matrix
Matrix averageOfAllMatrices(const Matrix* head) {
    if (!head) {
        return Matrix(0, 0);
    }
    int matrixCount = 0;
    Matrix sumMatrix(head->rows, head->cols);
    const Matrix* current = head;
    while (current) {
        if (sumMatrix.rows != current->rows || sumMatrix.cols != current->cols) { // проверка  размеров  current и sumMatrix на совпадение
            cout << "Error: Matrices in the list have incompatible dimensions." << endl;
            return Matrix(0, 0); 
        }
        sumMatrix = sumMatrix + *current;
        matrixCount++;
        current = current->next;
    }
    if (matrixCount > 0) {
        return sumMatrix * (1.0f / matrixCount);  

    }
    else {
        return Matrix(0, 0);
    }
}

// Function to calculate the length list
int listLength(const Matrix* head) {
    int count = 0;
    const Matrix* current = head;
    while (current) {
        count++;
        current = current->next;
    }
    return count;
}

int main() {
    Matrix* matrixList = nullptr;

    addMatrix(matrixList, 3, 3);
    addMatrix(matrixList, 3, 3);
    addMatrix(matrixList, 3, 3);

    matrixList->data[0][0] = 1.1f;
    matrixList->data[0][1] = 2.2f;
    matrixList->data[0][2] = 3.3f;
    matrixList->data[1][0] = 4.4f;
    matrixList->data[1][1] = 5.5f;
    matrixList->data[1][2] = 6.6f;
    matrixList->data[2][0] = 7.7f;
    matrixList->data[2][1] = 8.8f;
    matrixList->data[2][2] = 9.9f;

    matrixList->next->data[0][0] = 10.1f;
    matrixList->next->data[0][1] = 11.2f;
    matrixList->next->data[0][2] = 12.3f;
    matrixList->next->data[1][0] = 13.4f;
    matrixList->next->data[1][1] = 14.5f;
    matrixList->next->data[1][2] = 15.6f;
    matrixList->next->data[2][0] = 16.7f;
    matrixList->next->data[2][1] = 17.8f;
    matrixList->next->data[2][2] = 18.9f;

    matrixList->next->next->data[0][0] = 19.1f;
    matrixList->next->next->data[0][1] = 20.2f;
    matrixList->next->next->data[0][2] = 21.3f;
    matrixList->next->next->data[1][0] = 22.4f;
    matrixList->next->next->data[1][1] = 23.5f;
    matrixList->next->next->data[1][2] = 24.6f;
    matrixList->next->next->data[2][0] = 25.7f;
    matrixList->next->next->data[2][1] = 26.8f;
    matrixList->next->next->data[2][2] = 27.9f;


    printMatrixList(matrixList);

    cout << "Sum of all matrices: " << endl;
    Matrix sumMatrix = sumOfAllMatrices(matrixList); 
    printMatrix(sumMatrix); 

    cout << "Average of all matrices: " << endl;
    Matrix averageMatrix = averageOfAllMatrices(matrixList); 
    printMatrix(averageMatrix); 

    int length = listLength(matrixList);
    cout << "Length of the list: " << length << endl;

    Matrix removedMatrix = removeMatrix(matrixList, 1); 
    cout << "Removed Matrix:" << endl;
    printMatrix(removedMatrix);

    cout << "Matrix List after removal:" << endl;
    printMatrixList(matrixList);
    clearMatrixList(matrixList);
    return 0;
}
