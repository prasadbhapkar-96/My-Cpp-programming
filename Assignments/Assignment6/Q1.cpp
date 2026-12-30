#include <iostream>
using namespace std;
int rev(int num)
{
    int lastD, x = 0;
    while (num > 0)
    {
        lastD = num % 10;
        x = x * 10 + lastD;
        num = num / 10;
    }
    return x;
}

int main()
{
    int result, n;
    cout << "Enter n : ";
    cin >> n;
    result = rev(n);
    if (result == n)
    {
        cout << "The number is an palindrome...";
    }
    else
    {
        cout << "The number is not an palindrome...";
    }
    return 0;
}