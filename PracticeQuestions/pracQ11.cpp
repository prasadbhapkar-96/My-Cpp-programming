#include <iostream>
using namespace std;

int fact(int a)
{
    int b = 1;
    if (a == 0)
    {
        b = 1;
        return b;
    }
    if (a < 0)
    {
        cout << "Factorials are not defined for negative numbers..." << endl;
        return -1;
    }
    else
    {
        while (a != 1)
        {
            b = b * a;
            --a;
        }
        return b;
    }
}
int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;
    int x = fact(n);
    cout << "factorial is : " << x;
    return 0;
}