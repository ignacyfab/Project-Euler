#include <iostream>
#include <vector>

std::vector<long long> generate_primes(long long n) {
  std::vector<bool> is_prime(n + 1, true);
  std::vector<long long> primes;
  is_prime[0] = is_prime[1] = false;

  for (long long p = 2; p * p <= n; ++p) {
    if (is_prime[p]) {
      for (long long i = p * p; i <= n; i += p)
        is_prime[i] = false;
    }
  }

  for (long long p = 2; p <= n; ++p) {
    if (is_prime[p])
      primes.push_back(p);
  }
  return primes;
}

long long replace_digit(long long n, int old_digit, int new_digit) {
  long long result = n % 10;
  long long place = 10;
  n /= 10;

  while (n > 0) {
    int digit = n % 10;
    if (digit == old_digit)
      digit = new_digit;
    result += digit * place;

    n /= 10;
    place *= 10;
  }
  return result;
}

bool checkPrime(long long p) {
  if (p <= 1)
    return false;
  if (p == 2 || p == 3)
    return true;
  if (p % 2 == 0 || p % 3 == 0)
    return false;
  for (int i = 5; i * i <= p; i += 6) {
    if (p % i == 0 || p % (i + 2) == 0)
      return false;
  }
  return true;
}

int get_len(long long n) {
  int len = 0;
  while (n > 0) {
    len++;
    n /= 10;
  }
  return len;
}

int main() {

  auto primes = generate_primes(1'000'000);

  for (auto p : primes) {
    int orig_len = get_len(p);
    long long temp = p;
    int count[10] = {0};
    while (temp > 0) {
      int digit = temp % 10;
      count[digit]++;
      temp /= 10;
    }

    for (int i = 0; i < 10; ++i) {
      if (count[i] >= 3) {
        std::vector<long long> canditates;
        long long num = p;
        for (int j = 0; j < 10; ++j) {
          num = replace_digit(p, i, j);
          if (get_len(num) != orig_len)
            continue;
          if (checkPrime(num))
            canditates.push_back(num);
          num = p;
        }
        if (canditates.size() >= 8) {
          std::cout << canditates[0] << std::endl;
          return 0;
        }
      }
    }
  }

  return 0;
}
