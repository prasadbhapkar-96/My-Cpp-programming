#include <iostream>
using namespace std;
int main()
{
    int a;
    int *ptr1 = &a;
    int *ptr2 = ptr1 + 2;
    cout << (ptr1 < ptr2) << endl; // True
    cout << (ptr1 > ptr2) << endl; // False
    cout << (ptr1 == ptr2) << endl; // False
}