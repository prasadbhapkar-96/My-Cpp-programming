#include <iostream>
using namespace std;
int factorial(int a)
{
    int fact = 1;
    if (a < 1)
    {
        fact = 1;
    }
    if(a<0){
        cout<<"Factorials are not defined for negative numbers."<<endl;
        fact=0;
    }
    else
    {
        for (int i = 1; i <= a; ++i)
        {
            fact = fact * i;
        }
    }
    return fact;
}

int binomialcoefficient(int n, int r)
{
    int val1 = factorial(n);
    int val2 = factorial(r);
    int val3 = factorial(n - r);
    int result = val1 / (val2 * val3);
    return result;
}

int main()
{
    int n, r, result;
    cout << "Enter n : ";
    cin >> n;
    cout << "Enter r : ";
    cin >> r;
    result = binomialcoefficient(n, r);
    cout << "Binomial coeffiecient : "<<result<<endl;
    return 0;
}