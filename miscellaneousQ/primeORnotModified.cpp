#include <iostream>
#include<cmath>
using namespace std;
int main()
{

    int num;
    bool isprime = true;
    cout << "Enter a number : ";
    cin >> num;
    if (num < 2)
    {
        isprime = false;
    }
    else
    {
        for (int i = 2; i <=sqrt(num); i++)
        {
            if (num % i == 0)
            {
                isprime = false;
                break;
            }
        }
    }
    if (isprime)
    {

        cout << "The number is prime!" << endl;
    }
    else
    {
        cout << "The number is not prime!" << endl;
    }

    return 0;
}                                   