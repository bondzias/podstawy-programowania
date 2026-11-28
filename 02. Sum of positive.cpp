// https://www.codewars.com/kata/5715eaedb436cf5606000381/train/cpp

#include <vector>

int positive_sum(const std::vector<int>& vec) {
  // Your code here
  int suma = 0;
  for (int liczba : vec) {
    if (liczba > 0) {
      suma += liczba;
    }
  }
  
    return suma;
}
