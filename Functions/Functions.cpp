// Forward declaration..

#include <iostream>
using namespace std;
void Myfunc(int a);

int main()
{
    Myfunc(2);
}
void Myfunc(int a)
{
    int b;
    b = a + a;
    cout << b;
}