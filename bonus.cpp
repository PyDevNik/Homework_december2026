#include <iostream>

int *binarySearch(int *arr, size_t size, int target) {
  int *left = arr;
  int *right = arr + size - 1;
  int *result = nullptr;

  // binary search time!
  while (left <= right) {
    int *mid = left + (right - left) / 2;
    if (*mid == target) {
      result = mid;
      right = mid - 1;
    } else if (*mid < target) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }

  return result;
}

int main() {
  size_t n;
  std::cin >> n;
  int *arr = new int[n];
  for (size_t i = 0; i < n; i++) {
    std::cin >> arr[i];
  }
  int target;
  std::cin >> target;

  int *found = binarySearch(arr, n, target); // search
  if (found != nullptr) {
    std::cout << found - arr << std::endl; // index
  } else {
    std::cout << "NULL" << std::endl;
  }

  // cleanup
  delete[] arr;

  return 0;
}
