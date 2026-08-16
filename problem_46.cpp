#include <cmath>
#include <iostream>

bool isPrime(int n) {
  if (n <= 1)
    return false;
  if (n == 2 || n == 3)
    return true;
  if (n % 2 == 0 || n % 3 == 0)
    return false;
  for (int i = 5; i * i <= n; i += 6) {
    if (n % i == 0 || n % (i + 2) == 0)
      return false;
  }
  return true;
}

int main() {
  int n = 9;
  while (true) {
    if (!isPrime(n)) {
      bool conjectureHolds = false;
      for (int k = 1; 2 * k * k < n; ++k) {
        if (isPrime(n - 2 * k * k)) {
          conjectureHolds = true;
          break;
        }
      }
      if (!conjectureHolds) {
        std::cout << n;
        break;
      }
    }

    n += 2;
  }
  return 0;
}
