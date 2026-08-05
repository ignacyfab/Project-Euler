#include <algorithm>
#include <iostream>
#include <math.h>
#include <vector>

template <typename T> std::vector<T> removeDuplicates(std::vector<T> vec) {
  std::sort(vec.begin(), vec.end());
  vec.erase(std::unique(vec.begin(), vec.end()), vec.end());

  return vec;
}

std::pair<int, int> normalizeBase(int a, int b) {
  for (int root = 2; root * root <= a; ++root) {
    int temp = root;
    int power = 1;
    while (temp < a) {
      temp *= root;
      power++;
    }
    if (temp == a) {
      return {root, power * b};
    }
  }
  return {a, b};
}

int main() {

  std::vector<std::pair<int, int>> sequence;
  for (int a = 2; a <= 100; ++a) {
    for (int b = 2; b <= 100; ++b) {
      sequence.push_back(normalizeBase(a, b));
    }
  }

  auto sequence_cleaned = removeDuplicates(sequence);
  std::cout << sequence_cleaned.size();

  return 0;
}
