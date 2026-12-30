#include <iostream>
using namespace std;
int main()
{
    int num, rem, quo, sum = 0, i = 1;
    cout << "Enter the number : ";
    cin >> num;
    while (num > 0)
    {
        quo = num % 10;
        sum = sum + quo;
        num = num / 10;
        ++i;
    }
    cout << sum;
}
