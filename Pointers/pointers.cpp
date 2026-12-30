#include <iostream>
using namespace std;

int main()
{
    int x;
    x = 2;
    cout << &x << endl;
    int *ptr = &x;
    cout << ptr << " = " << &x << endl;
    float y = 2.1;
    float *ptr2 = &y;
    cout << ptr2 << " = " << &y << endl;

    cout << sizeof(ptr2) << endl;
    int **pptr = &ptr; // Pointer of pointer
    cout << &ptr << " = " << pptr << endl;

    cout << *ptr << endl; // Dereference operator
    *ptr = 10;            // modification
    cout << x << endl;

    int *ptr3 = NULL; // NULL pointer
    cout << ptr3 << endl;
    // cout<<*ptr3<<endl; Segmentation fault(next code lines does not execute after this error)
    cout << "bye" << endl;
    return 0;
}