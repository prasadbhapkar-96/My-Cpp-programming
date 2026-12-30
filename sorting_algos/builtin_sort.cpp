#include <iostream>
#include <algorithm>
using namespace std;

void print(int arr[], int n)
{
    cout << "Sorted array : ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    int arr[] = {7, 6, 5, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(int);
    sort(arr, arr + 7); // Ascending order
    print(arr, n);
    sort(arr, arr + 7, greater<int>()); // Descending order
    cout << endl;
    print(arr, n);
}