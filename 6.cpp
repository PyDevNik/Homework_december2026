#include <iostream>

// Да се напише функция, която по даден масив от цели числа (и неговият размер)
// и цяло число n, премахва от масива всички срещания на даденото число.
// Ако има премахнати елементи, функцията връща true,
// в противен случай, ако елементът със стойност n не се среща в дадения масив,
// функцията връща false.

bool findAndDelete(int *arr, size_t &size, int N) {
  bool found = false;
  for (size_t i = 0; i < size; i++) {
    if (arr[i] == N) {
      found = true;
      // delete logic
      // oh no its O(n) im crying but we're supposed
      // to use array here, not linked lists or smth :(
      // btw it'd have done it in O(1)
      for (int j = i; j < size - 1; j++) {
        arr[j] = arr[j + 1];
      }
      size--;
      i--;
    }
  }
  return found;
}
int main() {
  int *arr = new int[5];
  for (int i = 0; i < 5; i++) {
    std::cin >> arr[i];
  }
  int N;
  std::cin >> N;

  size_t s = 5; // debug
  std::cout << std::boolalpha << findAndDelete(arr, s, N) << std::endl;

  for (int j = 0; j < s; j++) {
    std::cout << arr[j] << ",";
  }

  // cleanup
  delete[] arr;

  return 0;
}
