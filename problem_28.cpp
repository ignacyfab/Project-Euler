#include <iostream>

int main() {
  // One can find the values of the corners by calculating n*n, n*n-n+1,
  // n*n-2*n+2, n*n-3*n+3, where n is the dimension of the square. Thus, the sum
  // of the corners of each square is 4*n*n-6*n+6

  int sum = 1;
  for (int n = 3; n <= 1001; n += 2) {
    sum += 4 * n * n - 6 * n + 6;
  }
  std::cout << sum;
  return 0;
}
