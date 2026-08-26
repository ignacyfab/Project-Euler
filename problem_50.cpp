#include <iostream>
#include <vector>

bool checkPrime(long long p) {
  if (p <= 1)
    return false;
  if (p == 2 || p == 3)
    return true;
  if (p % 2 == 0 || p % 3 == 0)
    return false;
  for (long long i = 5; i * i <= p; i += 6) {
    if (p % i == 0 || p % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

std::vector<long long> generate_Primes(long long n) {

  std::vector<long long> primes;
  for (auto i = 0; i <= n; ++i) {
    if (checkPrime(i))
      primes.push_back(i);
    else
      continue;
  }

  return primes;
}

int main() {
  long long limit = 1'000'000;
  long long max_prime = 0;
  long long max_length = 0;

  std::vector<long long> primes = generate_Primes(limit);

  for (size_t i = 0; i < primes.size(); ++i) {
    long long current_sum = 0;

    for (size_t j = i; j < primes.size(); ++j) {
      current_sum += primes[j];
      if (current_sum >= limit)
        break;
      int current_length = j - i + 1;
      if (current_length > max_length && checkPrime(current_sum)) {
        max_length = current_length;
        max_prime = current_sum;
      }
    }
  }

  std::cout << max_prime;
}
