#include <iostream>
#include <vector>

int main(){

std::vector<int> digits;
digits.push_back(1);

for(int i = 0; i < 1000; ++i)
{
    int carry = 0;

    for (size_t j = 0; j < digits.size(); ++j)
    {
        int prod = digits[j]*2+carry;
        digits[j] = prod % 10;
        carry = prod / 10;
    }

    while (carry > 0)
    {
        digits.push_back(carry % 10);
        carry /= 10;
    }

}

int sum = 0;
for (int d : digits)
{
    sum += d;
}
std::cout << sum;


return 0;

}
