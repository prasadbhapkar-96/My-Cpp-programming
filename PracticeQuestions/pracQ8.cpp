#include <iostream>
using namespace std;
int main()
{
    int num;
    while (true)
    {
        cout << "Enter a number : ";
        cin >> num;
        if (num % 10 == 0)
        {
            cout << "You entered multiple of 10...!" << endl;
            continue;
        }
        cout << "You Entered : " << num << endl;
    }
}