#include <iostream>
using namespace std;
int main()
{

    int arr[5] = {12, 34, 21, 76, 8};
    int max = arr[0];
    int min = arr[0];
    int n = sizeof(arr) / sizeof(int);
    for (int i = 2; i < n; ++i)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    for (int i = 2; i < n; ++i)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    cout << "Max value in the Array : " << max << endl;
    cout << "Min value in the Array : " << min << endl;
}