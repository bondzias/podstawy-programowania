//https://www.codewars.com/kata/51f2b4448cadf20ed0000386/train/cpp

#include <string>

std::string replaceAll(std::string str) {
  size_t pos = str.find('#');
  if (pos != std::string::npos) {
    return str.substr(0, pos);
  }
  return str;
}
