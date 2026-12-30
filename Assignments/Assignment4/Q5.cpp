#include <iostream>
using namespace std;
int main()
{
    int num, x, y;
    cout << "Enter a number : ";
    cin >> num;
    x = 0, y = 1;
    cout << x << " " << y << " ";
    for (int i = 2; i <= num; i++)
    {
        int curr = x + y;
        x = y;
        y = curr;
    }
    return 0;
}
