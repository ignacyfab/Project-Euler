#include <iostream>

int count_distinct_prime_factors(long long n) {
  int count = 0;
  for (long long i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      count++;
      while (n % i == 0) {
        n /= i;
      }
    }
  }
  if (n > 1) {
    count++;
  }
  return count;
}

int main() {
  for (long long i = 2;; ++i) {
    if (count_distinct_prime_factors(i) == 4 &&
        count_distinct_prime_factors(i + 1) == 4 &&
        count_distinct_prime_factors(i + 2) == 4 &&
        count_distinct_prime_factors(i + 3) == 4) {
      std::cout << i;
      break;
    }
  }
  return 0;
}
