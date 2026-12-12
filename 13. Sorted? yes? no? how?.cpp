//https://www.codewars.com/kata/580a4734d6df748060000045/train/cpp

#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int> &numbers) {
  bool ascending = true;
  bool descending = true;

  for (size_t i = 1; i < numbers.size(); i++) {
    if (numbers[i] < numbers[i - 1]) {
      ascending = false;
    }
    if (numbers[i] > numbers[i - 1]) {
      descending = false;
    }
  }

  if (ascending) {
    return "yes, ascending";
  }
  if (descending) {
    return "yes, descending";
  }
  return "no";
}
