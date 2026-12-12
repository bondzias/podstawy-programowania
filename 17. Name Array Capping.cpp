//https://www.codewars.com/kata/5356ad2cbb858025d800111d/train/cpp

#include <cctype>
#include <string>
#include <vector>

std::vector<std::string> capMe(const std::vector<std::string>& strings) {
  std::vector<std::string> result = strings;

  for (std::string& word : result) {
    if (!word.empty()) {
      word[0] = std::toupper(word[0]);
      for (size_t i = 1; i < word.size(); i++) {
        word[i] = std::tolower(word[i]);
      }
    }
  }

  return result;
}
