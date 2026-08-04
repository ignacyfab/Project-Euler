#include <fstream>
#include <iostream>
#include <ranges>
#include <vector>

int main() {

  std::ifstream file("abundant_numbers.txt");
  if (!file.is_open()) {
    std::cerr << "Could not open file";
    return 1;
  }

  std::vector<int> abundant_numbers;
  int current_number;

  while (file >> current_number) {
    abundant_numbers.push_back(current_number);
  }
  file.close();

  int limit = 28123;
  std::vector<bool> can_be_written(limit + 1, false);
  for (size_t i = 0; i < abundant_numbers.size(); ++i) {
    for (size_t j = i; j < abundant_numbers.size(); ++j) {
      int sum = abundant_numbers[i] + abundant_numbers[j];
      if (sum <= limit) {
        can_be_written[sum] = true;
      } else {
        break;
      }
    }
  }

  long long total_sum = 0;
  for (int i = 1; i <= limit; ++i) {
    if (!can_be_written[i]) {
      total_sum += i;
    }
  }
  std::cout << total_sum;
  return 0;
}
