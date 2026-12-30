#include <iostream>
using namespace std;

int linearSearch(int *arr, int n, int s)
{
    for (int i = 0; i < n; ++i)
    {
        if (arr[i] == s)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int arr[] = {2, 4, 6, 8, 12, 12, 16, 18};
    int n = sizeof(arr) / sizeof(int);
    int s;
    cout << "Enter an Element to search : ";
    cin >> s;
    cout << "The Element is at " << linearSearch(arr, n, s) << " index...";
    return 0;
}