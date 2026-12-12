//https://www.codewars.com/kata/529eef7a9194e0cbc1000255/train/cpp

#include <algorithm>
#include <cctype>
#include <string>

bool isAnagram(std::string test, std::string original) {
  if (test.size() != original.size()) {
    return false;
  }

  for (char &c : test) {
    c = std::tolower(c);
  }
  for (char &c : original) {
    c = std::tolower(c);
  }

  std::sort(test.begin(), test.end());
  std::sort(original.begin(), original.end());

  return test == original;
}
