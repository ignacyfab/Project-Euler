#include <cmath>
#include <iostream>

bool checkPrime(int p) {
  if (p <= 1)
    return false;
  if (p == 2 || p == 3)
    return true;
  if (p % 2 == 0 || p % 3 == 0)
    return false;
  for (int i = 5; i * i <= p; i += 6) {
    if (p % i == 0 || p % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

int main() {
  int sum = 0;
  int count = 0;
  for (int i = 11; count < 11; i += 2) {
    if (checkPrime(i)) {
      bool isTruncatable = true;
      int power = std::log10(i);
      int divisor = std::pow(10, power);
      int left_temp = i;
      while (divisor >= 10) {
        left_temp = left_temp % divisor;
        if (checkPrime(left_temp) == false) {
          isTruncatable = false;
          break;
        }
        divisor = divisor / 10;
      }

      if (isTruncatable) {
        int right_temp = i;
        while (right_temp / 10 > 0) {
          right_temp = right_temp / 10;
          if (checkPrime(right_temp) == false) {
            isTruncatable = false;
            break;
          }
        }
      }
      if (isTruncatable == true) {
        sum += i;
        count++;
      }
    }
  }

  std::cout << sum;

  return 0;
}
