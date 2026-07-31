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

long long triangle_number(int n){
    return n*(n+1)/2;
}



int main()
{

int i = 0;
int divisors_num = 0;
long long triangle_num = 0;

while(divisors_num <= 500)
{
    divisors_num = find_divisors(triangle_number(i)).size();
    triangle_num = triangle_number(i);
    i++;
}

std::cout << triangle_num;


return 0;
}
