#include <iostream>
using namespace std;
// BY reference variables.
void changeA(int &para)
{
    para = 20;
    cout << para << endl;
}

int main()
{
    int a = 10;
    changeA(a);
    cout << a << endl;
}