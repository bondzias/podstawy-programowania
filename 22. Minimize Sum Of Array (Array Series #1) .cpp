//https://www.codewars.com/kata/5a523566b3bfa84c2e00010b/train/cpp

#include <vector>
#include <algorithm>

int minSum(const std::vector<int> &passed) {
std::vector<int> nums = passed;
std::sort(nums.begin(), nums.end());
  
  int sum = 0;
  size_t n = nums.size();
  
  for (size_t i = 0; i < n / 2; i++) {
    sum += nums[i] * nums[n - 1 - i];
  }
  
  return sum;

}
