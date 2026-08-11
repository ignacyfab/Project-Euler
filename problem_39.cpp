#include <iostream>

int main() {

  int max_solutions = 0;
  int best_p = 0;

  for (int p = 2; p <= 1000; p += 2) {
    int solutions = 0;
    for (int a = 1; a < p / 3; ++a) {
      int numerator = p * p - 2 * p * a;
      int denominator = 2 * (p - a);
      if (numerator % denominator == 0) {
        solutions++;
      }
    }
    if (solutions > max_solutions) {
      max_solutions = solutions;
      best_p = p;
    }
  }
  std::cout << best_p;
  return 0;
}
