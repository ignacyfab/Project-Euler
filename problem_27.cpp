#include <iostream>
#include <vector>

bool checkPrime(long long p) {
  if (p <= 1)
    return false;
  if (p == 2 || p == 3)
    return true;
  if (p % 2 == 0 || p % 3 == 0)
    return false;
  for (long long i = 5; i * i <= p; i += 6) {
    if (p % i == 0 || p % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

int main() {
  int max_prime_counter = 0;
  int best_a = 0;
  int best_b = 0;
  for (int a = -1000; a <= 1000; ++a) {
    for (int b = -1000; b <= 1000; ++b) {

      int n = 0;
      int current_prime_counter = 0;

      while (checkPrime(n * n + a * n + b)) {
        current_prime_counter += 1;
        ++n;
      }

      if (current_prime_counter >= max_prime_counter) {
        max_prime_counter = current_prime_counter;
        best_a = a;
        best_b = b;
      }
    }
  }

  std::cout << best_a * best_b;
}
