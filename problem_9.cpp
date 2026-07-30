#include <math.h>
#include <iostream>

bool checkSquarenumber(int n){
int guess = floor(sqrt(n));
if (guess*guess == n)
    return true;
else
    return false;
}


int main()
{
int num;
for (int b=1; b<1000; b++)
{
    int c=0;
    for (int a=1; a<=b; a++)
    {
        if (checkSquarenumber(a*a+b*b)){
            c = sqrt(a*a+b*b);
            if(a+b+c==1000){
                num=a*b*c;
            }
        }
    }
}
std::cout << num;

}
