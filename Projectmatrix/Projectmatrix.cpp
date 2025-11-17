#include <iostream>

void fillArray(int arr[5][4], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            std::cout << "Enter element for row " << i << " column " << j << ": ";
            std::cin >> arr[i][j];
        }
}

void printArray(int arr[5][4], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            std::cout << arr[i][j] << " ";
        std::cout << std::endl;
    }
}

int main() {
    int matrix[5][4];
    fillArray(matrix, 5, 4);
    printArray(matrix, 5, 4);
}

