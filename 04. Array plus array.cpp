// https://www.codewars.com/kata/5a2be17aee1aaefe2a000151/train/cpp

#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
  int suma = 0;
  
  for (int liczba : a) {
    suma += liczba;
  }
  
  for (int liczba : b) {
    suma += liczba;
  }
  return suma;
}
