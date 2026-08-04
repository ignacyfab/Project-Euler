#include <iostream>
#include <vector>

int main() {

  std::vector<int> f1 = {1};
  std::vector<int> f2 = {1};
  std::vector<int> f3;

  int index = 2;

  while (f2.size() < 1000) {
    f3.clear();
    int carry = 0;
    for (size_t i = 0; i < f2.size(); ++i) {
      int sum = carry + f2[i];
      if (i < f1.size()) {
        sum += f1[i];
      }
      f3.push_back(sum % 10);
      carry = sum / 10;
    }
    if (carry > 0) {
      f3.push_back(carry);
    }
    f1 = f2;
    f2 = f3;
    index++;
  }
  std::cout << index;
}
