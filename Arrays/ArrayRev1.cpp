#include <iostream>
using namespace std;
// using Extra space...
void arrElements(int *arr, int n)
{
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);
    int copyarr[n]; // Extra space..
    for (int i = 0; i < n; ++i)
    {
        int j = n - i - 1;
        copyarr[j] = arr[i];
    }
    for (int i = 0; i < n; ++i)
    {
        arr[i] = copyarr[i];
    }
    arrElements(arr, n);
}