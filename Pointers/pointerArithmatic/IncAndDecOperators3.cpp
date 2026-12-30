#include <iostream>
using namespace std;
// Addition and substraction of Pointers...
int main()
{
    int a = 12;
    int *ptr1 = &a;
    int *ptr2 = ptr1 + 3;
    // cout<<ptr1+ptr2<<endl; No sense of doing this..
    cout << ptr1 << endl
         << ptr2 << endl
         << ptr2 - ptr1 << endl;
    // ptr2 - ptr1 gives the distance or values that can be potentially stored or are stored between the operand pointers.
}