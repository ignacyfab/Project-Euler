#include <iostream>
#include <vector>
#include <algorithm>


std::vector<long long> collatz_sequence(long long n){
    std::vector<long long> sequence = {n};
    while(n!=1)
    {
        if(n%2==0)
        {
            sequence.push_back(n/2);
            n = n/2;
        }

        else
        {
            sequence.push_back(3*n+1);
            n = 3*n+1;
        }
    }

    return sequence;
} 


int main()
{

    size_t max_seq = 0;
    int max_seq_num = 0;
    for (long long i = 1; i < 1'000'000; i++)
    {
        size_t current_size = collatz_sequence(i).size();

        if(current_size > max_seq){
            max_seq = current_size;
            max_seq_num = i;
        }
    }

std::cout << max_seq_num;


    return 0;
}
