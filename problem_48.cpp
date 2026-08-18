#include <iostream>

int main() {

  long long modulo = 10'000'000'000LL;
  long long total_sum = 0;

  for (int k = 1; k <= 1000; ++k) {
    long long term = 1;

    for (int i = 1; i <= k; ++i) {
      term = (term * k) % modulo;
    }

    total_sum = (total_sum + term) % modulo;
  }

  std::cout << total_sum;
  return 0;
}
