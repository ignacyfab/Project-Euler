#include <cmath>
#include <iostream>

bool is_Pentagonal(long long x) {
  return std::floor((1.0 + std::sqrt(1.0 + 24.0 * x)) / 6.0) ==
         (1.0 + std::sqrt(1.0 + 24.0 * x)) / 6.0;
}

bool is_Hexagonal(long long x) {
  return std::floor((1.0 + std::sqrt(1.0 + 8.0 * x)) / 4.0) ==
         (1.0 + std::sqrt(1.0 + 8.0 * x)) / 4.0;
}

int main() {

  bool found = false;
  long long n = 286;

  while (!found) {
    if (is_Pentagonal(n * (n + 1) / 2) && is_Hexagonal(n * (n + 1) / 2)) {
      found = true;
      std::cout << n * (n + 1) / 2;
      break;
    }

    n++;
  }

  return 0;
}
