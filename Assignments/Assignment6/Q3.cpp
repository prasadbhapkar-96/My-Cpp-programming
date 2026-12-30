#include <iostream>
using namespace std;
int expansion(int a, int b)
{
    int exp;
    exp = (a * a) + (b * b) + (2 * a * b);
    return exp;
}

int main()
{
    int a, b, result;
    cout << "Enter a : ";
    cin >> a;
    cout << "Enter b : ";
    cin >> b;
    result = expansion(a, b);
    cout << "result : " << result;
}