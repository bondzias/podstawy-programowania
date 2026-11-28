// https://www.codewars.com/kata/576bb71bbbcf0951d5000044/train/cpp

#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
if (input.empty()) {
  return {};
} 
  
  int ile_dodatnich = 0;
  int suma_ujemnych = 0;
  
  for (int x : input) {
    if (x > 0) {
      ile_dodatnich++;
      } else if (x < 0) {
      suma_ujemnych += x;
    }
      
    }
return {ile_dodatnich, suma_ujemnych};
  }
