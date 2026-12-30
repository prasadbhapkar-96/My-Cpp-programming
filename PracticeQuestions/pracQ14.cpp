#include <iostream>
using namespace std;

bool isprime(int n)
{
    bool prime = true;
    if (n == 1)
    {
        prime = false;
    }
    else
    {
        for (int i = 2; i <= n - 1; ++i)
        {
            if (n % i == 0)
            {
                prime = false;
                break;
            }
        }
    }
    return prime;
}

void allprimes(int n)
{
    for (int i = 2; i <= n; ++i)
    {
        if (isprime(i))
        {
            cout << i << " ";
        }
    }
}

int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;
    cout << "Range : ";
    allprimes(n);
}