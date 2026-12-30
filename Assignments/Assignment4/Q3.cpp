#include <iostream>
using namespace std;
int main()
{
    int num, last_digit, x, temp;
    x = 0;
    cout << "Enter a number : ";
    cin >> num;
    temp = num;
    while (num != 0)
    {
        last_digit = num % 10;
        x = x + last_digit * last_digit * last_digit;
        num = num / 10;
    }
    if (x == temp)
    {
        cout << "The number is an Armstrong number...";
    }
    else
    {
        cout << "The number is not an Armstrong number...";
    }
    return 0;
}