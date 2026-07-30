#include <vector>
#include <iostream>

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

int main()
{

std::vector<long long> prime_numbs;
long long i = 2;
while(prime_numbs.size()<10001)
{

    if(checkPrime(i))
    {
        prime_numbs.push_back(i);
    }
    
    i++;
}

std::cout << prime_numbs[10000];
return 0;
}
