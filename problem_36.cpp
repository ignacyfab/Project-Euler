#include <iostream>
#include <string>

bool isPalindrom(const std::string &s) {
  std::string reversed_s = s;
  std::reverse(reversed_s.begin(), reversed_s.end());
  return s == reversed_s;
}

int main() {
  int sum = 0;

  for (int i = 1; i < 1'000'000; ++i) {
    std::string decimalString = std::to_string(i);
    std::string binaryString = std::format("{:b}", i);
    if (isPalindrom(decimalString) && isPalindrom(binaryString)) {
      sum += i;
    }
  }

  std::cout << sum;

  return 0;
}
