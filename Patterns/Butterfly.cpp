#include <iostream>
using namespace std;
int main()
{
    int n, temp1, temp2, temp3, temp4, tempn, tempn2;
    cout << "Enter n : ";
    cin >> n;
    temp1 = n - 1;
    temp2 = n - 1;
    tempn = n;
    tempn2 = n;
    temp3 = 0;
    temp4 = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        for (int k = 1; k <= temp1; ++k)
        {
            cout << " ";
        }
        --temp1;
        for (int l = 1; l <= temp2; l++)
        {
            cout << " ";
        }
        --temp2;
        for (int m = 1; m <= i; m++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= tempn; j++)
        {
            cout << "*";
        }
        --tempn;
        for (int k = 1; k <= temp3; ++k)
        {
            cout << " ";
        }
        ++temp3;
        for (int l = 1; l <= temp4; ++l)
        {
            cout << " ";
        }
        ++temp4;
        for (int m = 1; m <= tempn2; ++m)
        {
            cout << "*";
        }
        --tempn2;
        cout << endl;
    }

    return 0;
}