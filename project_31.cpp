#include <iostream>
#include <ranges>
#include <vector>

int main() {

  std::vector<int> coins = {1, 2, 5, 10, 20, 50, 100, 200};
  const int target = 200;
  std::vector<int> ways(target + 1, 0);
  ways[0] = 1;
  for (auto coin : coins) {
    for (int i : std::views::iota(coin, target + 1)) {
      ways[i] += ways[i - coin];
    }
  }

  std::cout << ways[200];

  return 0;
}
