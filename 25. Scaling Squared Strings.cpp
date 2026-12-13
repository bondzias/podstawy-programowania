//https://www.codewars.com/kata/56ed20a2c4e5d69155000301/train/cpp

#include <sstream>
#include <string>

class ScalingSqStrings {
public:
  static std::string scale(const std::string &strng, int k, int n) {
    if (strng.empty()) {
      return "";
    }

    std::stringstream ss(strng);
    std::string line;
    std::string result;

    while (std::getline(ss, line, '\n')) {
      std::string scaledLine;
      for (char c : line) {
        scaledLine += std::string(k, c);
      }
      for (int i = 0; i < n; i++) {
        result += scaledLine + '\n';
      }
    }

    if (!result.empty()) {
      result.pop_back();
    }

    return result;
  }
};
