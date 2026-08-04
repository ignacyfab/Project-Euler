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
        
            if (i != n/i && n/i != n)
            {
                divisors.push_back(n/i);
            }
        
        }
    }
    return divisors;
}

int d(long long n)
{
    auto divisors = find_divisors(n);
    int sum = 0;
    for (auto c : divisors)
    {
        sum += c;
    }
    return sum;
}


int main()
{

    int sum = 0;

    for(int i=0; i<=10000; ++i)
    {
        int b = d(i);
        if(b != i && d(b) == i)
        {
            sum += i;
        }
    }




    std::cout << sum;

    return 0;
}
