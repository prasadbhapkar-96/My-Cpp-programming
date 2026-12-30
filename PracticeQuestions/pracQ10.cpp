#include <iostream>
using namespace std;

string evenORodd(int a)
{
    if (a % 2 == 0)
    {
        return "Number is even";
    }
    else
    {
        return "Number is a odd";
    }
}
int main()
{
    int x;
    cout << "Enter x : ";
    cin >> x;
    string a = evenORodd(x);
    cout << a;
}
