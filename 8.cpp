#include <iostream>

int *createArray(int size) {
  int *arr = new int[size];
  return arr;
}

void initArray(int *arr, int size) {
  for (int i = 0; i < size; i++) {
    std::cin >> arr[i];
  }
}

int *createInitArray(int size) {
  int *arr = createArray(size);
  initArray(arr, size);
  return arr;
}

void printArray(int *arr, int size) {
  for (int i = 0; i < size; i++) {
    std::cout << arr[i] << "; ";
  }
  std::cout << std::endl;
}

void freeArray(int *arr) {
  delete[] arr;
  arr = nullptr;
}

int main() {
  int *arr;
  int N1, N2;

  std::cin >> N1;
  arr = createInitArray(N1);
  printArray(arr, N1);
  freeArray(arr); // arr is now free and nullptr #1

  std::cin >> N2;
  arr = createInitArray(N2);
  printArray(arr, N2);
  freeArray(arr); // arr is now free and nullptr #2

  return 0;
}
