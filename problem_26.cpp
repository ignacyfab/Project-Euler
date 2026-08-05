#include <iostream>
#include <vector>

int getCycleLength(int d) {
  std::vector<int> seen_remainders(d, 0);
  int remainder = 1;
  int position = 1;

  while (remainder != 0 && seen_remainders[remainder] == 0) {
    seen_remainders[remainder] = position;
    remainder = (remainder * 10) % d;
    ++position;
  }
  if (remainder == 0) {
    return 0;
  }

  return position - seen_remainders[remainder];
}

int main() {

  int max_length = 0;
  int best_d = 0;

  for (int d = 999; d > 1; --d) {
    if (max_length >= d)
      break;
    int current_length = getCycleLength(d);
    if (current_length >= max_length) {
      max_length = current_length;
      best_d = d;
    }
  }

  std::cout << best_d;
}
