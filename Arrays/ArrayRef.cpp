#include <iostream>
using namespace std;
// Arrays passed by reference...
void func1(int arr[])
{
    arr[0] = 200;
}

void func2(int *arr) // here function knows memory location of only starting index, because of it does not know end of array thats why it cant compute size of array passed...
{
    arr[0] = 100;
    arr[6] = 100;
}

void outputArr(int Arr[], int n)
// Here 'Arr[]' becomes pointer , if we cout size of Arr it will give size of pointer which is 8 byte, not the size of actual of Array. which concludes that functions passed by references cant calculate size of an Array, we need to give an extra parameter of size of array...
{
    cout << "All elements of Array : ";
    for (int i = 0; i < n; ++i)
    {
        cout << Arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr[4] = {1, 2, 3, 4};
    int n = sizeof(arr) / sizeof(int);
    // For memory location of indexes in an array.
    cout << arr << endl;     // Gives memory location of 0th index data...
    cout << arr + 1 << endl; // Gives memory location of 1st index data...
    cout << arr + 2 << endl; // Gives memory location of 2nd index data...
    // For data/int which is stored at that index.
    cout << *arr << endl;       // same as cout<<arr[0]<<endl;
    cout << *(arr + 1) << endl; // same as cout<<arr[1]<<endl;

    outputArr(arr, n);
    func1(arr);
    cout << arr[0] << endl;
    func2(arr); // after func1 changes arr[0] to 200 , func2 changes arr[0] to 100...
    cout << arr[0] << endl
         << arr[6] << endl
         << arr[10] << endl;
}