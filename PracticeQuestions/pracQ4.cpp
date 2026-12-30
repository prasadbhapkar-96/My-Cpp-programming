#include <iostream>
using namespace std;
int main()
{
    int num, lastdigit, sum = 0;
    cout << "Enter your number : ";
    cin >> num;
    while (num > 0)
    {
        lastdigit = num % 10;
        if (lastdigit % 2 == 1)
        {
            sum = sum + lastdigit;
        }
        num = num / 10;
    }
    cout << "sum of odd number is : " << sum;
}