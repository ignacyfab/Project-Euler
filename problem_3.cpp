#include <iostream>
#include <algorithm>
#include <vector>

std::vector<long long> find_divisors(long long n)
{
    std::vector<long long> divisors;

    if(n<=0) return divisors;
    for(long long i=1; i*i<=n; i++)
    {
        if(n % i==0)
        {
            divisors.push_back(i);
        
            if (i != n/i)
            {
                divisors.push_back(n/i);
            }
        
        }
    }
    return divisors;
}

bool checkPrime(long long p)
{
    if(p<=1)
        return false;
    std::vector<long long> p_divisors = find_divisors(p);
    return p_divisors.size()==2;
}

std::vector<long long> find_prime_divisors(long long n)
{
    std::vector<long long> divisors = find_divisors(n);
    std::vector<long long> prime_divisors;
    for (long long i : divisors)
    {
        if(checkPrime(i))
            prime_divisors.push_back(i);
    }
    return prime_divisors;
}

long long find_max(std::vector<long long> vector)
{
    long long max=0;
    for (long long i : vector){
        if(i>=max)
            max=i;
    }
    return max;
}

int main()
{
long long n = 600851475143;
auto prime_divisors = find_prime_divisors(n);
std::cout << find_max(prime_divisors);
}
