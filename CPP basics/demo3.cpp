#include <iostream>
using namespace std;
int main()
{
    int marks;
    cout << "Enter marks : ";
    cin >> marks;
    if (marks >= 90)
    {
        cout << "A grade";
    }
    else if (marks >= 65)
    {
        cout << "B grade";
    }
    else if (marks >= 35)
    {
        cout << "C grade";
    }
    else
    {
        cout << "F grade";
    }
    return 0;
}