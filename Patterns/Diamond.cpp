#include <iostream>
using namespace std;
int main()
{
    int n, x = 0, y;
    cout << "Enter n : ";
    cin >> n;
    y = n + (n - 1);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= i + x; k++)
        {
            cout << "*";
        }
        x++;
        cout << endl;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i - 1; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= y; k++)
        {
            cout << "*";
        }
        --y;
        --y;
        cout << endl;
    }
    return 0;
}