// Simple Interest Calculator

#include <iostream>
using namespace std;

int main()
{
    float p, r, t, simple_interest;
    cout << "Enter the value of principle : ";
    cin >> p;
    cout << "Enter the value of rate : ";
    cin >> r;
    cout << "Enter the value of time : ";
    cin >> t;
    simple_interest = (p * r * t) / 100;
    cout << "Here your Simple interest! : " << simple_interest;
    return 0;
}