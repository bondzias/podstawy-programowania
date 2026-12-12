//https://www.codewars.com/kata/5601409514fc93442500010b/train/cpp

#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
  int sum = yourPoints;

  for (int points : classPoints) {
    sum += points;
  }

  double average = static_cast<double>(sum) / (classPoints.size() + 1);
  return yourPoints > average;
}
