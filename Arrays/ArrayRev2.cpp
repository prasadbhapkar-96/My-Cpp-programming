#include <iostream>
using namespace std;

void arrElements(int *arr, int n)
{
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
}
void swap(int &startp, int &endp, int *arr)
{
    int temp;
    temp = arr[startp];
    arr[startp] = arr[endp];
    arr[endp] = temp;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int startp, endp, n;
    n = sizeof(arr) / sizeof(int);
    startp = 0;
    endp = n - 1;
    while (startp < endp)
    {
        swap(startp, endp, arr);
        ++startp;
        --endp;
    }
    arrElements(arr, n);
}