#include <iostream>
using namespace std;
int main()
{
    int num;

    while (1)
    {
        cout << "Enter a Number : ";
        cin >> num;
        if (num % 10 == 0)
        {
            break;
        }
    }
    cout << "Loop Ended Because you entered multiple of 10...!";
    return 0;
}