#include <iostream>
using namespace std;
// Increment and Decrement of pointer..

int main()
{
    int a = 12;
    int *ptr = &a;
    cout << ptr << endl;
    ++ptr;
    cout << ptr << endl;
    // Address location which pointer hold is shited ahead according to the type of data which's address is holded by the pointer.
}