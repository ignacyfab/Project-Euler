#include <iostream>
#include <numeric>

int main() {
  int num_product = 1;
  int den_product = 1;

  for (int d = 11; d <= 99; ++d) {
    for (int n = 10; n <= d - 1; ++n) {
      int n_tens = n / 10;
      int n_units = n % 10;
      int d_tens = d / 10;
      int d_units = d % 10;

      if (n_units == 0 && d_units == 0)
        continue;
      bool is_curious = false;
      if (n_units == d_tens && d_units != 0 && n * d_units == d * n_tens) {
        is_curious = true;
      }

      else if (n_tens == d_units && d_tens != 0 && n * d_tens == d * n_units) {
        is_curious = true;
      } else if (n_units == d_units && n_units != 0 &&
                 n * d_tens == d * n_tens) {
        is_curious = true;
      } else if (n_tens == d_tens && n_tens != 0 && d_units != 0 &&
                 n * d_units == d * n_units) {
        is_curious = true;
      }
      if (is_curious) {
        num_product *= n;
        den_product *= d;
      }
    }
  }
  int common_divisor = std::gcd(num_product, den_product);
  std::cout << (int)den_product / common_divisor;
  return 0;
}
