#include <iostream>
#include <numeric>
#include <string>
#include <vector>
int main() {

  std::vector<int> pandigital_nums;
  for (int a = 2; a <= 9; ++a) {
    for (int b = 1234; b <= 9876; ++b) {
      std::vector<int> digits = {1, 2, 3, 4, 5, 6, 7, 8, 9};
      int product = a * b;
      std::string mmp =
          std::to_string(a) + std::to_string(b) + std::to_string(product);
      if (mmp.length() != 9)
        continue;
      for (auto c : mmp) {
        std::erase(digits, c - '0');
      }
      if (digits.empty()) {
        pandigital_nums.push_back(product);
      }
    }
  }

  for (int a = 12; a <= 98; ++a) {
    for (int b = 123; b <= 987; ++b) {
      std::vector<int> digits = {1, 2, 3, 4, 5, 6, 7, 8, 9};
      int product = a * b;
      std::string mmp =
          std::to_string(a) + std::to_string(b) + std::to_string(product);
      if (mmp.length() != 9)
        continue;
      for (auto c : mmp) {
        std::erase(digits, c - '0');
      }
      if (digits.empty()) {
        pandigital_nums.push_back(product);
      }
    }
  }

  std::sort(pandigital_nums.begin(), pandigital_nums.end());
  pandigital_nums.erase(
      std::unique(pandigital_nums.begin(), pandigital_nums.end()),
      pandigital_nums.end());

  std::cout << std::accumulate(pandigital_nums.begin(), pandigital_nums.end(),
                               0);

  return 0;
}
