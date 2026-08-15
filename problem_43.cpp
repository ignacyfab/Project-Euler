#include <algorithm>
#include <iostream>
#include <string>

int main() {
  long long sum = 0;

  std::string s = "1023456789";
  do {

    if (std::stoi(s.substr(1, 3)) % 2 != 0)
      continue;
    if (std::stoi(s.substr(2, 3)) % 3 != 0)
      continue;
    if (std::stoi(s.substr(3, 3)) % 5 != 0)
      continue;
    if (std::stoi(s.substr(4, 3)) % 7 != 0)
      continue;
    if (std::stoi(s.substr(5, 3)) % 11 != 0)
      continue;
    if (std::stoi(s.substr(6, 3)) % 13 != 0)
      continue;
    if (std::stoi(s.substr(7, 3)) % 17 != 0)
      continue;
    sum += std::stoll(s);

  } while (std::next_permutation(s.begin(), s.end()));

  std::cout << sum;
  return 0;
}
