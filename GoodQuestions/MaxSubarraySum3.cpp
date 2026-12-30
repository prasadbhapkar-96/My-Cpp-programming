#include <iostream>
//Kadane's algorithm(very very important)
using namespace std;

void MaxSubarraysum3(int *arr, int n)
{   int currsum=0;
    int maxsum = INT_MIN;
    for (int start = 0; start < n; ++start)
    {   
        currsum+=arr[start];
        maxsum=max(maxsum,currsum);
        if(currsum<0){
            currsum=0;
        }
    }
    cout << "MaxSubarraySum is : " << maxsum << endl;
}
int main()
{
    int arr[] = {2, -3, 6, -5, 4, 2}, n;
    n = sizeof(arr) / sizeof(int);
    MaxSubarraysum3(arr, n);
}