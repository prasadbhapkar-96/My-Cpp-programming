#include <iostream>
using namespace std;
int main()
{
    int num, last_Digit;
    cout << "Enter your number : ";
    cin >> num;
    while (num > 0)
    {
        last_Digit = num % 10;
        num = num / 10;
        cout << last_Digit;
    }
    return 0;
}