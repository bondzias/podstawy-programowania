// https://www.codewars.com/kata/5583090cbe83f4fd8c000051/train/cpp

#include <vector>
std::vector<int> digitize(unsigned long n) {
  if (n == 0) {
    return {0};
  }

  std::vector<int> digits;

  while (n > 0) {
    digits.push_back(n % 10);
    n = n / 10;
  }

  return digits;
}
