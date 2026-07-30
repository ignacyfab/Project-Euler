#include <vector>
#include <math.h>
#include <string>
#include <algorithm>
#include <iostream>

std::vector<long long> decompose_number(int n)
{
std::string s = std::to_string(n);
std::vector<long long> digits;

for (char c : s)
{
    int digit = c - '0';
    digits.push_back(digit);
}

return digits;
}

bool checkPalindromic(int n)
{
    auto original_digits = decompose_number(n);
    auto reversed_digits = original_digits;
    std::reverse(reversed_digits.begin(),reversed_digits.end());
    if (original_digits == reversed_digits)
        return true;
    else
        return false;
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
std::vector<long long int> palindromic_numbs;
for(int i = 100; i<=999;i++)
{
    for(int j=100; j<=i; j++)
    {
        if(checkPalindromic(i*j))
            palindromic_numbs.push_back(i*j);
    }
}

std::cout << find_max(palindromic_numbs);

}
