//https://www.codewars.com/kata/563089b9b7be03472d00002b/train/cpp

#include <algorithm>
#include <vector>

std::vector<int> remove_values(std::vector<int> integers, std::vector<int> values) {
  std::vector<int> result;

  for (int x : integers) {
    if (std::find(values.begin(), values.end(), x) == values.end()) {
      result.push_back(x);
    }
  }

  return result;
}
