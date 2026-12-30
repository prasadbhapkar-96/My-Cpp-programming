#include <iostream>
using namespace std;

int sum(int a, int b); // parameters

int main()
{
    int x, y;
    cout << "Enter x : ";
    cin >> x;
    cout << "Enter y : ";
    cin >> y;
    int a = sum(x, y); // arguments
    cout << "Sum of x & y : " << a;
}

int sum(int a, int b)
{
    int sum;
    sum = a + b;
    return sum;
}