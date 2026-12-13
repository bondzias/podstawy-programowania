//https://www.codewars.com/kata/592edfda5be407b9640000b2/train/cpp

#include <string>
#include <vector>

using namespace std;

class Kata {
public:
  static string Decode(vector<int> code, int n) {
    string key = to_string(n);
    string result;

    for (size_t i = 0; i < code.size(); i++) {
      int digit = key[i % key.size()] - '0';
      int letterNum = code[i] - digit;
      result += static_cast<char>('a' + letterNum - 1);
    }

    return result;
  }
};
