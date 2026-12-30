#include <iostream>
using namespace std;
// Counting sort is for a small range elements for ex-->(1-7) ,+ve numbers
void print(int arr[], int n)
{
    cout << "Sorted array : ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
}
void counting_sort(int arr[], int n)
{
    int freq[10000];
    int minVal = INT_MAX, maxVal = INT_MIN;
    for (int i = 0; i < n; ++i)
    {
        minVal = min(minVal, arr[i]);
        maxVal = max(maxVal, arr[i]);
        freq[arr[i]]++;
    }
    for (int i = minVal, j = 0; i <= maxVal; ++i)
    {
        while (freq[i] > 0)
        {
            arr[j++] = i;
            freq[i]--;
        }
    }
    print(arr, n);
}
int main()
{
    int arr[] = {1, 4, 1, 3, 2, 4, 3, 7};
    int n = sizeof(arr) / sizeof(int);
    counting_sort(arr, n);
}