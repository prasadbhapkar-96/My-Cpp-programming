#include <iostream>
using namespace std;
int main()
{
    // output
    int arr[] = {1, 2, 3, 4, 5};
    int len = sizeof(arr) / sizeof(int);
    for (int i = 0; i < len; ++i)
    {
        cout << "Element at index " << i << " : " << arr[i] << endl;
    }
    cout << endl;
    // input
    int arr2[4];
    for (int i = 0; i < 4; ++i)
    {
        cout << "Enter a value for index " << i << " : ";
        cin >> arr2[i];
    }
    cout << endl;
    cout << "At index 0 you stored : " << arr2[0] << endl;
    cout << "At index 1 you stored : " << arr2[1] << endl;
    cout << "At index 2 you stored : " << arr2[2] << endl;
    cout << "At index 3 you stored : " << arr2[3] << endl;
    ;
}
