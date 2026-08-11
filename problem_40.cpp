#include <iostream>
#include <string>

int main() {
  std::string s;
  int i = 1;
  while (s.length() <= 1'000'000) {
    s += std::to_string(i);
    ++i;
  }
  std::cout << (s[0] - '0') * (s[9] - '0') * (s[99] - '0') * (s[999] - '0') *
                   (s[9999] - '0') * (s[99999] - '0') * (s[999999] - '0');
}
