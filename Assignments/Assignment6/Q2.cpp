#include <iostream>
using namespace std;
int sumofD(int num)
{
    int x = 0, lastD;
    while (num > 0)
    {
        lastD = num % 10;
        x = x + lastD;
        num = num / 10;
    }
    return x;
}
int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;
    int result = sumofD(n);
    cout << "The sum of all Digits : " << result;
}