//https://www.codewars.com/kata/5b190aa7803388ec97000054/train/cpp

#include <vector>

int tram(int stops, const std::vector<int>& a, const std::vector<int>& b) {
  int current = 0;
  int maxCapacity = 0;

  for (int i = 0; i < stops; i++) {
    current -= a[i];
    current += b[i];

    if (current > maxCapacity) {
      maxCapacity = current;
    }
  }

  return maxCapacity;
}
