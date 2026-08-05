#include <iostream>
#include <math.h>
#include <vector>
int main() {
  int sum_nums = 0;
  for (int i = 2; i <= 354294; ++i) {
    int temp = i;
    int sum = 0;
    while (temp > 0) {
      int digit = temp % 10;
      sum += pow(digit, 5);
      temp /= 10;
    }
    if (sum == i) {
      sum_nums += i;
    }
  }

  std::cout << sum_nums;

  return 0;
}
