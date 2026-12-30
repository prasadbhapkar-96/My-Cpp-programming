#include <iostream>
//optimized
using namespace std;

void MaxSubarraysum2(int *arr, int n)
{
    int maxsum = INT_MIN;
    for (int start = 0; start < n; ++start)
    {   int currsum = 0;
        for (int end = start; end < n; ++end)
        {
            currsum+=arr[end];
            maxsum = max(maxsum, currsum);
        }
    }
    cout << "MaxSubarraySum is : " << maxsum << endl;
}
int main()
{
    int arr[] = {2, -3, 6, -5, 4, 2}, n;
    n = sizeof(arr) / sizeof(int);
    MaxSubarraysum2(arr, n);
}