#include <iostream>

using namespace std;

int main() {
    const int MAX_DIM = 5;
    int matrix[MAX_DIM][MAX_DIM];
    int rows, cols;

    cout << "Enter number of rows (1-5): ";
    cin >> rows;
    cout << "Enter number of columns (1-5): ";
    cin >> cols;

    // Validate matrix dimensions
    if (rows < 1 || rows > MAX_DIM || cols < 1 || cols > MAX_DIM) {
        cout << "Rows and columns must be between 1 and " << MAX_DIM << "." << endl;
        return 1;
    }

    cout << "Enter elements for a " << rows << "x" << cols << " matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    // Display original matrix
    cout << endl << "Original Matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // Display transposed matrix
    cout << endl << "Transposed Matrix:" << endl;
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            cout << matrix[j][i] << " ";
        }
        cout << endl;
    }

    // Check square matrix and compute main diagonal trace
    cout << endl;
    if (rows == cols) {
        cout << "This matrix is a square matrix." << endl;
        cout << "Main diagonal sum = ";

        int diagonal_sum = 0;
        for (int i = 0; i < rows; i++) {
            cout << matrix[i][i];
            diagonal_sum += matrix[i][i];
            if (i < rows - 1) {
                cout << " + ";
            }
        }
        cout << " = " << diagonal_sum << endl;
    } else {
        cout << "This matrix is not a square matrix." << endl;
    }

    return 0;
}
