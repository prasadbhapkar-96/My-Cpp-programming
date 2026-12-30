#include <iostream>
using namespace std;
// Addition and substraction of Constants...
int main()
{
    int a = 23;
    int *ptr = &a;
    cout << ptr << endl;
    cout << ptr + 3 << endl;
    int arr[]={1,2,3,4,5};
    cout<<arr<<endl;
    cout<<arr+3<<endl;
    return 0;
}