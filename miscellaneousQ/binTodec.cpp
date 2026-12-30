#include <iostream>
using namespace std;
void BinToDec(long long int bin)
{
    long long num, lastdig, x, y = 0;
    num = bin;
    x = 1;
    while (num > 0)
    {
        lastdig = num % 10;
        y = y + lastdig * x;
        x = x * 2;  
        num = num / 10;
    }
    cout << y;
}

int main()
{
    long long bin;
    cout << "Enter a binary : ";
    cin >> bin;
    cout << "Decimal : ";
    BinToDec(bin);
    return 0;
}