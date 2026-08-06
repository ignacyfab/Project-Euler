#include <iostream>
#include <numeric>
#include <string>
#include <vector>

long long factorial(int n) {
  long long factorial = 1;
  for (int i = 1; i <= n; ++i) {
    factorial *= i;
  }
  return factorial;
}

int main() {
  std::vector<int> curious_numbers;

  for (int i = 3; i < 1'000'000; ++i) {
    int factorial_sum = 0;
    std::string s = std::to_string(i);
    for (auto c : s) {
      auto d = c - '0';
      factorial_sum += factorial(d);
    }
    if (factorial_sum == i) {
      curious_numbers.push_back(i);
    }
  }
  std::cout << std::accumulate(curious_numbers.begin(), curious_numbers.end(),
                               0);
  return 0;
}
