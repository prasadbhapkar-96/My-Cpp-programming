#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int num;
    bool isPrime;
    cout << "Enter a number : ";
    cin >> num;
    for (int i = 2; i <= num; ++i)
    {
        isPrime = true;
        for (int y = 2; y <= sqrt(i); ++y)
        {

            if (i % y == 0)
            {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
        {
            cout << i << " ";
        }
    }
    return 0;
}