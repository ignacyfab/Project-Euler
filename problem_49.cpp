#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

bool checkPrime(int p) {
  if (p <= 1)
    return false;
  if (p == 2 || p == 3)
    return true;
  if (p % 2 == 0 || p % 3 == 0)
    return false;
  for (int i = 5; i * i <= p; i += 6) {
    if (p % i == 0 || p % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

template <typename... Args> bool arePermutations(Args... args) {
  std::vector<int> nums = {args...};
  if (nums.size() <= 1) {
    return true;
  }
  std::string baseline = std::to_string(nums[0]);
  std::sort(baseline.begin(), baseline.end());

  for (size_t i = 1; i < nums.size(); ++i) {
    std::string current = std::to_string(nums[i]);
    std::sort(current.begin(), current.end());

    if (current != baseline)
      return false;
  }

  return true;
}

int main() {

  for (int i = 1000; i <= 9999; ++i) {
    if (!checkPrime(i))
      continue;
    for (int step = 1; i + 2 * step <= 9999; ++step) {
      int j = i + step;
      int k = j + step;

      if (checkPrime(j) && checkPrime(k)) {
        if (arePermutations(i, j, k)) {
          if (i == 1487)
            continue;

          std::cout << std::to_string(i) + std::to_string(j) +
                           std::to_string(k);
          return 0;
        }
      }
    }
  }

  return 0;
}
