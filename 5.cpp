#include <iostream>

// Да се напише функция, която по даден масив от дробни числа
// (и неговият размер) намира индекса на последния негов елемент,
// който е равен на средното аритметично от неговите съседни елементи
// (крайните елементи имат само по един съседен).
// Ако такъв елемент не съществува, да се връща 1.

float findIndexofAvg(float *arr, size_t size) {
  // e.g. [1,2,3,4,5]
  // 1. 1           == 2?
  //    arr[0]      == arr[1]?
  // 2. 2           == (1 + 3) / 2?
  // 3. 3           == (2 + 4) / 2?
  // 4. 4           == (3 + 5) / 2?
  //    arr[i]      == (arr[i-1] + arr[i+1]) / 2
  //                    for i in [1..size - 2]
  // 5. 5           == 4?
  //    arr[size - 1] == arr[size - 2]
  if (size <= 1) { // edge case
    return 1;
  }

  float lastAvg = 1;

  if (arr[0] == arr[1]) { // situation #1
    lastAvg = 0;
  }

  for (size_t i = 1; i < size - 1; i++) {
    if (arr[i] == (arr[i - 1] + arr[i + 1]) / 2) { // situation #2
      lastAvg = i;
    }
  }

  if (arr[size - 1] == arr[size - 2]) { // situation #3
    lastAvg = size - 1;
  }

  return lastAvg; // index
}
int main() {
  float *arr = new float[5];
  for (int j = 0; j < 5; j++) {
    std::cin >> arr[j];
  }

  std::cout << findIndexofAvg(arr, 5);

  // cleanup
  delete[] arr;

  return 0;
}
