#include <iostream>
using namespace std;
int main()
{
    int num, lastD, result, x;
    cout << "Enter your number : ";
    cin >> num;
    result = 0;
    while (num > 0)
    {
        lastD = num % 10;
        result = result * 10 + lastD;
        num = num / 10;
    }
    cout << result;
}