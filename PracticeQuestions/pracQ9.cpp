#include <iostream>
using namespace std;
int prod(int a, int b)
{
    int prod = a * b;
    return prod;
}
int main()
{
    int x, y;
    cout << "Enter x : ";
    cin >> x;
    cout << "Enter y : ";
    cin >> y;
    int a = prod(x, y);
    cout << "The product of x & y : " << a;
}