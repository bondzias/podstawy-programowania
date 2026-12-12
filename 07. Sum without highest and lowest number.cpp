//https://www.codewars.com/kata/576b93db1129fcf2200001e6/train/cpp

#include <vector>

int sum(const std::vector<int>& numbers) {
  if (numbers.size() < 3) {
    return 0;
  }

  int total = 0;
  int minVal = numbers[0];
  int maxVal = numbers[0];

  for (int x : numbers) {
    total += x;

    if (x < minVal) {
      minVal = x;
    }
    if (x > maxVal) {
      maxVal = x;
    }
  }

  return total - minVal - maxVal;
}
