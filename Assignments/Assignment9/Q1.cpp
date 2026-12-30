#include <iostream>
using namespace std;
void print(int arr[], int n)
{
    cout << "Descended Sorted array : ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
}
void desc_Selection_Sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; ++i)
    {
        int min_index = i;
        for (int j = i + 1; j < n; ++j)
        {
            if (arr[min_index] < arr[j])
            {
                min_index = j;
            }
        }
        swap(arr[min_index], arr[i]);
    }
    print(arr, n);
    cout << endl;
}
void desc_Bubble_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; ++i)
    {
        for (int j = 0; j < n - i - 1; ++j)
        {
            if (arr[j] < arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    print(arr, n);
    cout << endl;
}
void desc_Insertion_sort(int arr[], int n)
{
    for (int i = 1; i < n; ++i)
    {
        int prev = i - 1;
        int curr = arr[i];
        while (prev >= 0 && arr[prev] < curr)
        {
            swap(arr[prev], arr[prev + 1]);
            prev--;
        }
    }
    print(arr, n);
    cout << endl;
}
void desc_counting_sort(int arr[], int n)
{
    int minVal = INT_MAX, maxVal = INT_MIN;
    int freq[1000];
    for (int i = 0; i < n; ++i)
    {
        freq[arr[i]]++;
        minVal = min(minVal, arr[i]);
        maxVal = max(maxVal, arr[i]);
    }
    for (int i = maxVal, j = 0; i >= minVal; --i)
    {
        while (freq[i] > 0)
        {
            arr[j++] = i;
            freq[i]--;
        }
    }
    print(arr, n);
    cout << endl;
}
int main()
{
    int arr[] = {3, 6, 2, 1, 8, 7, 4, 5, 3, 1};
    int n = sizeof(arr) / sizeof(int);
    desc_Bubble_sort(arr, n);
    desc_Selection_Sort(arr, n);
    desc_Insertion_sort(arr, n);
    desc_counting_sort(arr, n);
}