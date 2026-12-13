//https://www.codewars.com/kata/63f3c61dd27f3c07cc7978de/train/cpp

#include <string>

std::string compare(unsigned short a, unsigned short b) {
  int a1 = a / 10;
  int a2 = a % 10;
  int b1 = b / 10;
  int b2 = b % 10;

  if ((a1 == b1 && a2 == b2) || (a1 == b2 && a2 == b1)) {
    return "100%";
  }

  if (a1 == b1 || a1 == b2 || a2 == b1 || a2 == b2) {
    return "50%";
  }

  return "0%";
}
