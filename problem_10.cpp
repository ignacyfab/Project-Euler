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
    if(p<=1) return false;
    if(p==2) return true;
    if(p % 2 == 0) return false;

    for (long long i = 3; i*i <= p; i+=2) 
    {
        if(p % i == 0) return false;
    }
    return true;
}

int main()
{

std::vector<long long> prime_numbs;
long long i = 2;
long long sum=0;
while(i<2000000)
{

    if(checkPrime(i))
    {
        prime_numbs.push_back(i);
    }
    
    i++;
}
for (auto p : prime_numbs){
    sum+=p;
}

std::cout << sum;
return 0;
}
