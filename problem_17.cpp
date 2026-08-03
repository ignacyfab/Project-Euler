#include <iostream>
#include <unordered_map>


int main(){

std::unordered_map<int,int> word_lengths =
{
    {1,3}, {2,3}, {3,5}, {4,4}, {5,4}, {6,3}, {7,5}, {8,5}, {9,4},
    {10,3}, {11,6}, {12,6}, {13,8}, {14,8}, {15,7}, {16,7}, {17,9}, {18, 8}, {19, 8}, {20,6}, {30,6}, {40,5}, {50,5}, {60,5}, {70,7}, {80,6}, {90,6}
};

long long total_letters = 0;

for(int i = 1; i <= 1000; ++i)
{
    if(word_lengths.count(i))
    {
        total_letters += word_lengths[i];
    }
    else if(i < 100)
    {
     int tens = (i/10)*10;
     int ones = i % 10;
    total_letters += word_lengths[tens] + word_lengths[ones];
    }
    else if(i<1000)
    {
        int hundreds = i / 100;
        int remainder = i % 100;

        total_letters += word_lengths[hundreds] + 7;

        if(remainder !=0)
        {
            total_letters += 3;

            if(word_lengths.count(remainder))
            {
                total_letters += word_lengths[remainder];
            }
            else {
                int tens = (remainder / 10)*10;
                int ones = remainder % 10;
                total_letters += word_lengths[tens]+word_lengths[ones];
            }

        }
    }
    else if(i == 1000)
    {
        total_letters += 11;
    }
}

std::cout << total_letters;

return 0;

}
