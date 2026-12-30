#include <iostream>
using namespace std;

bool primeORnot(int num)
{
    bool isprime = true;
    if (num < 2)
    {
        isprime = false;
    }
    else
    {
        for (int i = 2; i <= num - 1; ++i)
        {
            if (num % i == 0)
            {
                isprime = false;
                break;
            }

            isprime = true;
        }
    }
    return isprime;
}

int main()
{
    int num;
    bool a;
    cout << "Enter a number : ";
    cin >> num;
    a = primeORnot(num);
    if (a == 0)
    {
        cout << "The number is not prime...";
    }
    else
    {
        cout << "The number is prime...";
    }
    return 0;
}