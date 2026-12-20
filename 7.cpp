#include <iostream>

// Напишете програма, която създава двумерен динамичен масив от тип int.
// Напишете функция, която извежда съответната матрица в конзолата.
// Направете две функции sumByRow и sumByCol, които връщат
// от своя страна едномерен масив със съответните сборове на редове и колони.

void printMatrix(int **matrix, size_t rows, size_t cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      std::cout << matrix[i][j] << " ";
    }
    std::cout << std::endl;
  }
}
int *sumByRow(int **matrix, size_t rows, size_t cols) {
  int *result = new int[rows];
  for (int i = 0; i < rows; i++) {
    int sum = 0;
    for (int j = 0; j < cols; j++) {
      sum += matrix[i][j];
    }
    result[i] = sum;
  }
  return result;
}

int *sumByCol(int **matrix, size_t rows, size_t cols) {
  int *result = new int[cols];
  // oh no this cycles would cause cache misses maybe
  for (int j = 0; j < cols; j++) {
    int sum = 0;
    for (int i = 0; i < rows; i++) {
      sum += matrix[i][j];
    }
    result[j] = sum;
  }
  return result;
}

int main() {
  size_t rows = 3;
  size_t cols = 3;
  int **matrix = new int *[rows]; // 3x3
  for (int k = 0; k < rows; k++) {
    matrix[k] = new int[cols];
  }

  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      std::cout << "Input matrix[" << i << "][" << j << "]: ";
      std::cin >> matrix[i][j];
    }
  }

  printMatrix(matrix, rows, cols);

  int *rowSum = new int[rows];
  rowSum = sumByRow(matrix, rows, cols);
  std::cout << "Row Sum: ";
  for (int i = 0; i < rows; i++) {
    std::cout << rowSum[i] << " ";
  }
  std::cout << std::endl;

  int *colSum = new int[cols];
  colSum = sumByCol(matrix, rows, cols);
  std::cout << "Col sum: ";
  for (int j = 0; j < cols; j++) {
    std::cout << colSum[j] << " ";
  }
  std::cout << std::endl;

  // cleanup
  delete[] rowSum;
  delete[] colSum;
  for (int j = 0; j < rows; j++) {
    delete[] matrix[j]; // delete each row
  }
  delete[] matrix;

  return 0;
}
