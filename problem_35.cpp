#include <algorithm>
#include <iostream>
#include <string>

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
  int counter = 0;
  for (int i = 1; i < 1'000'000; ++i) {
    std::string s = std::to_string(i);
    bool is_circular = true;
    int len = s.length();

    for (int j = 0; j < len; ++j) {
      if (!checkPrime(stoi(s))) {
        is_circular = false;
        break;
      }
      std::rotate(s.begin(), s.begin() + 1, s.end());
    }
    if (is_circular) {
      counter += 1;
    }
  }

  std::cout << counter;
  return 0;
}
