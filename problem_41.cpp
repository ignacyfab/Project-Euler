#include <iostream>
#include <string>

bool isPrime(int p) {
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

bool isPandigital(std::string s) {
  if (s.length() != 7)
    return false;
  std::sort(s.begin(), s.end());
  return s == "1234567";
}

int main() {
  int biggest_panprime = 0;
  for (int i = 1111111; i <= 9999999; i += 2) {
    std::string s = std::to_string(i);
    if (isPandigital(s) && isPrime(i)) {
      if (i > biggest_panprime) {
        biggest_panprime = i;
      }
    }
  }
  std::cout << biggest_panprime;
}
