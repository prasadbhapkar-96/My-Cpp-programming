#include <iostream>
using namespace std;
int main()
{
    int num,n;
    cout << "Enter the number : ";
    cin >> num;
    cout << "Till n : ";
    cin >> n;
    for (int i = 1; i < n+1; ++i)
    {
        cout << num << " x " << i << " = " << num * i << endl;
    }
    return 0;
}