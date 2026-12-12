//https://www.codewars.com/kata/56cd44e1aa4ac7879200010b/train/cpp

#include <string>

bool is_uppercase(const std::string &s) {
  for (char c : s) {
    if (c >= 'a' && c <= 'z') {
      return false;
    }
  }
  return true;
}
