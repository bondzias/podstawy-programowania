//https://www.codewars.com/kata/56a921fa8c5167d8e7000053/train/cpp

#include <string>

bool password(const std::string &pwd) {
  if (pwd.size() < 8) {
    return false;
  }

  bool hasUpper = false;
  bool hasLower = false;
  bool hasDigit = false;

  for (char c : pwd) {
    if (c >= 'A' && c <= 'Z') {
      hasUpper = true;
    } else if (c >= 'a' && c <= 'z') {
      hasLower = true;
    } else if (c >= '0' && c <= '9') {
      hasDigit = true;
    }
  }

  return hasUpper && hasLower && hasDigit;
}
