#include <iostream>
using namespace std;
int search(int *arr, int key, int &st, int &end, int &mid)
{
    while (st <= end)
    {
        mid = (st + end) / 2;
        if (arr[mid] == key)
        {
            return mid;
        }
        else if (arr[mid] > key)
        {
            end = mid - 1;
        }
        else
        {
            st = mid + 1;
        }
    }
    return -1;
}

int main()
{
    int key, st, end, mid;
    cout << "Enter a key : ";
    cin >> key;
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(int);
    st = 0;
    end = n - 1;
    mid = (st + end) / 2;
    int index = search(arr, key, st, end, mid);
    if (index == -1)
    {
        cout << "Key not found..." << endl;
    }
    else
    {
        cout << "The key is at " << index << " index...";
    }
    return 0;
}