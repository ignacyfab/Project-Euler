#include <iostream>
#include <string>

bool isPandigital(std::string s) {
  if (s.length() != 9)
    return false;
  std::sort(s.begin(), s.end());
  return s == "123456789";
}

int main() {
  int biggestnum = 0;
  for (int i = 9123; i <= 9876; ++i) {
    std::string a = std::to_string(i);
    std::string b = std::to_string(i * 2);
    std::string c = a + b;
    if (isPandigital(c)) {
      if (std::stoi(c) > biggestnum) {
        biggestnum = std::stoi(c);
      }
    }
  }
  std::cout << biggestnum;
  return 0;
}
