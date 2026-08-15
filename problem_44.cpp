#include <cmath>
#include <iostream>

bool is_Pentagonal(long long x) {
  return std::floor((1.0 + std::sqrt(1.0 + 24.0 * x)) / 6.0) ==
         (1.0 + std::sqrt(1.0 + 24.0 * x)) / 6.0;
}

int main() {
  bool found = false;
  long long k = 2;
  while (!found) {
    long long pk = k * (3 * k - 1) / 2;
    for (long long j = k - 1; j > 0; --j) {
      long long pj = j * (3 * j - 1) / 2;
      if (is_Pentagonal(pk - pj) && is_Pentagonal(pk + pj)) {
        found = true;
        std::cout << pk - pj << '\n';
        break;
      }
    }
    k++;
  }

  return 0;
}
