#include <iostream>
#include <string>
#include <vector>

int main() {
  int target_index = 1'000'000;
  target_index -= 1;
  std::vector<int> digits = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::vector<int> factorials(10, 1);
  for (int i = 1; i < 10; ++i) {
    factorials[i] = factorials[i - 1] * i;
  }
  std::string result = "";

  for (int i = 9; i >= 0; --i) {
    int f = factorials[i];
    int idx = target_index / f;
    target_index = target_index % f;
    result += std::to_string(digits[idx]);
    digits.erase(digits.begin() + idx);
  }

  std::cout << result;
}
