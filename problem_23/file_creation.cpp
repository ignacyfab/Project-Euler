#include <vector>
#include <ranges>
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


int main()
{

    std::vector<int> abundant_numbers = {};

    for(int x : std::ranges::iota_view{1,28124})
    {
        auto div = find_divisors((long long) x);
        int sum_div = 0;
        for (auto d : div)
        {
            sum_div += d;
        }
        if(x < sum_div)
        {
            abundant_numbers.push_back(x);
        }

    }

    for(auto a : abundant_numbers)
    {
        std::cout << a << '\n';
    }

    return 0;
}
