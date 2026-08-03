#include <iostream>
#include <string>

int main()
{
int days_in_month[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int current_day = 1;
int sunday_count = 0;

for(int year = 1900; year <= 2000; ++year)
{
    for(int month = 1;  month <= 12; ++month)
    {
        if(year>=1901 && current_day == 0)
        {
            sunday_count ++;
        }

        int days = days_in_month[month];


        if(month == 2)
        {
            if((year % 4 == 0 && year % 100 != 0) || (year % 400 ==0))
                days=29;
        }

        current_day = (current_day + days) % 7;

    }
}

std::cout << sunday_count;

return 0;
}
