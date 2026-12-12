//https://www.codewars.com/kata/56541980fa08ab47a0000040/train/cpp

#include <string>

class Printer {
public:
  static std::string printerError(const std::string &s) {
    int errors = 0;

    for (char c : s) {
      if (c < 'a' || c > 'm') {
        errors++;
      }
    }

    return std::to_string(errors) + "/" + std::to_string(s.size());
  }
};
