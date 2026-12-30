#include <iostream>
using namespace std;
void decTobin(long long dec)
{
    long long num, pow = 1, mod, x = 0;
    num = dec;
    while (num > 0)
    {
        mod = num % 2;
        x = x + (mod * pow);
        pow = pow * 10;
        num = num / 2;
    }
    cout << x;
}

int main()
{
    long long dec;
    cout << "Enter a decimal : ";
    cin >> dec;
    cout << "Binary form : ";
    decTobin(dec);
    return 0;
}