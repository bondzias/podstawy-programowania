//https://www.codewars.com/kata/59a96d71dbe3b06c0200009c/train/cpp

#include <string>

std::string generate_shape(unsigned n) {
  std::string result = "";

  for (unsigned row = 0; row < n; row++) {
    for (unsigned col = 0; col < n; col++) {
      result += '+';
    }
    if (row < n - 1) {
      result += '\n';
    }
  }

  return result;
}
